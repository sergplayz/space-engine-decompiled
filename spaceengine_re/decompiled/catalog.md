# SpaceEngine function catalog

Generated from static analysis of `SpaceEngine.exe` (SHA-256 `61164d29f547e493a3ea61769e3868dbf68483e88b7a49095a4eeef4f51b49bf`), image base `140000000`.
Runtime address = moduleBase + (addr - 140000000).

Each row is evidence held by the binary itself: which imported APIs the function
calls (with the DLL they come from), which entry points it resolves by name at
runtime, string literals it references, its size, caller and callee counts.
Names are Ghidra's; class names come from MSVC RTTI.

| subsystem | functions |
|---|---|
| [opengl-renderer](#opengl-renderer) | 615 |
| [sdl-window-input](#sdl-window-input) | 44 |
| [steam-api](#steam-api) | 15 |
| [media-codec-image](#media-codec-image) | 66 |
| [scripting](#scripting) | 64 |
| [win32-platform](#win32-platform) | 534 |
| [crt-runtime](#crt-runtime) | 0 |
| [engine](#engine) | 10041 |

## opengl-renderer

| address | name | bytes | callers | evidence |
|---|---|---|---|---|
| `140013bd0` | FUN_140013bd0 | 106 | 0 | resolves: GlowMagnLimit · text: "GlowMagnLimit" |
| `140049d60` | FUN_140049d60 | 42 | 351 | api: glBindTexture (OPENGL32.DLL) |
| `140063550` | FUN_140063550 | 131 | 11 | api: glDeleteTextures (OPENGL32.DLL) |
| `1400a4da0` | FUN_1400a4da0 | 109 | 2 | resolves: GL_VERSION_1_2 · text: "GL_VERSION_1_2" |
| `1400a4ea0` | FUN_1400a4ea0 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glTbufferMask3DFX · text: "glTbufferMask3DFX" |
| `1400a4ed0` | FUN_1400a4ed0 | 139 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glDebugMessageCallbackAMD glDebugMessageEnableAMD · text: "glDebugMessageCallbackAMD" |
| `1400a4f60` | FUN_1400a4f60 | 139 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glBlendEquationIndexedAMD glBlendEquationSeparateIndexedAMD · text: "glBlendEquationIndexedAMD" |
| `1400a4ff0` | FUN_1400a4ff0 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glVertexAttribParameteriAMD · text: "glVertexAttribParameteriAMD" |
| `1400a5020` | FUN_1400a5020 | 77 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glMultiDrawArraysIndirectAMD glMultiDrawElementsIndirectAMD · text: "glMultiDrawArraysIndirectAMD" |
| `1400a5070` | FUN_1400a5070 | 108 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glDeleteNamesAMD glGenNamesAMD · text: "glDeleteNamesAMD" |
| `1400a50e0` | FUN_1400a50e0 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glQueryObjectParameteruiAMD · text: "glQueryObjectParameteruiAMD" |
| `1400a5110` | FUN_1400a5110 | 356 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glBeginPerfMonitorAMD glDeletePerfMonitorsAMD · text: "glBeginPerfMonitorAMD" |
| `1400a5280` | FUN_1400a5280 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glSetMultisamplefvAMD · text: "glSetMultisamplefvAMD" |
| `1400a52b0` | FUN_1400a52b0 | 77 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glTexStorageSparseAMD glTextureStorageSparseAMD · text: "glTexStorageSparseAMD" |
| `1400a5300` | FUN_1400a5300 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glStencilOpValueAMD · text: "glStencilOpValueAMD" |
| `1400a5330` | FUN_1400a5330 | 77 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glTessellationFactorAMD glTessellationModeAMD · text: "glTessellationFactorAMD" |
| `1400a5380` | FUN_1400a5380 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glBlitFramebufferANGLE · text: "glBlitFramebufferANGLE" |
| `1400a53b0` | FUN_1400a53b0 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glRenderbufferStorageMultisampleANGLE · text: "glRenderbufferStorageMultisampleANGLE" |
| `1400a53e0` | FUN_1400a53e0 | 108 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glDrawArraysInstancedANGLE glDrawElementsInstancedANGLE · text: "glDrawArraysInstancedANGLE" |
| `1400a5450` | FUN_1400a5450 | 356 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glBeginQueryANGLE glDeleteQueriesANGLE · text: "glBeginQueryANGLE" |
| `1400a55c0` | FUN_1400a55c0 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glGetTranslatedShaderSourceANGLE · text: "glGetTranslatedShaderSourceANGLE" |
| `1400a55f0` | FUN_1400a55f0 | 170 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glDrawElementArrayAPPLE glDrawRangeElementArrayAPPLE · text: "glDrawElementArrayAPPLE" |
| `1400a56a0` | FUN_1400a56a0 | 263 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glDeleteFencesAPPLE glFinishFenceAPPLE · text: "glDeleteFencesAPPLE" |
| `1400a57b0` | FUN_1400a57b0 | 77 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glBufferParameteriAPPLE glFlushMappedBufferRangeAPPLE · text: "glBufferParameteriAPPLE" |
| `1400a5800` | FUN_1400a5800 | 108 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glGetObjectParameterivAPPLE glObjectPurgeableAPPLE · text: "glGetObjectParameterivAPPLE" |
| `1400a5870` | FUN_1400a5870 | 77 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glGetTexParameterPointervAPPLE glTextureRangeAPPLE · text: "glGetTexParameterPointervAPPLE" |
| `1400a58c0` | FUN_1400a58c0 | 139 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glBindVertexArrayAPPLE glDeleteVertexArraysAPPLE · text: "glBindVertexArrayAPPLE" |
| `1400a5950` | FUN_1400a5950 | 108 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glFlushVertexArrayRangeAPPLE glVertexArrayParameteriAPPLE · text: "glFlushVertexArrayRangeAPPLE" |
| `1400a59c0` | FUN_1400a59c0 | 232 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glDisableVertexAttribAPPLE glEnableVertexAttribAPPLE · text: "glDisableVertexAttribAPPLE" |
| `1400a5ab0` | FUN_1400a5ab0 | 170 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glClearDepthf glDepthRangef · text: "glClearDepthf" |
| `1400a5b60` | FUN_1400a5b60 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glMemoryBarrierByRegion · text: "glMemoryBarrierByRegion" |
| `1400a5b90` | FUN_1400a5b90 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glPrimitiveBoundingBoxARB · text: "glPrimitiveBoundingBoxARB" |
| `1400a5bc0` | FUN_1400a5bc0 | 108 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glDrawArraysInstancedBaseInstance glDrawElementsInstancedBaseInstance · text: "glDrawArraysInstancedBaseInstance" |
| `1400a5c30` | FUN_1400a5c30 | 511 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glGetImageHandleARB glGetTextureHandleARB · text: "glGetImageHandleARB" |
| `1400a5e30` | FUN_1400a5e30 | 77 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glBindFragDataLocationIndexed glGetFragDataIndex · text: "glBindFragDataLocationIndexed" |
| `1400a5e80` | FUN_1400a5e80 | 77 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glBufferStorage glNamedBufferStorageEXT · text: "glBufferStorage" |
| `1400a5ed0` | FUN_1400a5ed0 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glCreateSyncFromCLeventARB · text: "glCreateSyncFromCLeventARB" |
| `1400a5f00` | FUN_1400a5f00 | 139 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glClearBufferData glClearBufferSubData · text: "glClearBufferData" |
| `1400a5f90` | FUN_1400a5f90 | 77 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glClearTexImage glClearTexSubImage · text: "glClearTexImage" |
| `1400a5fe0` | FUN_1400a5fe0 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glClipControl · text: "glClipControl" |
| `1400a6010` | FUN_1400a6010 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glClampColorARB · text: "glClampColorARB" |
| `1400a6040` | FUN_1400a6040 | 77 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glDispatchCompute glDispatchComputeIndirect · text: "glDispatchCompute" |
| `1400a6090` | FUN_1400a6090 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glDispatchComputeGroupSizeARB · text: "glDispatchComputeGroupSizeARB" |
| `1400a60c0` | FUN_1400a60c0 | 35 | 2 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glCopyBufferSubData · text: "glCopyBufferSubData" |
| `1400a60f0` | FUN_1400a60f0 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glCopyImageSubData · text: "glCopyImageSubData" |
| `1400a6120` | FUN_1400a6120 | 139 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glDebugMessageCallbackARB glDebugMessageControlARB · text: "glDebugMessageCallbackARB" |
| `1400a61b0` | FUN_1400a61b0 | 3022 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glBindTextureUnit glBlitNamedFramebuffer · text: "glBindTextureUnit" |
| `1400a6d80` | FUN_1400a6d80 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glDrawBuffersARB · text: "glDrawBuffersARB" |
| `1400a6db0` | FUN_1400a6db0 | 139 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glBlendEquationSeparateiARB glBlendEquationiARB · text: "glBlendEquationSeparateiARB" |
| `1400a6e40` | FUN_1400a6e40 | 139 | 2 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glDrawElementsBaseVertex glDrawElementsInstancedBaseVertex · text: "glDrawElementsBaseVertex" |
| `1400a6ed0` | FUN_1400a6ed0 | 77 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glDrawArraysIndirect glDrawElementsIndirect · text: "glDrawArraysIndirect" |
| `1400a6f20` | FUN_1400a6f20 | 139 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glFramebufferParameteri glGetFramebufferParameteriv · text: "glFramebufferParameteri" |
| `1400a6fb0` | FUN_1400a6fb0 | 635 | 2 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glBindFramebuffer glBindRenderbuffer · text: "glBindFramebuffer" |
| `1400a7230` | FUN_1400a7230 | 139 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glFramebufferTextureARB glFramebufferTextureFaceARB · text: "glFramebufferTextureARB" |
| `1400a72c0` | FUN_1400a72c0 | 108 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glGetProgramBinary glProgramBinary · text: "glGetProgramBinary" |
| `1400a7330` | FUN_1400a7330 | 77 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glGetCompressedTextureSubImage glGetTextureSubImage · text: "glGetCompressedTextureSubImage" |
| `1400a7380` | FUN_1400a7380 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glSpecializeShaderARB · text: "glSpecializeShaderARB" |
| `1400a73b0` | FUN_1400a73b0 | 573 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glGetUniformdv glUniform1d · text: "glGetUniformdv" |
| `1400a75f0` | FUN_1400a75f0 | 1131 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glGetUniformi64vARB glGetUniformui64vARB · text: "glGetUniformi64vARB" |
| `1400a7a60` | FUN_1400a7a60 | 1038 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glBlendEquation glColorSubTable · text: "glBlendEquation" |
| `1400a7e70` | FUN_1400a7e70 | 77 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glMultiDrawArraysIndirectCountARB glMultiDrawElementsIndirectCountARB · text: "glMultiDrawArraysIndirectCountARB" |
| `1400a7ec0` | FUN_1400a7ec0 | 108 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glDrawArraysInstancedARB glDrawElementsInstancedARB · text: "glDrawArraysInstancedARB" |
| `1400a7f30` | FUN_1400a7f30 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glGetInternalformativ · text: "glGetInternalformativ" |
| `1400a7f60` | FUN_1400a7f60 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glGetInternalformati64v · text: "glGetInternalformati64v" |
| `1400a7f90` | FUN_1400a7f90 | 201 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glInvalidateBufferData glInvalidateBufferSubData · text: "glInvalidateBufferData" |
| `1400a8060` | FUN_1400a8060 | 77 | 2 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glFlushMappedBufferRange glMapBufferRange · text: "glFlushMappedBufferRange" |
| `1400a80b0` | FUN_1400a80b0 | 170 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glCurrentPaletteMatrixARB glMatrixIndexPointerARB · text: "glCurrentPaletteMatrixARB" |
| `1400a8160` | FUN_1400a8160 | 201 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glBindBuffersBase glBindBuffersRange · text: "glBindBuffersBase" |
| `1400a8230` | FUN_1400a8230 | 77 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glMultiDrawArraysIndirect glMultiDrawElementsIndirect · text: "glMultiDrawArraysIndirect" |
| `1400a8280` | FUN_1400a8280 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glSampleCoverageARB · text: "glSampleCoverageARB" |
| `1400a82b0` | FUN_1400a82b0 | 1069 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glActiveTextureARB glClientActiveTextureARB · text: "glActiveTextureARB" |
| `1400a86e0` | FUN_1400a86e0 | 263 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glBeginQueryARB glDeleteQueriesARB · text: "glBeginQueryARB" |
| `1400a87f0` | FUN_1400a87f0 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glMaxShaderCompilerThreadsARB · text: "glMaxShaderCompilerThreadsARB" |
| `1400a8820` | FUN_1400a8820 | 77 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glPointParameterfARB glPointParameterfvARB · text: "glPointParameterfARB" |
| `1400a8870` | FUN_1400a8870 | 201 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glGetProgramInterfaceiv glGetProgramResourceIndex · text: "glGetProgramInterfaceiv" |
| `1400a8940` | FUN_1400a8940 | 35 | 2 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glProvokingVertex · text: "glProvokingVertex" |
| `1400a8970` | FUN_1400a8970 | 635 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glGetGraphicsResetStatusARB glGetnColorTableARB · text: "glGetGraphicsResetStatusARB" |
| `1400a8bf0` | FUN_1400a8bf0 | 77 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glFramebufferSampleLocationsfvARB glNamedFramebufferSampleLocationsfvARB · text: "glFramebufferSampleLocationsfvARB" |
| `1400a8c40` | FUN_1400a8c40 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glMinSampleShadingARB · text: "glMinSampleShadingARB" |
| `1400a8c70` | FUN_1400a8c70 | 449 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glBindSampler glDeleteSamplers · text: "glBindSampler" |
| `1400a8e40` | FUN_1400a8e40 | 1875 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glActiveShaderProgram glBindProgramPipeline · text: "glActiveShaderProgram" |
| `1400a95a0` | FUN_1400a95a0 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glGetActiveAtomicCounterBufferiv · text: "glGetActiveAtomicCounterBufferiv" |
| `1400a95d0` | FUN_1400a95d0 | 77 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glBindImageTexture glMemoryBarrier · text: "glBindImageTexture" |
| `1400a9620` | FUN_1400a9620 | 1224 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glAttachObjectARB glCompileShaderARB · text: "glAttachObjectARB" |
| `1400a9af0` | FUN_1400a9af0 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glShaderStorageBlockBinding · text: "glShaderStorageBlockBinding" |
| `1400a9b20` | FUN_1400a9b20 | 263 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glGetActiveSubroutineName glGetActiveSubroutineUniformName · text: "glGetActiveSubroutineName" |
| `1400a9c30` | FUN_1400a9c30 | 201 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glCompileShaderIncludeARB glDeleteNamedStringARB · text: "glCompileShaderIncludeARB" |
| `1400a9d00` | FUN_1400a9d00 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glBufferPageCommitmentARB · text: "glBufferPageCommitmentARB" |
| `1400a9d30` | FUN_1400a9d30 | 77 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glTexPageCommitmentARB glTexturePageCommitmentEXT · text: "glTexPageCommitmentARB" |
| `1400a9d80` | FUN_1400a9d80 | 232 | 2 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glClientWaitSync glDeleteSync · text: "glClientWaitSync" |
| `1400a9e70` | FUN_1400a9e70 | 77 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glPatchParameterfv glPatchParameteri · text: "glPatchParameterfv" |
| `1400a9ec0` | FUN_1400a9ec0 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glTextureBarrier · text: "glTextureBarrier" |
| `1400a9ef0` | FUN_1400a9ef0 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glTexBufferARB · text: "glTexBufferARB" |
| `1400a9f20` | FUN_1400a9f20 | 77 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glTexBufferRange glTextureBufferRangeEXT · text: "glTexBufferRange" |
| `1400a9f70` | FUN_1400a9f70 | 232 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glCompressedTexImage1DARB glCompressedTexImage2DARB · text: "glCompressedTexImage1DARB" |
| `1400aa060` | FUN_1400aa060 | 139 | 2 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glGetMultisamplefv glSampleMaski · text: "glGetMultisamplefv" |
| `1400aa0f0` | FUN_1400aa0f0 | 201 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glTexStorage1D glTexStorage2D · text: "glTexStorage1D" |
| `1400aa1c0` | FUN_1400aa1c0 | 139 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glTexStorage2DMultisample glTexStorage3DMultisample · text: "glTexStorage2DMultisample" |
| `1400aa250` | FUN_1400aa250 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glTextureView · text: "glTextureView" |
| `1400aa280` | FUN_1400aa280 | 108 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glGetQueryObjecti64v glGetQueryObjectui64v · text: "glGetQueryObjecti64v" |
| `1400aa2f0` | FUN_1400aa2f0 | 232 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glBindTransformFeedback glDeleteTransformFeedbacks · text: "glBindTransformFeedback" |
| `1400aa3e0` | FUN_1400aa3e0 | 139 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glBeginQueryIndexed glDrawTransformFeedbackStream · text: "glBeginQueryIndexed" |
| `1400aa470` | FUN_1400aa470 | 77 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glDrawTransformFeedbackInstanced glDrawTransformFeedbackStreamInstanced · text: "glDrawTransformFeedbackInstanced" |
| `1400aa4c0` | FUN_1400aa4c0 | 139 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glLoadTransposeMatrixdARB glLoadTransposeMatrixfARB · text: "glLoadTransposeMatrixdARB" |
| `1400aa550` | FUN_1400aa550 | 325 | 2 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glBindBufferBase glBindBufferRange · text: "glBindBufferBase" |
| `1400aa6a0` | FUN_1400aa6a0 | 139 | 2 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glBindVertexArray glDeleteVertexArrays · text: "glBindVertexArray" |
| `1400aa730` | FUN_1400aa730 | 325 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glGetVertexAttribLdv glVertexAttribL1d · text: "glGetVertexAttribLdv" |
| `1400aa880` | FUN_1400aa880 | 387 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glBindVertexBuffer glVertexArrayBindVertexBufferEXT · text: "glBindVertexBuffer" |
| `1400aaa10` | FUN_1400aaa10 | 325 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glVertexBlendARB glWeightPointerARB · text: "glVertexBlendARB" |
| `1400aab60` | FUN_1400aab60 | 356 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glBindBufferARB glBufferDataARB · text: "glBindBufferARB" |
| `1400aacd0` | FUN_1400aacd0 | 1937 | 2 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glBindProgramARB glDeleteProgramsARB · text: "glBindProgramARB" |
| `1400ab470` | FUN_1400ab470 | 108 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glBindAttribLocationARB glGetActiveAttribARB · text: "glBindAttribLocationARB" |
| `1400ab4e0` | FUN_1400ab4e0 | 1193 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glColorP3ui glColorP3uiv · text: "glColorP3ui" |
| `1400ab990` | FUN_1400ab990 | 325 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glDepthRangeArrayv glDepthRangeIndexed · text: "glDepthRangeArrayv" |
| `1400abae0` | FUN_1400abae0 | 511 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glWindowPos2dARB glWindowPos2dvARB · text: "glWindowPos2dARB" |
| `1400abce0` | FUN_1400abce0 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glDrawBuffersATI · text: "glDrawBuffersATI" |
| `1400abd10` | FUN_1400abd10 | 108 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glDrawElementArrayATI glDrawRangeElementArrayATI · text: "glDrawElementArrayATI" |
| `1400abd80` | FUN_1400abd80 | 139 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glGetTexBumpParameterfvATI glGetTexBumpParameterivATI · text: "glGetTexBumpParameterfvATI" |
| `1400abe10` | FUN_1400abe10 | 449 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glAlphaFragmentOp1ATI glAlphaFragmentOp2ATI · text: "glAlphaFragmentOp1ATI" |
| `1400abfe0` | FUN_1400abfe0 | 77 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glMapObjectBufferATI glUnmapObjectBufferATI · text: "glMapObjectBufferATI" |
| `1400ac030` | FUN_1400ac030 | 77 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glPNTrianglesfATI glPNTrianglesiATI · text: "glPNTrianglesfATI" |
| `1400ac080` | FUN_1400ac080 | 77 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glStencilFuncSeparateATI glStencilOpSeparateATI · text: "glStencilFuncSeparateATI" |
| `1400ac0d0` | FUN_1400ac0d0 | 387 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glArrayObjectATI glFreeObjectBufferATI · text: "glArrayObjectATI" |
| `1400ac260` | FUN_1400ac260 | 108 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glGetVertexAttribArrayObjectfvATI glGetVertexAttribArrayObjectivATI · text: "glGetVertexAttribArrayObjectfvATI" |
| `1400ac2d0` | FUN_1400ac2d0 | 1410 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glClientActiveVertexStreamATI glNormalStream3bATI · text: "glClientActiveVertexStreamATI" |
| `1400ac860` | FUN_1400ac860 | 108 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glGetUniformBufferSizeEXT glGetUniformOffsetEXT · text: "glGetUniformBufferSizeEXT" |
| `1400ac8d0` | FUN_1400ac8d0 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glBlendColorEXT · text: "glBlendColorEXT" |
| `1400ac900` | FUN_1400ac900 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glBlendEquationSeparateEXT · text: "glBlendEquationSeparateEXT" |
| `1400ac930` | FUN_1400ac930 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glBlendFuncSeparateEXT · text: "glBlendFuncSeparateEXT" |
| `1400ac960` | FUN_1400ac960 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glBlendEquationEXT · text: "glBlendEquationEXT" |
| `1400ac990` | FUN_1400ac990 | 77 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glColorSubTableEXT glCopyColorSubTableEXT · text: "glColorSubTableEXT" |
| `1400ac9e0` | FUN_1400ac9e0 | 77 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glLockArraysEXT glUnlockArraysEXT · text: "glLockArraysEXT" |
| `1400aca30` | FUN_1400aca30 | 418 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glConvolutionFilter1DEXT glConvolutionFilter2DEXT · text: "glConvolutionFilter1DEXT" |
| `1400acbe0` | FUN_1400acbe0 | 77 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glBinormalPointerEXT glTangentPointerEXT · text: "glBinormalPointerEXT" |
| `1400acc30` | FUN_1400acc30 | 170 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glCopyTexImage1DEXT glCopyTexImage2DEXT · text: "glCopyTexImage1DEXT" |
| `1400acce0` | FUN_1400acce0 | 77 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glCullParameterdvEXT glCullParameterfvEXT · text: "glCullParameterdvEXT" |
| `1400acd30` | FUN_1400acd30 | 77 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glGetObjectLabelEXT glLabelObjectEXT · text: "glGetObjectLabelEXT" |
| `1400acd80` | FUN_1400acd80 | 108 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glInsertEventMarkerEXT glPopGroupMarkerEXT · text: "glInsertEventMarkerEXT" |
| `1400acdf0` | FUN_1400acdf0 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glDepthBoundsEXT · text: "glDepthBoundsEXT" |
| `1400ace20` | FUN_1400ace20 | 6649 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glBindMultiTextureEXT glCheckNamedFramebufferStatusEXT · text: "glBindMultiTextureEXT" |
| `1400ae820` | FUN_1400ae820 | 201 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glColorMaskIndexedEXT glDisableIndexedEXT · text: "glColorMaskIndexedEXT" |
| `1400ae8f0` | FUN_1400ae8f0 | 77 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glDrawArraysInstancedEXT glDrawElementsInstancedEXT · text: "glDrawArraysInstancedEXT" |
| `1400ae940` | FUN_1400ae940 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glDrawRangeElementsEXT · text: "glDrawRangeElementsEXT" |
| `1400ae970` | FUN_1400ae970 | 170 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glFogCoordPointerEXT glFogCoorddEXT · text: "glFogCoordPointerEXT" |
| `1400aea20` | FUN_1400aea20 | 573 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glFragmentColorMaterialEXT glFragmentLightModelfEXT · text: "glFragmentColorMaterialEXT" |
| `1400aec60` | FUN_1400aec60 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glBlitFramebufferEXT · text: "glBlitFramebufferEXT" |
| `1400aec90` | FUN_1400aec90 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glRenderbufferStorageMultisampleEXT · text: "glRenderbufferStorageMultisampleEXT" |
| `1400aecc0` | FUN_1400aecc0 | 542 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glBindFramebufferEXT glBindRenderbufferEXT · text: "glBindFramebufferEXT" |
| `1400aeee0` | FUN_1400aeee0 | 108 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glFramebufferTextureEXT glFramebufferTextureFaceEXT · text: "glFramebufferTextureEXT" |
| `1400aef50` | FUN_1400aef50 | 77 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glProgramEnvParameters4fvEXT glProgramLocalParameters4fvEXT · text: "glProgramEnvParameters4fvEXT" |
| `1400aefa0` | FUN_1400aefa0 | 1069 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glBindFragDataLocationEXT glGetFragDataLocationEXT · text: "glBindFragDataLocationEXT" |
| `1400af3d0` | FUN_1400af3d0 | 325 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glGetHistogramEXT glGetHistogramParameterfvEXT · text: "glGetHistogramEXT" |
| `1400af520` | FUN_1400af520 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glIndexFuncEXT · text: "glIndexFuncEXT" |
| `1400af550` | FUN_1400af550 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glIndexMaterialEXT · text: "glIndexMaterialEXT" |
| `1400af580` | FUN_1400af580 | 108 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glApplyTextureEXT glTextureLightEXT · text: "glApplyTextureEXT" |
| `1400af5f0` | FUN_1400af5f0 | 77 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glMultiDrawArraysEXT glMultiDrawElementsEXT · text: "glMultiDrawArraysEXT" |
| `1400af640` | FUN_1400af640 | 77 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glSampleMaskEXT glSamplePatternEXT · text: "glSampleMaskEXT" |
| `1400af690` | FUN_1400af690 | 139 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glColorTableEXT glGetColorTableEXT · text: "glColorTableEXT" |
| `1400af720` | FUN_1400af720 | 201 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glGetPixelTransformParameterfvEXT glGetPixelTransformParameterivEXT · text: "glGetPixelTransformParameterfvEXT" |
| `1400af7f0` | FUN_1400af7f0 | 77 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glPointParameterfEXT glPointParameterfvEXT · text: "glPointParameterfEXT" |
| `1400af840` | FUN_1400af840 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glPolygonOffsetEXT · text: "glPolygonOffsetEXT" |
| `1400af870` | FUN_1400af870 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glPolygonOffsetClampEXT · text: "glPolygonOffsetClampEXT" |
| `1400af8a0` | FUN_1400af8a0 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glProvokingVertexEXT · text: "glProvokingVertexEXT" |
| `1400af8d0` | FUN_1400af8d0 | 139 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glCoverageModulationNV glCoverageModulationTableNV · text: "glCoverageModulationNV" |
| `1400af960` | FUN_1400af960 | 77 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glBeginSceneEXT glEndSceneEXT · text: "glBeginSceneEXT" |
| `1400af9b0` | FUN_1400af9b0 | 542 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glSecondaryColor3bEXT glSecondaryColor3bvEXT · text: "glSecondaryColor3bEXT" |
| `1400afbd0` | FUN_1400afbd0 | 108 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glActiveProgramEXT glCreateShaderProgramEXT · text: "glActiveProgramEXT" |
| `1400afc40` | FUN_1400afc40 | 77 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glBindImageTextureEXT glMemoryBarrierEXT · text: "glBindImageTextureEXT" |
| `1400afc90` | FUN_1400afc90 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glActiveStencilFaceEXT · text: "glActiveStencilFaceEXT" |
| `1400afcc0` | FUN_1400afcc0 | 108 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glTexSubImage1DEXT glTexSubImage2DEXT · text: "glTexSubImage1DEXT" |
| `1400afd30` | FUN_1400afd30 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glTexImage3DEXT · text: "glTexImage3DEXT" |
| `1400afd60` | FUN_1400afd60 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glFramebufferTextureLayerEXT · text: "glFramebufferTextureLayerEXT" |
| `1400afd90` | FUN_1400afd90 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glTexBufferEXT · text: "glTexBufferEXT" |
| `1400afdc0` | FUN_1400afdc0 | 201 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glClearColorIiEXT glClearColorIuiEXT · text: "glClearColorIiEXT" |
| `1400afe90` | FUN_1400afe90 | 201 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glAreTexturesResidentEXT glBindTextureEXT · text: "glAreTexturesResidentEXT" |
| `1400aff60` | FUN_1400aff60 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glTextureNormalEXT · text: "glTextureNormalEXT" |
| `1400aff90` | FUN_1400aff90 | 77 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glGetQueryObjecti64vEXT glGetQueryObjectui64vEXT · text: "glGetQueryObjecti64vEXT" |
| `1400affe0` | FUN_1400affe0 | 232 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glBeginTransformFeedbackEXT glBindBufferBaseEXT · text: "glBeginTransformFeedbackEXT" |
| `1400b00d0` | FUN_1400b00d0 | 263 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glArrayElementEXT glColorPointerEXT · text: "glArrayElementEXT" |
| `1400b01e0` | FUN_1400b01e0 | 356 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glGetVertexAttribLdvEXT glVertexArrayVertexAttribLOffsetEXT · text: "glGetVertexAttribLdvEXT" |
| `1400b0350` | FUN_1400b0350 | 1317 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glBeginVertexShaderEXT glBindLightParameterEXT · text: "glBeginVertexShaderEXT" |
| `1400b0880` | FUN_1400b0880 | 108 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glVertexWeightPointerEXT glVertexWeightfEXT · text: "glVertexWeightPointerEXT" |
| `1400b08f0` | FUN_1400b08f0 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glWindowRectanglesEXT · text: "glWindowRectanglesEXT" |
| `1400b0920` | FUN_1400b0920 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glImportSyncEXT · text: "glImportSyncEXT" |
| `1400b0950` | FUN_1400b0950 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glFrameTerminatorGREMEDY · text: "glFrameTerminatorGREMEDY" |
| `1400b0980` | FUN_1400b0980 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glStringMarkerGREMEDY · text: "glStringMarkerGREMEDY" |
| `1400b09b0` | FUN_1400b09b0 | 201 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glGetImageTransformParameterfvHP glGetImageTransformParameterivHP · text: "glGetImageTransformParameterfvHP" |
| `1400b0a80` | FUN_1400b0a80 | 77 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glMultiModeDrawArraysIBM glMultiModeDrawElementsIBM · text: "glMultiModeDrawArraysIBM" |
| `1400b0ad0` | FUN_1400b0ad0 | 263 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glColorPointerListIBM glEdgeFlagPointerListIBM · text: "glColorPointerListIBM" |
| `1400b0be0` | FUN_1400b0be0 | 108 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glMapTexture2DINTEL glSyncTextureINTEL · text: "glMapTexture2DINTEL" |
| `1400b0c50` | FUN_1400b0c50 | 139 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glColorPointervINTEL glNormalPointervINTEL · text: "glColorPointervINTEL" |
| `1400b0ce0` | FUN_1400b0ce0 | 325 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glBeginPerfQueryINTEL glCreatePerfQueryINTEL · text: "glBeginPerfQueryINTEL" |
| `1400b0e30` | FUN_1400b0e30 | 77 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glTexScissorFuncINTEL glTexScissorINTEL · text: "glTexScissorFuncINTEL" |
| `1400b0e80` | FUN_1400b0e80 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glBlendBarrierKHR · text: "glBlendBarrierKHR" |
| `1400b0eb0` | FUN_1400b0eb0 | 325 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glDebugMessageCallback glDebugMessageControl · text: "glDebugMessageCallback" |
| `1400b1000` | FUN_1400b1000 | 139 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glGetnUniformfv glGetnUniformiv · text: "glGetnUniformfv" |
| `1400b1090` | FUN_1400b1090 | 170 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glBufferRegionEnabled glDeleteBufferRegion · text: "glBufferRegionEnabled" |
| `1400b1140` | FUN_1400b1140 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glResizeBuffersMESA · text: "glResizeBuffersMESA" |
| `1400b1170` | FUN_1400b1170 | 759 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glWindowPos2dMESA glWindowPos2dvMESA · text: "glWindowPos2dMESA" |
| `1400b1470` | FUN_1400b1470 | 77 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glBeginConditionalRenderNVX glEndConditionalRenderNVX · text: "glBeginConditionalRenderNVX" |
| `1400b14c0` | FUN_1400b14c0 | 108 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glLGPUCopyImageSubDataNVX glLGPUInterlockNVX · text: "glLGPUCopyImageSubDataNVX" |
| `1400b1530` | FUN_1400b1530 | 77 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glMultiDrawArraysIndirectBindlessNV glMultiDrawElementsIndirectBindlessNV · text: "glMultiDrawArraysIndirectBindlessNV" |
| `1400b1580` | FUN_1400b1580 | 77 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glMultiDrawArraysIndirectBindlessCountNV glMultiDrawElementsIndirectBindlessCountNV · text: "glMultiDrawArraysIndirectBindlessCountNV" |
| `1400b15d0` | FUN_1400b15d0 | 418 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glGetImageHandleNV glGetTextureHandleNV · text: "glGetImageHandleNV" |
| `1400b1780` | FUN_1400b1780 | 77 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glBlendBarrierNV glBlendParameteriNV · text: "glBlendBarrierNV" |
| `1400b17d0` | FUN_1400b17d0 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glViewportPositionWScaleNV · text: "glViewportPositionWScaleNV" |
| `1400b1800` | FUN_1400b1800 | 542 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glCallCommandListNV glCommandListSegmentsNV · text: "glCallCommandListNV" |
| `1400b1a20` | FUN_1400b1a20 | 77 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glBeginConditionalRenderNV glEndConditionalRenderNV · text: "glBeginConditionalRenderNV" |
| `1400b1a70` | FUN_1400b1a70 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glSubpixelPrecisionBiasNV · text: "glSubpixelPrecisionBiasNV" |
| `1400b1aa0` | FUN_1400b1aa0 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glConservativeRasterParameterfNV · text: "glConservativeRasterParameterfNV" |
| `1400b1ad0` | FUN_1400b1ad0 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glConservativeRasterParameteriNV · text: "glConservativeRasterParameteriNV" |
| `1400b1b00` | FUN_1400b1b00 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glCopyImageSubDataNV · text: "glCopyImageSubDataNV" |
| `1400b1b30` | FUN_1400b1b30 | 108 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glClearDepthdNV glDepthBoundsdNV · text: "glClearDepthdNV" |
| `1400b1ba0` | FUN_1400b1ba0 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glDrawTextureNV · text: "glDrawTextureNV" |
| `1400b1bd0` | FUN_1400b1bd0 | 170 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glDrawVkImageNV glGetVkProcAddrNV · text: "glDrawVkImageNV" |
| `1400b1c80` | FUN_1400b1c80 | 294 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glEvalMapsNV glGetMapAttribParameterfvNV · text: "glEvalMapsNV" |
| `1400b1db0` | FUN_1400b1db0 | 108 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glGetMultisamplefvNV glSampleMaskIndexedNV · text: "glGetMultisamplefvNV" |
| `1400b1e20` | FUN_1400b1e20 | 232 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glDeleteFencesNV glFinishFenceNV · text: "glDeleteFencesNV" |
| `1400b1f10` | FUN_1400b1f10 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glFragmentCoverageColorNV · text: "glFragmentCoverageColorNV" |
| `1400b1f40` | FUN_1400b1f40 | 201 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glGetProgramNamedParameterdvNV glGetProgramNamedParameterfvNV · text: "glGetProgramNamedParameterdvNV" |
| `1400b2010` | FUN_1400b2010 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glRenderbufferStorageMultisampleCoverageNV · text: "glRenderbufferStorageMultisampleCoverageNV" |
| `1400b2040` | FUN_1400b2040 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glProgramVertexLimitNV · text: "glProgramVertexLimitNV" |
| `1400b2070` | FUN_1400b2070 | 387 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glMulticastBarrierNV glMulticastBlitFramebufferNV · text: "glMulticastBarrierNV" |
| `1400b2200` | FUN_1400b2200 | 387 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glProgramEnvParameterI4iNV glProgramEnvParameterI4ivNV · text: "glProgramEnvParameterI4iNV" |
| `1400b2390` | FUN_1400b2390 | 1069 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glGetUniformi64vNV glGetUniformui64vNV · text: "glGetUniformi64vNV" |
| `1400b27c0` | FUN_1400b27c0 | 1441 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glColor3hNV glColor3hvNV · text: "glColor3hNV" |
| `1400b2d70` | FUN_1400b2d70 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glGetInternalformatSampleivNV · text: "glGetInternalformatSampleivNV" |
| `1400b2da0` | FUN_1400b2da0 | 232 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glBeginOcclusionQueryNV glDeleteOcclusionQueriesNV · text: "glBeginOcclusionQueryNV" |
| `1400b2e90` | FUN_1400b2e90 | 108 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glProgramBufferParametersIivNV glProgramBufferParametersIuivNV · text: "glProgramBufferParametersIivNV" |
| `1400b2f00` | FUN_1400b2f00 | 1999 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glCopyPathNV glCoverFillPathInstancedNV · text: "glCopyPathNV" |
| `1400b36d0` | FUN_1400b36d0 | 77 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glFlushPixelDataRangeNV glPixelDataRangeNV · text: "glFlushPixelDataRangeNV" |
| `1400b3720` | FUN_1400b3720 | 77 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glPointParameteriNV glPointParameterivNV · text: "glPointParameteriNV" |
| `1400b3770` | FUN_1400b3770 | 201 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glGetVideoi64vNV glGetVideoivNV · text: "glGetVideoi64vNV" |
| `1400b3840` | FUN_1400b3840 | 77 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glPrimitiveRestartIndexNV glPrimitiveRestartNV · text: "glPrimitiveRestartIndexNV" |
| `1400b3890` | FUN_1400b3890 | 418 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glCombinerInputNV glCombinerOutputNV · text: "glCombinerInputNV" |
| `1400b3a40` | FUN_1400b3a40 | 77 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glCombinerStageParameterfvNV glGetCombinerStageParameterfvNV · text: "glCombinerStageParameterfvNV" |
| `1400b3a90` | FUN_1400b3a90 | 77 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glFramebufferSampleLocationsfvNV glNamedFramebufferSampleLocationsfvNV · text: "glFramebufferSampleLocationsfvNV" |
| `1400b3ae0` | FUN_1400b3ae0 | 418 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glGetBufferParameterui64vNV glGetIntegerui64vNV · text: "glGetBufferParameterui64vNV" |
| `1400b3c90` | FUN_1400b3c90 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glTextureBarrierNV · text: "glTextureBarrierNV" |
| `1400b3cc0` | FUN_1400b3cc0 | 201 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glTexImage2DMultisampleCoverageNV glTexImage3DMultisampleCoverageNV · text: "glTexImage2DMultisampleCoverageNV" |
| `1400b3d90` | FUN_1400b3d90 | 356 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glActiveVaryingNV glBeginTransformFeedbackNV · text: "glActiveVaryingNV" |
| `1400b3f00` | FUN_1400b3f00 | 232 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glBindTransformFeedbackNV glDeleteTransformFeedbacksNV · text: "glBindTransformFeedbackNV" |
| `1400b3ff0` | FUN_1400b3ff0 | 325 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glVDPAUFiniNV glVDPAUGetSurfaceivNV · text: "glVDPAUFiniNV" |
| `1400b4140` | FUN_1400b4140 | 77 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glFlushVertexArrayRangeNV glVertexArrayRangeNV · text: "glFlushVertexArrayRangeNV" |
| `1400b4190` | FUN_1400b4190 | 604 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glGetVertexAttribLi64vNV glGetVertexAttribLui64vNV · text: "glGetVertexAttribLi64vNV" |
| `1400b43f0` | FUN_1400b43f0 | 387 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glBufferAddressRangeNV glColorFormatNV · text: "glBufferAddressRangeNV" |
| `1400b4580` | FUN_1400b4580 | 1999 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glAreProgramsResidentNV glBindProgramNV · text: "glAreProgramsResidentNV" |
| `1400b4d50` | FUN_1400b4d50 | 387 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glBeginVideoCaptureNV glBindVideoCaptureStreamBufferNV · text: "glBeginVideoCaptureNV" |
| `1400b4ee0` | FUN_1400b4ee0 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glViewportSwizzleNV · text: "glViewportSwizzleNV" |
| `1400b4f10` | FUN_1400b4f10 | 201 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glClearDepthfOES glClipPlanefOES · text: "glClearDepthfOES" |
| `1400b4fe0` | FUN_1400b4fe0 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glFramebufferTextureMultiviewOVR · text: "glFramebufferTextureMultiviewOVR" |
| `1400b5010` | FUN_1400b5010 | 976 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glAlphaFuncx glClearColorx · text: "glAlphaFuncx" |
| `1400b53e0` | FUN_1400b53e0 | 418 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glClipPlanef glClipPlanex · text: "glClipPlanef" |
| `1400b5590` | FUN_1400b5590 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glErrorStringREGAL · text: "glErrorStringREGAL" |
| `1400b55c0` | FUN_1400b55c0 | 77 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glGetExtensionREGAL glIsSupportedREGAL · text: "glGetExtensionREGAL" |
| `1400b5610` | FUN_1400b5610 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glLogMessageCallbackREGAL · text: "glLogMessageCallbackREGAL" |
| `1400b5640` | FUN_1400b5640 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glGetProcAddressREGAL · text: "glGetProcAddressREGAL" |
| `1400b5670` | FUN_1400b5670 | 77 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glDetailTexFuncSGIS glGetDetailTexFuncSGIS · text: "glDetailTexFuncSGIS" |
| `1400b56c0` | FUN_1400b56c0 | 77 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glFogFuncSGIS glGetFogFuncSGIS · text: "glFogFuncSGIS" |
| `1400b5710` | FUN_1400b5710 | 77 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glSampleMaskSGIS glSamplePatternSGIS · text: "glSampleMaskSGIS" |
| `1400b5760` | FUN_1400b5760 | 77 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glGetSharpenTexFuncSGIS glSharpenTexFuncSGIS · text: "glGetSharpenTexFuncSGIS" |
| `1400b57b0` | FUN_1400b57b0 | 77 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glTexImage4DSGIS glTexSubImage4DSGIS · text: "glTexImage4DSGIS" |
| `1400b5800` | FUN_1400b5800 | 77 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glGetTexFilterFuncSGIS glTexFilterFuncSGIS · text: "glGetTexFilterFuncSGIS" |
| `1400b5850` | FUN_1400b5850 | 201 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glAsyncMarkerSGIX glDeleteAsyncMarkersSGIX · text: "glAsyncMarkerSGIX" |
| `1400b5920` | FUN_1400b5920 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glFlushRasterSGIX · text: "glFlushRasterSGIX" |
| `1400b5950` | FUN_1400b5950 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glTextureFogSGIX · text: "glTextureFogSGIX" |
| `1400b5980` | FUN_1400b5980 | 542 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glFragmentColorMaterialSGIX glFragmentLightModelfSGIX · text: "glFragmentColorMaterialSGIX" |
| `1400b5ba0` | FUN_1400b5ba0 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glFrameZoomSGIX · text: "glFrameZoomSGIX" |
| `1400b5bd0` | FUN_1400b5bd0 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glPixelTexGenSGIX · text: "glPixelTexGenSGIX" |
| `1400b5c00` | FUN_1400b5c00 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glReferencePlaneSGIX · text: "glReferencePlaneSGIX" |
| `1400b5c30` | FUN_1400b5c30 | 139 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glSpriteParameterfSGIX glSpriteParameterfvSGIX · text: "glSpriteParameterfSGIX" |
| `1400b5cc0` | FUN_1400b5cc0 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glTagSampleBufferSGIX · text: "glTagSampleBufferSGIX" |
| `1400b5cf0` | FUN_1400b5cf0 | 232 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glColorTableParameterfvSGI glColorTableParameterivSGI · text: "glColorTableParameterfvSGI" |
| `1400b5de0` | FUN_1400b5de0 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glFinishTextureSUNX · text: "glFinishTextureSUNX" |
| `1400b5e10` | FUN_1400b5e10 | 263 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glGlobalAlphaFactorbSUN glGlobalAlphaFactordSUN · text: "glGlobalAlphaFactorbSUN" |
| `1400b5f20` | FUN_1400b5f20 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glReadVideoPixelsSUN · text: "glReadVideoPixelsSUN" |
| `1400b5f50` | FUN_1400b5f50 | 232 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glReplacementCodePointerSUN glReplacementCodeubSUN · text: "glReplacementCodePointerSUN" |
| `1400b6040` | FUN_1400b6040 | 1255 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glColor3fVertex3fSUN glColor3fVertex3fvSUN · text: "glColor3fVertex3fSUN" |
| `1400b6530` | FUN_1400b6530 | 139 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glCopyTexSubImage3D glDrawRangeElements · text: "glCopyTexSubImage3D" |
| `1400b65c0` | FUN_1400b65c0 | 1441 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glActiveTexture glClientActiveTexture · text: "glActiveTexture" |
| `1400b6b70` | FUN_1400b6b70 | 1472 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glBlendColor glBlendEquation · text: "glBlendColor" |
| `1400b7130` | FUN_1400b7130 | 604 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glBeginQuery glBindBuffer · text: "glBeginQuery" |
| `1400b7390` | FUN_1400b7390 | 2898 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glAttachShader glBindAttribLocation · text: "glAttachShader" |
| `1400b7ef0` | FUN_1400b7ef0 | 201 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glUniformMatrix2x3fv glUniformMatrix2x4fv · text: "glUniformMatrix2x3fv" |
| `1400b7fc0` | FUN_1400b7fc0 | 1780 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glBeginConditionalRender glBeginTransformFeedback · text: "glBeginConditionalRender" |
| `1400b86c0` | FUN_1400b86c0 | 154 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glDrawArraysInstanced glDrawElementsInstanced · text: "glDrawArraysInstanced" |
| `1400b8760` | FUN_1400b8760 | 168 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glFramebufferTexture glGetBufferParameteri64v · text: "glFramebufferTexture" |
| `1400b8810` | FUN_1400b8810 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glVertexAttribDivisor · text: "glVertexAttribDivisor" |
| `1400b8840` | FUN_1400b8840 | 170 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glBlendEquationSeparatei glBlendEquationi · text: "glBlendEquationSeparatei" |
| `1400b88f0` | FUN_1400b88f0 | 139 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glGetGraphicsResetStatus glGetnCompressedTexImage · text: "glGetGraphicsResetStatus" |
| `1400b8980` | FUN_1400b8980 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: glAddSwapHintRectWIN · text: "glAddSwapHintRectWIN" |
| `1400b89b0` | FUN_1400b89b0 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: wglSetStereoEmitterState3DL · text: "wglSetStereoEmitterState3DL" |
| `1400b89e0` | FUN_1400b89e0 | 294 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: wglBlitContextFramebufferAMD wglCreateAssociatedContextAMD · text: "wglBlitContextFramebufferAMD" |
| `1400b8b10` | FUN_1400b8b10 | 139 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: wglCreateBufferRegionARB wglDeleteBufferRegionARB · text: "wglCreateBufferRegionARB" |
| `1400b8ba0` | FUN_1400b8ba0 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: wglCreateContextAttribsARB · text: "wglCreateContextAttribsARB" |
| `1400b8bd0` | FUN_1400b8bd0 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: wglGetExtensionsStringARB · text: "wglGetExtensionsStringARB" |
| `1400b8c00` | FUN_1400b8c00 | 77 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: wglGetCurrentReadDCARB wglMakeContextCurrentARB · text: "wglGetCurrentReadDCARB" |
| `1400b8c50` | FUN_1400b8c50 | 170 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: wglCreatePbufferARB wglDestroyPbufferARB · text: "wglCreatePbufferARB" |
| `1400b8d00` | FUN_1400b8d00 | 108 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: wglChoosePixelFormatARB wglGetPixelFormatAttribfvARB · text: "wglChoosePixelFormatARB" |
| `1400b8d70` | FUN_1400b8d70 | 108 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: wglBindTexImageARB wglReleaseTexImageARB · text: "wglBindTexImageARB" |
| `1400b8de0` | FUN_1400b8de0 | 139 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: wglBindDisplayColorTableEXT wglCreateDisplayColorTableEXT · text: "wglBindDisplayColorTableEXT" |
| `1400b8e70` | FUN_1400b8e70 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: wglGetExtensionsStringEXT · text: "wglGetExtensionsStringEXT" |
| `1400b8ea0` | FUN_1400b8ea0 | 77 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: wglGetCurrentReadDCEXT wglMakeContextCurrentEXT · text: "wglGetCurrentReadDCEXT" |
| `1400b8ef0` | FUN_1400b8ef0 | 170 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: wglCreatePbufferEXT wglDestroyPbufferEXT · text: "wglCreatePbufferEXT" |
| `1400b8fa0` | FUN_1400b8fa0 | 108 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: wglChoosePixelFormatEXT wglGetPixelFormatAttribfvEXT · text: "wglChoosePixelFormatEXT" |
| `1400b9010` | FUN_1400b9010 | 77 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: wglGetSwapIntervalEXT wglSwapIntervalEXT · text: "wglGetSwapIntervalEXT" |
| `1400b9060` | FUN_1400b9060 | 77 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: wglGetDigitalVideoParametersI3D wglSetDigitalVideoParametersI3D · text: "wglGetDigitalVideoParametersI3D" |
| `1400b90b0` | FUN_1400b90b0 | 139 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: wglGetGammaTableI3D wglGetGammaTableParametersI3D · text: "wglGetGammaTableI3D" |
| `1400b9140` | FUN_1400b9140 | 387 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: wglDisableGenlockI3D wglEnableGenlockI3D · text: "wglDisableGenlockI3D" |
| `1400b92d0` | FUN_1400b92d0 | 139 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: wglAssociateImageBufferEventsI3D wglCreateImageBufferI3D · text: "wglAssociateImageBufferEventsI3D" |
| `1400b9360` | FUN_1400b9360 | 139 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: wglDisableFrameLockI3D wglEnableFrameLockI3D · text: "wglDisableFrameLockI3D" |
| `1400b93f0` | FUN_1400b93f0 | 139 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: wglBeginFrameTrackingI3D wglEndFrameTrackingI3D · text: "wglBeginFrameTrackingI3D" |
| `1400b9480` | FUN_1400b9480 | 263 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: wglDXCloseDeviceNV wglDXLockObjectsNV · text: "wglDXCloseDeviceNV" |
| `1400b9590` | FUN_1400b9590 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: wglCopyImageSubDataNV · text: "wglCopyImageSubDataNV" |
| `1400b95c0` | FUN_1400b95c0 | 35 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: wglDelayBeforeSwapNV · text: "wglDelayBeforeSwapNV" |
| `1400b95f0` | FUN_1400b95f0 | 170 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: wglCreateAffinityDCNV wglDeleteDCNV · text: "wglCreateAffinityDCNV" |
| `1400b96a0` | FUN_1400b96a0 | 108 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: wglBindVideoDeviceNV wglEnumerateVideoDevicesNV · text: "wglBindVideoDeviceNV" |
| `1400b9710` | FUN_1400b9710 | 201 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: wglBindSwapBarrierNV wglJoinSwapGroupNV · text: "wglBindSwapBarrierNV" |
| `1400b97e0` | FUN_1400b97e0 | 77 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: wglAllocateMemoryNV wglFreeMemoryNV · text: "wglAllocateMemoryNV" |
| `1400b9830` | FUN_1400b9830 | 170 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: wglBindVideoCaptureDeviceNV wglEnumerateVideoCaptureDevicesNV · text: "wglBindVideoCaptureDeviceNV" |
| `1400b98e0` | FUN_1400b98e0 | 201 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: wglBindVideoImageNV wglGetVideoDeviceNV · text: "wglBindVideoImageNV" |
| `1400b99b0` | FUN_1400b99b0 | 201 | 1 | api: wglGetProcAddress (OPENGL32.DLL) · resolves: wglGetMscRateOML wglGetSyncValuesOML · text: "wglGetMscRateOML" |
| `1400b9de0` | FUN_1400b9de0 | 10238 | 1 | api: glGetString (OPENGL32.DLL) glGetIntegerv (OPENGL32.DLL) wglGetProcAddress (OPENGL32.DLL) · resolves: glGetStringi · text: "glGetStringi" |
| `1400bc620` | FUN_1400bc620 | 26271 | 35 | resolves: gl_spirv global_alpha · text: "VERSION_" |
| `1400c2cc0` | FUN_1400c2cc0 | 2533 | 1 | api: wglGetProcAddress (OPENGL32.DLL) wglGetCurrentDC (OPENGL32.DLL) · resolves: wglGetExtensionsStringARB wglGetExtensionsStringEXT · text: "wglGetExtensionsStringARB" |
| `1400cd0e0` | FUN_1400cd0e0 | 216 | 1 | resolves: glyph-dict · text: "glyph-dict" |
| `1400d6970` | FUN_1400d6970 | 523 | 0 | resolves: glyph-to-script-map · text: "glyph-to-script-map" |
| `1400f4400` | FUN_1400f4400 | 233 | 0 | resolves: glyph-dict · text: "glyph-dict" |
| `1400f44f0` | FUN_1400f44f0 | 289 | 0 | resolves: glyph-dict · text: "glyph-dict" |
| `140160960` | FUN_140160960 | 113 | 0 | api: glDeleteTextures (OPENGL32.DLL) |
| `140161950` | FUN_140161950 | 174 | 0 | api: glDeleteTextures (OPENGL32.DLL) |
| `140161e60` | FUN_140161e60 | 68 | 0 | api: glDeleteTextures (OPENGL32.DLL) |
| `140162170` | FUN_140162170 | 68 | 0 | api: glDeleteTextures (OPENGL32.DLL) |
| `1401624c0` | FUN_1401624c0 | 193 | 0 | api: glDeleteTextures (OPENGL32.DLL) |
| `140162590` | FUN_140162590 | 192 | 0 | api: glDeleteTextures (OPENGL32.DLL) |
| `140166b30` | FUN_140166b30 | 4658 | 1 | api: glBlendFunc (OPENGL32.DLL) glDrawElements (OPENGL32.DLL) · text: "PassCatGalaxiesTime" |
| `1401680d0` | FUN_1401680d0 | 303 | 0 | api: FUN_14014aa00 glDeleteTextures (OPENGL32.DLL) · text: "Destroying galaxies " |
| `14016bef0` | FUN_14016bef0 | 6850 | 2 | api: FUN_14014aa00 · resolves: GlobClusters · text: "Galaxy "%s" no RA  value, random value %g assigned " |
| `140178620` | FUN_140178620 | 668 | 2 | api: glGetTexImage (OPENGL32.DLL) |
| `1401797d0` | FUN_1401797d0 | 4189 | 3 | api: FUN_14014aa00 glDeleteTextures (OPENGL32.DLL) · text: "Loading sample textures from "%s" " |
| `14017a840` | FUN_14017a840 | 184 | 3 | api: FUN_14014aa00 glFinish (OPENGL32.DLL) · text: "Destroying detail/sample texture cache " |
| `14017c380` | FUN_14017c380 | 1591 | 1 | api: glPixelStorei (OPENGL32.DLL) QueryPerformanceFrequency (KERNEL32.DLL) QueryPerformanceCounter (KERNEL32.DLL) · text: "seAsyncVideoRecorder::StartCapture(): Capture already started! " |
| `14018d640` | FUN_14018d640 | 1167 | 1 | api: glBlendFunc (OPENGL32.DLL) glLineWidth (OPENGL32.DLL) · text: "RenderInterfaceTime" |
| `14018e7a0` | FUN_14018e7a0 | 652 | 8 | api: glBlendFunc (OPENGL32.DLL) |
| `14018eff0` | FUN_14018eff0 | 512 | 1 | api: glReadBuffer (OPENGL32.DLL) glViewport (OPENGL32.DLL) glClear (OPENGL32.DLL) · text: "seFBO::Bind" |
| `14018f300` | FUN_14018f300 | 326 | 8 | api: glReadBuffer (OPENGL32.DLL) glViewport (OPENGL32.DLL) glClear (OPENGL32.DLL) · text: "seFBO::Bind" |
| `140194870` | FUN_140194870 | 252 | 0 | api: glTexParameteri (OPENGL32.DLL) |
| `140194bd0` | FUN_140194bd0 | 192 | 2 | api: glDeleteTextures (OPENGL32.DLL) glFinish (OPENGL32.DLL) · text: "Destroying terrain texture cache " |
| `140194ca0` | FUN_140194ca0 | 555 | 3 | api: glFinish (OPENGL32.DLL) · text: "Initializing terrain texture cache " |
| `140195740` | FUN_140195740 | 120 | 0 | api: glDeleteTextures (OPENGL32.DLL) |
| `1401957c0` | FUN_1401957c0 | 547 | 1 | api: glGetTexLevelParameteriv (OPENGL32.DLL) · text: "Terrain texture array:  %-8s  Format %s  Capacity %4i  VRAM %1.3f Mb " |
| `140195c20` | FUN_140195c20 | 243 | 2 | api: glGetIntegerv (OPENGL32.DLL) · text: "Initializing UBO manager " |
| `14019bb60` | FUN_14019bb60 | 465 | 2 | api: glDeleteTextures (OPENGL32.DLL) |
| `14019c850` | FUN_14019c850 | 337 | 0 | api: glDeleteTextures (OPENGL32.DLL) |
| `14019c9b0` | FUN_14019c9b0 | 329 | 0 | api: glDeleteTextures (OPENGL32.DLL) |
| `14019dde0` | FUN_14019dde0 | 110 | 4 | api: glDeleteTextures (OPENGL32.DLL) |
| `14019e440` | FUN_14019e440 | 214 | 0 | api: glDeleteTextures (OPENGL32.DLL) · text: "seLoader::AddUpdateTask(): Another update task is already requested " |
| `1401a09c0` | deleting_destructor | 11753 | 0 | seBiomePresetEditor · api: FUN_14014aa00 · resolves: Global · text: "Form" |
| `1401a6080` | FUN_1401a6080 | 59 | 0 | api: glDeleteTextures (OPENGL32.DLL) |
| `1401a60d0` | FUN_1401a60d0 | 2944 | 4 | api: glGenTextures (OPENGL32.DLL) glTexParameteri (OPENGL32.DLL) glTexImage1D (OPENGL32.DLL) |
| `1401ff320` | FUN_1401ff320 | 699 | 0 | resolves: Glow · text: "Height" |
| `1401ffa40` | FUN_1401ffa40 | 1922 | 1 | api: glIsEnabled (OPENGL32.DLL) glDisable (OPENGL32.DLL) glDeleteTextures (OPENGL32.DLL) |
| `14020ae90` | FUN_14020ae90 | 157 | 0 | api: glDeleteTextures (OPENGL32.DLL) |
| `14020b9f0` | FUN_14020b9f0 | 992 | 1 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) glDeleteTextures (OPENGL32.DLL) |
| `14020d9d0` | FUN_14020d9d0 | 87 | 0 | api: glDeleteTextures (OPENGL32.DLL) |
| `14021da50` | FUN_14021da50 | 903 | 2 | api: glEnable (OPENGL32.DLL) glDepthMask (OPENGL32.DLL) glLineWidth (OPENGL32.DLL) · text: "sePathEditor::Render" |
| `140220a40` | FUN_140220a40 | 233 | 0 | api: glGetTexImage (OPENGL32.DLL) · text: "seScreenshotTool::RecordTile" |
| `140220b30` | FUN_140220b30 | 1024 | 2 | api: glDisable (OPENGL32.DLL) glEnable (OPENGL32.DLL) glBlendFunc (OPENGL32.DLL) |
| `140220f40` | FUN_140220f40 | 125 | 0 | api: glViewport (OPENGL32.DLL) glDisable (OPENGL32.DLL) glEnable (OPENGL32.DLL) |
| `1402213d0` | FUN_1402213d0 | 1840 | 1 | api: glViewport (OPENGL32.DLL) glDisable (OPENGL32.DLL) glEnable (OPENGL32.DLL) · text: "seScreenshotTool::RecordTile" |
| `140244430` | FUN_140244430 | 113 | 2 | api: glDeleteTextures (OPENGL32.DLL) |
| `140258550` | FUN_140258550 | 2691 | 1 | api: glEnable (OPENGL32.DLL) glDisable (OPENGL32.DLL) glReadBuffer (OPENGL32.DLL) · text: "seRenderer::DrawPostEffectsSimple" |
| `14025fd90` | FUN_14025fd90 | 1616 | 2 | api: glLineWidth (OPENGL32.DLL) glBlendFunc (OPENGL32.DLL) glPointSize (OPENGL32.DLL) · text: "seShader::Unbind" |
| `1402603f0` | FUN_1402603f0 | 1389 | 2 | api: glLineWidth (OPENGL32.DLL) glBlendFunc (OPENGL32.DLL) · text: "seShader::Unbind" |
| `140266a90` | FUN_140266a90 | 780 | 2 | api: glBlendFunc (OPENGL32.DLL) · text: "seFBO::Unbind" |
| `140268090` | FUN_140268090 | 3527 | 1 | api: glBlendFunc (OPENGL32.DLL) glEnable (OPENGL32.DLL) glReadBuffer (OPENGL32.DLL) · text: "RenderLensFlaresTime" |
| `140268e60` | FUN_140268e60 | 2682 | 2 | api: glEnable (OPENGL32.DLL) glBlendFunc (OPENGL32.DLL) glReadBuffer (OPENGL32.DLL) · text: "seFBO::Bind" |
| `140270900` | FUN_140270900 | 15823 | 4 | api: glDisable (OPENGL32.DLL) glCullFace (OPENGL32.DLL) glEnable (OPENGL32.DLL) · text: "seShader::Unbind" |
| `14027a6a0` | FUN_14027a6a0 | 26641 | 5 | api: FUN_14014aa00 · resolves: glVendor glRenderer · text: "Memory" |
| `140280ec0` | FUN_140280ec0 | 32488 | 11 | api: FUN_14014aa00 · resolves: glVendor glRenderer · text: "Memory" |
| `14029a9b0` | FUN_14029a9b0 | 436 | 5 | api: FUN_14014aa00 glDeleteTextures (OPENGL32.DLL) · text: "seGalSpriteModel::Free(): Memory leak detected ("%s") " |
| `14029bdf0` | FUN_14029bdf0 | 4179 | 2 | api: FUN_14014aa00 glBlendFunc (OPENGL32.DLL) · text: "seGalaxySpriteModel::Draw" |
| `14029ce50` | FUN_14029ce50 | 1214 | 2 | api: glEnable (OPENGL32.DLL) glCullFace (OPENGL32.DLL) glBlendFunc (OPENGL32.DLL) · text: "seGalaxySpriteModel::DrawBulge" |
| `14029f010` | FUN_14029f010 | 120 | 1 | api: glDisable (OPENGL32.DLL) glPolygonMode (OPENGL32.DLL) glEnable (OPENGL32.DLL) |
| `14029f090` | FUN_14029f090 | 179 | 2 | api: glDisable (OPENGL32.DLL) glPolygonMode (OPENGL32.DLL) glEnable (OPENGL32.DLL) |
| `14029f150` | FUN_14029f150 | 156 | 0 | api: glDisable (OPENGL32.DLL) |
| `14029fb80` | FUN_14029fb80 | 81 | 0 | api: glEnable (OPENGL32.DLL) |
| `14029fbe0` | FUN_14029fbe0 | 1025 | 5 | api: glDisable (OPENGL32.DLL) |
| `1402b3020` | FUN_1402b3020 | 4533 | 2 | api: FUN_14014aa00 glBlendFunc (OPENGL32.DLL) · text: "seFBO::Unbind" |
| `1402b49c0` | FUN_1402b49c0 | 1778 | 1 | api: glReadBuffer (OPENGL32.DLL) glViewport (OPENGL32.DLL) glReadPixels (OPENGL32.DLL) · text: "dds cubemap" |
| `1402b50d0` | FUN_1402b50d0 | 1533 | 3 | api: FUN_14014aa00 Sleep (KERNEL32.DLL) glReadBuffer (OPENGL32.DLL) · text: "seScreenCapture::RecordVideoFrame(): Window size changed, stop recordi..." |
| `1402b56e0` | FUN_1402b56e0 | 1429 | 3 | api: glReadBuffer (OPENGL32.DLL) glReadPixels (OPENGL32.DLL) · text: "%s%S%05i.%S" |
| `1402e2630` | FUN_1402e2630 | 93 | 0 | api: glGetTexImage (OPENGL32.DLL) |
| `1402e27d0` | FUN_1402e27d0 | 182 | 0 | api: glReadBuffer (OPENGL32.DLL) glReadPixels (OPENGL32.DLL) · text: "seTexture::StartAsyncGetPixelsFromTexture(): invalid PBO index (%i) " |
| `1402e2e10` | FUN_1402e2e10 | 95 | 0 | api: glTexParameteri (OPENGL32.DLL) |
| `1402e2e80` | FUN_1402e2e80 | 670 | 1 | api: glTexParameteri (OPENGL32.DLL) glTexParameterf (OPENGL32.DLL) glTexParameteriv (OPENGL32.DLL) |
| `1402e3130` | FUN_1402e3130 | 668 | 3 | api: glTexParameteri (OPENGL32.DLL) glTexParameterf (OPENGL32.DLL) glTexParameteriv (OPENGL32.DLL) |
| `1402e33e0` | FUN_1402e33e0 | 670 | 1 | api: glTexParameteri (OPENGL32.DLL) glTexParameterf (OPENGL32.DLL) glTexParameteriv (OPENGL32.DLL) |
| `1402e3690` | FUN_1402e3690 | 668 | 3 | api: glTexParameteri (OPENGL32.DLL) glTexParameterf (OPENGL32.DLL) glTexParameteriv (OPENGL32.DLL) |
| `1402e3940` | FUN_1402e3940 | 509 | 1 | api: glTexParameteri (OPENGL32.DLL) glTexParameterf (OPENGL32.DLL) glTexParameteriv (OPENGL32.DLL) |
| `1402e3b50` | FUN_1402e3b50 | 810 | 3 | api: glPixelStorei (OPENGL32.DLL) glGenTextures (OPENGL32.DLL) · text: "seTexture::CreateGLTexture3D(): nullptr pointer is not allowed in the ..." |
| `1402e46d0` | FUN_1402e46d0 | 925 | 2 | api: glPixelStorei (OPENGL32.DLL) glGenTextures (OPENGL32.DLL) glTexImage2D (OPENGL32.DLL) · text: "seTexture::CreateTextureCube" |
| `1402e4ab0` | FUN_1402e4ab0 | 314 | 3 | api: glPixelStorei (OPENGL32.DLL) glGenTextures (OPENGL32.DLL) glTexImage1D (OPENGL32.DLL) · text: "seTexture::CreateTexture1D" |
| `1402e4bf0` | FUN_1402e4bf0 | 396 | 2 | api: glTexSubImage1D (OPENGL32.DLL) · text: "seTexture::UploadPixelsTo1D" |
| `1402e4e10` | FUN_1402e4e10 | 233 | 6 | api: glGetTexImage (OPENGL32.DLL) · text: "seTexture::GetPixelsFromTexture(): pixels[] array already exists! " |
| `1402e4f00` | FUN_1402e4f00 | 258 | 0 | api: glDeleteTextures (OPENGL32.DLL) |
| `1402e6590` | FUN_1402e6590 | 887 | 11 | api: glPixelStorei (OPENGL32.DLL) glGenTextures (OPENGL32.DLL) · text: "seTexture::CreateTexture2DArray" |
| `1402e6c30` | FUN_1402e6c30 | 83 | 22 | api: glDeleteTextures (OPENGL32.DLL) |
| `1402e6ef0` | FUN_1402e6ef0 | 875 | 34 | api: glPixelStorei (OPENGL32.DLL) glGenTextures (OPENGL32.DLL) glTexImage2D (OPENGL32.DLL) · text: "seTexture::CreateGLTexture2D(): nullptr pointer is not allowed in the ..." |
| `1402e72a0` | FUN_1402e72a0 | 56 | 0 | api: glDeleteTextures (OPENGL32.DLL) |
| `1402e8380` | FUN_1402e8380 | 238 | 0 | api: glDeleteTextures (OPENGL32.DLL) · text: "Destroying textures " |
| `1402e90c0` | FUN_1402e90c0 | 612 | 2 | api: glTexParameteri (OPENGL32.DLL) EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `1402e9830` | FUN_1402e9830 | 1050 | 1 | api: glTexSubImage2D (OPENGL32.DLL) |
| `1402ebcc0` | FUN_1402ebcc0 | 735 | 1 | api: glTexSubImage2D (OPENGL32.DLL) · text: "seTextureGenerator::UploadPlanetColorMap" |
| `1402ec140` | FUN_1402ec140 | 857 | 1 | api: glTexSubImage2D (OPENGL32.DLL) · text: "seTextureGenerator::UploadPlanetColorMap" |
| `1402ec660` | FUN_1402ec660 | 3066 | 2 | api: glViewport (OPENGL32.DLL) glClear (OPENGL32.DLL) · text: "seTextureGenerator::CreatePlanetDetalMap" |
| `1402ed700` | FUN_1402ed700 | 1429 | 10 | api: glViewport (OPENGL32.DLL) glClear (OPENGL32.DLL) glReadBuffer (OPENGL32.DLL) · text: "sePBO::BindCopy" |
| `1402edca0` | FUN_1402edca0 | 1017 | 1 | api: glViewport (OPENGL32.DLL) glClear (OPENGL32.DLL) glReadBuffer (OPENGL32.DLL) · text: "seTextureGenerator::CompressMipLevel" |
| `1402ee920` | FUN_1402ee920 | 595 | 1 | api: glTexParameteri (OPENGL32.DLL) glTexImage2D (OPENGL32.DLL) |
| `1402eeb80` | FUN_1402eeb80 | 834 | 2 | api: glDrawBuffer (OPENGL32.DLL) glViewport (OPENGL32.DLL) glClear (OPENGL32.DLL) · text: "seTextureGenerator::ConvertToNormalMapArr" |
| `1402eeed0` | FUN_1402eeed0 | 625 | 17 | api: glDrawBuffer (OPENGL32.DLL) glTexParameteri (OPENGL32.DLL) glViewport (OPENGL32.DLL) · text: "seShader::Unbind" |
| `1402ef150` | FUN_1402ef150 | 1568 | 1 | api: GetCurrentThreadId (KERNEL32.DLL) glTexImage2D (OPENGL32.DLL) glTexParameteri (OPENGL32.DLL) · text: "seTextureGenerator::CreateMipmapsCustom" |
| `1402ef780` | FUN_1402ef780 | 231 | 0 | api: glTexParameteri (OPENGL32.DLL) · text: "seTextureGenerator::CreateMipmapsDefault" |
| `1402f00e0` | FUN_1402f00e0 | 1943 | 1 | api: glDeleteTextures (OPENGL32.DLL) FUN_14014aa00 |
| `1402f0880` | FUN_1402f0880 | 10638 | 1 | api: glGenTextures (OPENGL32.DLL) FUN_14014aa00 · text: "seextureGenerator::Init(): PlanetTextureRes is not power of two, value..." |
| `1402fa550` | FUN_1402fa550 | 256 | 2 | api: glDeleteTextures (OPENGL32.DLL) |
| `1402fa660` | FUN_1402fa660 | 475 | 3 | api: glTexParameteri (OPENGL32.DLL) · text: "seTextureGenerator::CreateMipmaps(): Can't create mipmaps for a single..." |
| `1402fa850` | FUN_1402fa850 | 733 | 1 | api: glDeleteTextures (OPENGL32.DLL) |
| `1402fab70` | FUN_1402fab70 | 3080 | 3 | api: glDrawBuffer (OPENGL32.DLL) glViewport (OPENGL32.DLL) glClear (OPENGL32.DLL) · text: "seTexture::StartAsyncGetPixelsFromTexture(): invalid PBO index (%i) " |
| `1402fba00` | FUN_1402fba00 | 3581 | 3 | api: glDrawBuffer (OPENGL32.DLL) glViewport (OPENGL32.DLL) glClear (OPENGL32.DLL) · text: "seTextureGenerator::CreatePlanetColorMapArray" |
| `1402fc810` | FUN_1402fc810 | 3223 | 3 | api: glDrawBuffer (OPENGL32.DLL) glViewport (OPENGL32.DLL) glClear (OPENGL32.DLL) · text: "seTextureGenerator::CreatePlanetThermalMap" |
| `1402fd4e0` | FUN_1402fd4e0 | 1051 | 2 | api: GetCurrentThreadId (KERNEL32.DLL) glDrawBuffer (OPENGL32.DLL) glViewport (OPENGL32.DLL) · text: "seTextureGenerator::CreateNormalMap(): BUMP_TO_NORM_ARRAY mode is unsu..." |
| `1402fe140` | FUN_1402fe140 | 824 | 2 | api: glDrawBuffer (OPENGL32.DLL) glViewport (OPENGL32.DLL) glClear (OPENGL32.DLL) · text: "seFBO::GenerateCustomCubeMipmaps" |
| `1402fe550` | FUN_1402fe550 | 1110 | 2 | api: glDisable (OPENGL32.DLL) glReadBuffer (OPENGL32.DLL) glViewport (OPENGL32.DLL) · text: "RenderPostProcessTime" |
| `1402ff340` | FUN_1402ff340 | 235 | 0 | api: glTexParameteri (OPENGL32.DLL) glTexParameterf (OPENGL32.DLL) |
| `1402ff440` | FUN_1402ff440 | 790 | 0 | api: glDrawBuffer (OPENGL32.DLL) glViewport (OPENGL32.DLL) glClear (OPENGL32.DLL) · text: "seFBO::GenerateCustomCubeMipmaps" |
| `1402ff790` | FUN_1402ff790 | 202 | 0 | api: glDrawBuffer (OPENGL32.DLL) glReadBuffer (OPENGL32.DLL) glViewport (OPENGL32.DLL) · text: "seFBO::BindMipmapLevel(): Trying to bind a mipmap level of FBO without..." |
| `1402ffaa0` | FUN_1402ffaa0 | 1064 | 4 | api: glTexParameteri (OPENGL32.DLL) glTexParameterf (OPENGL32.DLL) glDrawBuffer (OPENGL32.DLL) · text: "seShader::Unbind" |
| `1402ffed0` | FUN_1402ffed0 | 113 | 6 | api: glTexParameteri (OPENGL32.DLL) |
| `1402fff50` | FUN_1402fff50 | 764 | 4 | api: glTexParameteri (OPENGL32.DLL) glTexParameterf (OPENGL32.DLL) |
| `140300260` | FUN_140300260 | 434 | 4 | api: glTexParameteri (OPENGL32.DLL) glTexParameterf (OPENGL32.DLL) |
| `140300420` | FUN_140300420 | 97 | 11 | api: glTexParameteri (OPENGL32.DLL) |
| `140300490` | FUN_140300490 | 161 | 7 | api: glTexParameteri (OPENGL32.DLL) glTexParameterf (OPENGL32.DLL) |
| `140300980` | FUN_140300980 | 86 | 0 | api: glGetTexImage (OPENGL32.DLL) |
| `140300ee0` | FUN_140300ee0 | 167 | 62 | api: glDeleteTextures (OPENGL32.DLL) |
| `1403010f0` | FUN_1403010f0 | 1422 | 31 | api: glGenTextures (OPENGL32.DLL) glTexParameteri (OPENGL32.DLL) operator_new · text: "seFBO::Create" |
| `1403016f0` | FUN_1403016f0 | 262 | 4 | api: glDeleteTextures (OPENGL32.DLL) |
| `140302600` | FUN_140302600 | 285 | 62 | api: glReadBuffer (OPENGL32.DLL) glViewport (OPENGL32.DLL) glDepthMask (OPENGL32.DLL) · text: "seFBO::Bind" |
| `140302a10` | FUN_140302a10 | 1225 | 1 | api: glBlendFunc (OPENGL32.DLL) |
| `140302ee0` | FUN_140302ee0 | 1317 | 1 | api: glBlendFunc (OPENGL32.DLL) |
| `140303410` | FUN_140303410 | 1245 | 1 | api: glBlendFunc (OPENGL32.DLL) |
| `140304770` | FUN_140304770 | 984 | 2 | api: glReadBuffer (OPENGL32.DLL) glViewport (OPENGL32.DLL) glClear (OPENGL32.DLL) · text: "seFBO::Bind" |
| `140304b50` | FUN_140304b50 | 1291 | 1 | api: glReadBuffer (OPENGL32.DLL) glViewport (OPENGL32.DLL) glClear (OPENGL32.DLL) · text: "seFBO::Bind" |
| `1403060e0` | FUN_1403060e0 | 981 | 20 | api: glDeleteTextures (OPENGL32.DLL) |
| `140306780` | FUN_140306780 | 2077 | 15 | api: glGenTextures (OPENGL32.DLL) glTexParameteri (OPENGL32.DLL) glFinish (OPENGL32.DLL) · text: "seSkybox::Create() Multisampling for skybox faces is not supprted " |
| `1403074f0` | FUN_1403074f0 | 3114 | 6 | api: glLineWidth (OPENGL32.DLL) · text: "seShader::Unbind" |
| `140309f40` | FUN_140309f40 | 105 | 9 | api: glGetIntegerv (OPENGL32.DLL) · text: "MemoryManager::GetAvailableVRAM" |
| `140309fb0` | FUN_140309fb0 | 267 | 0 | api: glFinish (OPENGL32.DLL) glGetIntegerv (OPENGL32.DLL) · text: "seMemoryManager::GetTotalVRAM" |
| `14030aa90` | FUN_14030aa90 | 71 | 0 | api: glGetIntegerv (OPENGL32.DLL) |
| `14030aae0` | FUN_14030aae0 | 1086 | 1 | api: glFinish (OPENGL32.DLL) glGetIntegerv (OPENGL32.DLL) · resolves: GL_NVX_gpu_memory_info GL_ATI_meminfo · text: "seMemoryManager::GetTotalVRAM" |
| `14030bc90` | FUN_14030bc90 | 441 | 2 | api: glGetError (OPENGL32.DLL) · text: "ERROR: %s%sGL_INVALID_ENUM " |
| `14030c0a0` | FUN_14030c0a0 | 8717 | 2 | api: MessageBoxW (USER32.DLL) FUN_14014aa00 glGetString (OPENGL32.DLL) · resolves: GL_ARB_color_buffer_float GL_NV_half_float · text: "CRITICAL ERROR: Error initializing glew library: %s " |
| `14030e2d0` | FUN_14030e2d0 | 231 | 0 | api: glDepthFunc (OPENGL32.DLL) glClearDepth (OPENGL32.DLL) glDepthRange (OPENGL32.DLL) |
| `14030e3c0` | FUN_14030e3c0 | 98 | 0 | api: glDepthFunc (OPENGL32.DLL) |
| `14030e430` | FUN_14030e430 | 1608 | 1 | api: MessageBoxW (USER32.DLL) FUN_14014aa00 · resolves: GL_ARB_vertex_program GL_ARB_fragment_program · text: "GL_ARB_vertex_program" |
| `14030f700` | FUN_14030f700 | 39 | 0 | api: glPolygonMode (OPENGL32.DLL) glLineWidth (OPENGL32.DLL) |
| `140317ee0` | FUN_140317ee0 | 211 | 24 | api: glLineWidth (OPENGL32.DLL) |
| `140317fc0` | FUN_140317fc0 | 897 | 2 | api: glDisable (OPENGL32.DLL) glViewport (OPENGL32.DLL) · resolves: Glow · text: "Height" |
| `140318350` | FUN_140318350 | 2643 | 1 | api: glEnable (OPENGL32.DLL) · text: "Bloom (mip %1.2f)" |
| `1403193b0` | FUN_1403193b0 | 2717 | 1 | api: glBlendFunc (OPENGL32.DLL) glViewport (OPENGL32.DLL) glDrawBuffer (OPENGL32.DLL) · text: "RenderInterfaceTime" |
| `140319e60` | FUN_140319e60 | 769 | 1 | api: glReadBuffer (OPENGL32.DLL) glViewport (OPENGL32.DLL) glClear (OPENGL32.DLL) · text: "RenderInterfaceTime" |
| `14031a560` | FUN_14031a560 | 1759 | 2 | api: glReadBuffer (OPENGL32.DLL) glViewport (OPENGL32.DLL) glDepthMask (OPENGL32.DLL) · text: "seFBO::Bind" |
| `14031ac50` | FUN_14031ac50 | 1702 | 9 | api: glTexParameteri (OPENGL32.DLL) glDisable (OPENGL32.DLL) glViewport (OPENGL32.DLL) · text: "Pre-DrawPostEffects" |
| `14031b300` | FUN_14031b300 | 517 | 2 | api: glDisable (OPENGL32.DLL) glReadBuffer (OPENGL32.DLL) glViewport (OPENGL32.DLL) · text: "seFBO::Bind" |
| `14031b530` | FUN_14031b530 | 1197 | 1 | api: glDisable (OPENGL32.DLL) glReadBuffer (OPENGL32.DLL) glViewport (OPENGL32.DLL) · text: "seFBO::Bind" |
| `14031be40` | FUN_14031be40 | 1787 | 2 | api: glReadBuffer (OPENGL32.DLL) glViewport (OPENGL32.DLL) glClear (OPENGL32.DLL) · text: "seFBO::Bind" |
| `14031c5d0` | FUN_14031c5d0 | 461 | 2 | api: glReadBuffer (OPENGL32.DLL) glViewport (OPENGL32.DLL) · text: "seFBO::Bind" |
| `14031c7b0` | FUN_14031c7b0 | 534 | 2 | api: glReadBuffer (OPENGL32.DLL) glViewport (OPENGL32.DLL) · text: "seFBO::Bind" |
| `14031c9d0` | FUN_14031c9d0 | 1413 | 1 | api: glReadBuffer (OPENGL32.DLL) glViewport (OPENGL32.DLL) glClear (OPENGL32.DLL) · text: "seFBO::Bind" |
| `14031cf60` | FUN_14031cf60 | 1633 | 1 | api: glEnable (OPENGL32.DLL) glBlendFunc (OPENGL32.DLL) glReadBuffer (OPENGL32.DLL) · text: "seFBO::Bind" |
| `14031d5d0` | FUN_14031d5d0 | 1095 | 1 | api: glDrawBuffer (OPENGL32.DLL) glTexParameteri (OPENGL32.DLL) glViewport (OPENGL32.DLL) · text: "seShader::Unbind" |
| `14031dbb0` | FUN_14031dbb0 | 405 | 0 | api: glDisable (OPENGL32.DLL) glEnable (OPENGL32.DLL) glDepthMask (OPENGL32.DLL) |
| `14031dd50` | FUN_14031dd50 | 393 | 1 | api: glReadBuffer (OPENGL32.DLL) glViewport (OPENGL32.DLL) glClear (OPENGL32.DLL) · text: "seFBO::Bind" |
| `14031dee0` | FUN_14031dee0 | 535 | 6 | api: glReadBuffer (OPENGL32.DLL) glViewport (OPENGL32.DLL) glClear (OPENGL32.DLL) · text: "seFBO::Bind" |
| `14031eaf0` | FUN_14031eaf0 | 1734 | 4 | api: glBlendFunc (OPENGL32.DLL) glViewport (OPENGL32.DLL) |
| `140321990` | FUN_140321990 | 254 | 48 | api: glClearColor (OPENGL32.DLL) |
| `1403235d0` | FUN_1403235d0 | 285 | 0 | api: glFinish (OPENGL32.DLL) · text: "seRenderer::BeginFrame(): glClientWaitSync failed " |
| `1403278f0` | FUN_1403278f0 | 1076 | 1 | api: glReadBuffer (OPENGL32.DLL) glViewport (OPENGL32.DLL) glClear (OPENGL32.DLL) · text: "seFBO::Bind" |
| `140328430` | FUN_140328430 | 367 | 11 | api: glReadBuffer (OPENGL32.DLL) glViewport (OPENGL32.DLL) glDepthMask (OPENGL32.DLL) · text: "seFBO::Bind" |
| `140328600` | FUN_140328600 | 237 | 0 | api: glDisable (OPENGL32.DLL) glEnable (OPENGL32.DLL) · text: "seRenderer::DrawPostEffectsSimple" |
| `140328700` | FUN_140328700 | 140 | 8 | api: glViewport (OPENGL32.DLL) |
| `140329660` | FUN_140329660 | 4055 | 2 | api: glDisable (OPENGL32.DLL) glEnable (OPENGL32.DLL) glDepthMask (OPENGL32.DLL) · text: "Pre-DrawUniverse" |
| `14032cfc0` | FUN_14032cfc0 | 164 | 3 | api: glEnable (OPENGL32.DLL) glDrawElements (OPENGL32.DLL) glDisable (OPENGL32.DLL) · text: "seLandBatchVBO::Draw" |
| `14032e910` | FUN_14032e910 | 223 | 8 | api: glDrawElements (OPENGL32.DLL) · text: "seBodyBatchVBO::Draw" |
| `14032e9f0` | FUN_14032e9f0 | 49 | 0 | api: glDrawArrays (OPENGL32.DLL) |
| `140331400` | FUN_140331400 | 138 | 149 | api: glEnable (OPENGL32.DLL) glDrawElements (OPENGL32.DLL) glDisable (OPENGL32.DLL) |
| `140331490` | FUN_140331490 | 240 | 9 | api: glDrawElements (OPENGL32.DLL) · text: "seMeshVBO::Draw" |
| `1403315a0` | FUN_1403315a0 | 109 | 0 | api: glEnable (OPENGL32.DLL) glDrawElements (OPENGL32.DLL) glDisable (OPENGL32.DLL) |
| `140331a00` | FUN_140331a00 | 109 | 4 | api: glEnable (OPENGL32.DLL) glDrawElements (OPENGL32.DLL) glDisable (OPENGL32.DLL) |
| `140331c50` | FUN_140331c50 | 87 | 3 | api: glDrawArrays (OPENGL32.DLL) · text: "seBodyPartVBO::DrawRange(): index out of range! " |
| `140331e40` | FUN_140331e40 | 123 | 2 | api: glDrawArrays (OPENGL32.DLL) |
| `140332010` | FUN_140332010 | 106 | 0 | api: glDrawElements (OPENGL32.DLL) glDrawArrays (OPENGL32.DLL) |
| `140334e90` | FUN_140334e90 | 173 | 2 | api: glEnable (OPENGL32.DLL) glDrawElements (OPENGL32.DLL) glDisable (OPENGL32.DLL) |
| `140334f50` | FUN_140334f50 | 1273 | 2 | api: glBlendFunc (OPENGL32.DLL) · text: "seShader::Unbind" |
| `140335fc0` | FUN_140335fc0 | 131 | 0 | api: glDrawElements (OPENGL32.DLL) glDrawArrays (OPENGL32.DLL) |
| `14033fb80` | FUN_14033fb80 | 972 | 1 | api: glDisable (OPENGL32.DLL) glBlendFunc (OPENGL32.DLL) glViewport (OPENGL32.DLL) |
| `140367e40` | FUN_140367e40 | 991 | 2 | api: glBlendFunc (OPENGL32.DLL) FUN_14014aa00 · text: "seFBO::Unbind" |
| `14036bdc0` | FUN_14036bdc0 | 435 | 4 | api: glDeleteTextures (OPENGL32.DLL) |
| `140372b00` | FUN_140372b00 | 1220 | 1 | api: glEnable (OPENGL32.DLL) glClear (OPENGL32.DLL) glDisable (OPENGL32.DLL) · text: "seFBO::Unbind" |
| `140373330` | FUN_140373330 | 1581 | 8 | api: glViewport (OPENGL32.DLL) glBlendFunc (OPENGL32.DLL) glDrawArrays (OPENGL32.DLL) · text: "seShader::Unbind" |
| `140373cd0` | FUN_140373cd0 | 825 | 11 | api: glViewport (OPENGL32.DLL) glBlendFunc (OPENGL32.DLL) glDrawArrays (OPENGL32.DLL) · text: "seGUI::DrawLabelsBuffer" |
| `14038a450` | FUN_14038a450 | 45784 | 4 | api: FUN_14014aa00 FUN_14001b7b0 FUN_14001b890 · resolves: Albedo glacial#masculine · text: "-gui.cfg" |
| `1403ce000` | FUN_1403ce000 | 3483 | 3 | api: glGetTexImage (OPENGL32.DLL) FUN_14014aa00 · text: "seTexture::GetPixelsFromTexture" |
| `1403e1270` | FUN_1403e1270 | 288 | 0 | api: glDeleteTextures (OPENGL32.DLL) · text: "seLoader::AddUpdateTask(): Another update task is already requested " |
| `1403e1d40` | vfunction1 | 32829 | 0 | sePlanetEditor · api: FUN_14001b890 FUN_14001b7b0 · resolves: AlbedoBond AlbedoGeom · text: "Name" |
| `14040e9f0` | FUN_14040e9f0 | 5422 | 1 | api: glEnable (OPENGL32.DLL) glReadBuffer (OPENGL32.DLL) glViewport (OPENGL32.DLL) · text: "PassPreviewTime" |
| `140438490` | FUN_140438490 | 2910 | 1 | api: glEnable (OPENGL32.DLL) glDisable (OPENGL32.DLL) |
| `140439000` | FUN_140439000 | 2070 | 1 | api: glEnable (OPENGL32.DLL) glDisable (OPENGL32.DLL) |
| `140447060` | FUN_140447060 | 202 | 0 | api: glDeleteTextures (OPENGL32.DLL) FUN_14014aa00 |
| `1404474e0` | FUN_1404474e0 | 1393 | 1 | api: glBlendFunc (OPENGL32.DLL) glEnable (OPENGL32.DLL) glDrawElements (OPENGL32.DLL) · text: "seShader::Unbind" |
| `14044a760` | FUN_14044a760 | 1283 | 1 | api: FUN_14014aa00 glFinish (OPENGL32.DLL) EnterCriticalSection (KERNEL32.DLL) · text: "Atmosphere" |
| `14044ac70` | FUN_14044ac70 | 239 | 0 | api: glFinish (OPENGL32.DLL) EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `14044b060` | FUN_14044b060 | 1507 | 1 | api: FUN_14014aa00 glGetTexImage (OPENGL32.DLL) Ordinal_72 (ZLIBWAPI.DLL) · text: "Saving atmosphere model" |
| `14044b650` | FUN_14044b650 | 2721 | 1 | api: Ordinal_68 (ZLIBWAPI.DLL) FUN_14014aa00 glGenTextures (OPENGL32.DLL) · text: "Loading atmosphere model" |
| `14044c100` | FUN_14044c100 | 267 | 0 | api: glGetTexImage (OPENGL32.DLL) FUN_14014aa00 · text: "seAtmosphereModelCache::SaveBinary(): Can't allocate memory for gettin..." |
| `14044c220` | FUN_14044c220 | 1496 | 0 | api: Ordinal_68 (ZLIBWAPI.DLL) FUN_14014aa00 glGenTextures (OPENGL32.DLL) · text: "LoadBinary(): Can't allocate memory for reading data " |
| `14044c8c0` | FUN_14044c8c0 | 4173 | 3 | api: glDisable (OPENGL32.DLL) glGenTextures (OPENGL32.DLL) glBindTexture (OPENGL32.DLL) · text: "transmittanceSampler" |
| `14044db50` | FUN_14044db50 | 3549 | 1 | api: FUN_14014aa00 glGenTextures (OPENGL32.DLL) glTexParameteri (OPENGL32.DLL) · text: "AtmoScatterUniforms" |
| `14044e940` | FUN_14044e940 | 1531 | 3 | api: glDeleteTextures (OPENGL32.DLL) |
| `14044f050` | FUN_14044f050 | 467 | 0 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) glDeleteTextures (OPENGL32.DLL) · text: "Destroying atmospheres " |
| `14044f230` | FUN_14044f230 | 2684 | 1 | api: FUN_14014aa00 glDeleteTextures (OPENGL32.DLL) · text: "seAtmosphereModelCache::Init(): Required extension is unsupported (3D ..." |
| `14044fe70` | FUN_14044fe70 | 6285 | 4 | api: glPolygonMode (OPENGL32.DLL) glLineWidth (OPENGL32.DLL) glCullFace (OPENGL32.DLL) |
| `140451ba0` | FUN_140451ba0 | 106 | 9 | api: glDeleteTextures (OPENGL32.DLL) |
| `140451fe0` | FUN_140451fe0 | 6909 | 4 | api: glDisable (OPENGL32.DLL) glBlendFunc (OPENGL32.DLL) glEnable (OPENGL32.DLL) |
| `140455810` | FUN_140455810 | 1096 | 2 | api: glBlendFunc (OPENGL32.DLL) |
| `140458b10` | FUN_140458b10 | 854 | 3 | api: glEnable (OPENGL32.DLL) glDepthMask (OPENGL32.DLL) glBlendFunc (OPENGL32.DLL) · text: "seShader::Unbind" |
| `1404591a0` | FUN_1404591a0 | 1716 | 3 | api: glEnable (OPENGL32.DLL) glDepthMask (OPENGL32.DLL) glBlendFunc (OPENGL32.DLL) · text: "seFBO::Unbind" |
| `14045acc0` | FUN_14045acc0 | 558 | 1 | api: FUN_14014aa00 glDeleteTextures (OPENGL32.DLL) |
| `14045af00` | FUN_14045af00 | 4438 | 1 | api: FUN_14014aa00 glGetTexImage (OPENGL32.DLL) · text: "InitBodyModels(): Can't create SphereModel[] array. " |
| `14045c730` | FUN_14045c730 | 8045 | 3 | api: glEnable (OPENGL32.DLL) glDisable (OPENGL32.DLL) glDepthFunc (OPENGL32.DLL) · text: "PassLabelsTime" |
| `1404622b0` | FUN_1404622b0 | 3480 | 1 | api: glEnable (OPENGL32.DLL) glDepthMask (OPENGL32.DLL) glDisable (OPENGL32.DLL) · text: "seShader::Unbind" |
| `14046b310` | FUN_14046b310 | 655 | 1 | api: FUN_14014aa00 · resolves: GlobalWindSpeed · text: "GlobalWindSpeed" |
| `14046dde0` | FUN_14046dde0 | 3263 | 1 | api: FUN_14014aa00 · resolves: GlowMode GlowMap · text: "DiffMapAlpha" |
| `14046eab0` | FUN_14046eab0 | 3447 | 2 | api: FUN_14014aa00 · resolves: GlowMode GlowMap · text: "GlowMode" |
| `14046f840` | FUN_14046f840 | 8443 | 1 | api: FUN_14014aa00 · resolves: GlowMode GlowMap · text: "DiffMapAlpha" |
| `14047d1c0` | FUN_14047d1c0 | 4018 | 2 | api: glBlendFunc (OPENGL32.DLL) glDrawElements (OPENGL32.DLL) · text: "RenderStars" |
| `140483370` | FUN_140483370 | 4220 | 4 | api: glBlendFunc (OPENGL32.DLL) glDisable (OPENGL32.DLL) glEnable (OPENGL32.DLL) · text: "seShader::Unbind" |
| `140484400` | FUN_140484400 | 4933 | 2 | api: glBlendFunc (OPENGL32.DLL) glDisable (OPENGL32.DLL) glEnable (OPENGL32.DLL) · text: "seShader::Unbind" |
| `1404877f0` | FUN_1404877f0 | 4648 | 1 | api: glEnable (OPENGL32.DLL) glCullFace (OPENGL32.DLL) glBlendFunc (OPENGL32.DLL) · text: "seShader::Unbind" |
| `14048dd70` | FUN_14048dd70 | 8533 | 1 | api: glBlendFunc (OPENGL32.DLL) glDrawArrays (OPENGL32.DLL) · text: "seShader::Unbind" |
| `140496e30` | FUN_140496e30 | 199 | 5 | api: glDrawElements (OPENGL32.DLL) |
| `140496f00` | FUN_140496f00 | 199 | 5 | api: glDrawElements (OPENGL32.DLL) |
| `1404a5ab0` | FUN_1404a5ab0 | 7675 | 1 | api: glBlendFunc (OPENGL32.DLL) · text: "PassSysModelTime" |
| `1404aa4c0` | FUN_1404aa4c0 | 1887 | 1 | api: glCullFace (OPENGL32.DLL) glDisable (OPENGL32.DLL) glPolygonMode (OPENGL32.DLL) · text: "RenderLandNodesTime" |
| `1404aaca0` | FUN_1404aaca0 | 1578 | 1 | api: glLineWidth (OPENGL32.DLL) glIsEnabled (OPENGL32.DLL) glDisable (OPENGL32.DLL) · text: "seShader::Unbind" |
| `1404ab2d0` | FUN_1404ab2d0 | 1540 | 1 | api: glLineWidth (OPENGL32.DLL) glIsEnabled (OPENGL32.DLL) glDisable (OPENGL32.DLL) · text: "seShader::Unbind" |
| `1404ac4f0` | FUN_1404ac4f0 | 1111 | 8 | api: glEnable (OPENGL32.DLL) glBlendFunc (OPENGL32.DLL) glCullFace (OPENGL32.DLL) · text: "PassLandNodesTime" |
| `1404b0a60` | FUN_1404b0a60 | 781 | 4 | api: glTexParameteri (OPENGL32.DLL) |
| `1404b7b20` | FUN_1404b7b20 | 1058 | 2 | api: glDisable (OPENGL32.DLL) glEnable (OPENGL32.DLL) · text: "seTextureGenerator::UploadPlanetHeightMap" |
| `1404b9f00` | FUN_1404b9f00 | 1392 | 4 | api: glDisable (OPENGL32.DLL) glPolygonMode (OPENGL32.DLL) glLineWidth (OPENGL32.DLL) · text: "seFBO::Unbind" |
| `1404c7460` | FUN_1404c7460 | 4389 | 4 | api: glBlendFunc (OPENGL32.DLL) · text: "seShader::Unbind" |
| `1404d4100` | FUN_1404d4100 | 7734 | 1 | api: glBlendFunc (OPENGL32.DLL) glEnable (OPENGL32.DLL) glPolygonOffset (OPENGL32.DLL) |
| `1404dd010` | FUN_1404dd010 | 9284 | 7 | api: glEnable (OPENGL32.DLL) glDepthMask (OPENGL32.DLL) glDisable (OPENGL32.DLL) |
| `1404e0030` | FUN_1404e0030 | 299 | 2 | api: glEnable (OPENGL32.DLL) glDrawElements (OPENGL32.DLL) glDisable (OPENGL32.DLL) · text: "seRingVBO::Draw" |
| `1404e0b50` | FUN_1404e0b50 | 6035 | 2 | api: glBlendFunc (OPENGL32.DLL) glPolygonMode (OPENGL32.DLL) glLineWidth (OPENGL32.DLL) |
| `1404e22f0` | FUN_1404e22f0 | 2265 | 2 | api: glBlendFunc (OPENGL32.DLL) glPolygonMode (OPENGL32.DLL) glLineWidth (OPENGL32.DLL) |
| `1404e2bd0` | FUN_1404e2bd0 | 7842 | 2 | api: glDisable (OPENGL32.DLL) glBlendFunc (OPENGL32.DLL) glPolygonMode (OPENGL32.DLL) |
| `1404e5000` | FUN_1404e5000 | 333 | 6 | api: FUN_14014aa00 glDeleteTextures (OPENGL32.DLL) |
| `1404eb190` | FUN_1404eb190 | 45382 | 2 | api: FUN_14001b7b0 FUN_14001b890 FUN_1405ee1b0 · resolves: Albedo AlbedoBond · text: " ParentBody     "" |
| `140519110` | FUN_140519110 | 3811 | 2 | api: glDisable (OPENGL32.DLL) glEnable (OPENGL32.DLL) · text: "seShader::Unbind" |
| `140527180` | FUN_140527180 | 1395 | 1 | api: glPolygonMode (OPENGL32.DLL) glEnable (OPENGL32.DLL) · text: "PassShipsTime" |
| `140527700` | FUN_140527700 | 1087 | 1 | api: glPolygonMode (OPENGL32.DLL) glEnable (OPENGL32.DLL) · text: "PassShipsTime" |
| `140527b50` | FUN_140527b50 | 585 | 2 | api: glBlendFunc (OPENGL32.DLL) · text: "seShader::Unbind" |
| `140528000` | FUN_140528000 | 7849 | 3 | api: glPolygonMode (OPENGL32.DLL) glEnable (OPENGL32.DLL) glDepthMask (OPENGL32.DLL) · text: "PassShipsTime" |
| `140529ec0` | FUN_140529ec0 | 1782 | 2 | api: glDisable (OPENGL32.DLL) glEnable (OPENGL32.DLL) glDepthMask (OPENGL32.DLL) · text: "PassShipsTime" |
| `140541e10` | FUN_140541e10 | 7427 | 1 | api: glBlendFunc (OPENGL32.DLL) glDrawArrays (OPENGL32.DLL) · text: "seShader::Unbind" |
| `140544bd0` | FUN_140544bd0 | 8406 | 2 | api: glBlendFunc (OPENGL32.DLL) glDrawArrays (OPENGL32.DLL) · text: "seShader::Unbind" |
| `140547110` | FUN_140547110 | 4262 | 2 | api: glBlendFunc (OPENGL32.DLL) glDisable (OPENGL32.DLL) glEnable (OPENGL32.DLL) · text: "seShader::Unbind" |
| `1405481c0` | FUN_1405481c0 | 4236 | 2 | api: glBlendFunc (OPENGL32.DLL) glDisable (OPENGL32.DLL) glEnable (OPENGL32.DLL) · text: "seShader::Unbind" |
| `14054b0e0` | FUN_14054b0e0 | 3708 | 2 | api: glEnable (OPENGL32.DLL) glDepthMask (OPENGL32.DLL) glBlendFunc (OPENGL32.DLL) · text: "seFBO::Unbind" |
| `140572c60` | FUN_140572c60 | 5373 | 5 | api: glEnable (OPENGL32.DLL) glDepthMask (OPENGL32.DLL) glDisable (OPENGL32.DLL) · text: "seShader::Unbind" |
| `140583940` | FUN_140583940 | 1202 | 2 | api: glBlendFunc (OPENGL32.DLL) glDrawArrays (OPENGL32.DLL) |
| `140587740` | FUN_140587740 | 4625 | 2 | api: glBlendFunc (OPENGL32.DLL) FUN_14014aa00 · text: "seShader::Unbind" |
| `14058f860` | FUN_14058f860 | 1746 | 1 | api: glBlendFunc (OPENGL32.DLL) glEnable (OPENGL32.DLL) glCullFace (OPENGL32.DLL) · text: "seFBO::Unbind" |
| `140590070` | FUN_140590070 | 4464 | 1 | api: glFinish (OPENGL32.DLL) glDeleteTextures (OPENGL32.DLL) Sleep (KERNEL32.DLL) · text: "PassFrameTime" |
| `1405911f0` | FUN_1405911f0 | 761 | 1 | api: QueryPerformanceCounter (KERNEL32.DLL) SwitchToThread (KERNEL32.DLL) wglSwapLayerBuffers (OPENGL32.DLL) · text: "Swapping buffers failed with error code: %d " |
| `1405916c0` | FUN_1405916c0 | 5051 | 1 | api: FUN_14014aa00 glDeleteTextures (OPENGL32.DLL) SDL_JoystickClose (SDL2.DLL) · text: " DESTROYING UNIVERSE " |
| `1405a56e0` | vfunction21 | 1109 | 0 | seOculus · api: glDrawBuffer (OPENGL32.DLL) · text: "seOculusRift::SubmitFrame(): ovrError_DisplayLost returned " |
| `1405a64a0` | vfunction19 | 5041 | 0 | seOculus · api: FUN_14014aa00 glBlendFunc (OPENGL32.DLL) glDisable (OPENGL32.DLL) · text: "common/VR/Touch_left.cfg" |
| `1405a8b00` | vfunction12 | 619 | 0 | seOculus · api: glViewport (OPENGL32.DLL) · text: "seShader::Unbind" |
| `1405ab590` | FUN_1405ab590 | 164 | 2 | api: glTexParameteri (OPENGL32.DLL) · text: "seOVRRenderBuffer::Unbind" |
| `1405ab640` | FUN_1405ab640 | 168 | 2 | api: glClear (OPENGL32.DLL) glViewport (OPENGL32.DLL) · text: "seOVRRenderBuffer::Bind" |
| `1405cb4d0` | FUN_1405cb4d0 | 2384 | 1 | api: GetCurrentThreadId (KERNEL32.DLL) wglMakeCurrent (OPENGL32.DLL) Sleep (KERNEL32.DLL) · text: "Can't set a GL context for a worker thread %02i, wait and repeat " |
| `1405cc990` | FUN_1405cc990 | 391 | 0 | api: ChoosePixelFormat (GDI32.DLL) SetPixelFormat (GDI32.DLL) wglCreateContext (OPENGL32.DLL) · text: "Creating shared compatibility GL context " |
| `1405ccb20` | FUN_1405ccb20 | 759 | 1 | api: SetPixelFormat (GDI32.DLL) ChoosePixelFormat (GDI32.DLL) wglCreateContext (OPENGL32.DLL) · text: "Initializing worker thread %02i " |
| `1405cd160` | FUN_1405cd160 | 728 | 3 | api: FUN_14014aa00 QueryPerformanceCounter (KERNEL32.DLL) glFinish (OPENGL32.DLL) |
| `1405cd450` | FUN_1405cd450 | 671 | 5 | api: FUN_14014aa00 QueryPerformanceCounter (KERNEL32.DLL) glFinish (OPENGL32.DLL) |
| `1405cda60` | FUN_1405cda60 | 2297 | 3 | api: glFinish (OPENGL32.DLL) EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) · text: "sePBO::BindCopy" |
| `1405d0330` | FUN_1405d0330 | 2513 | 1 | api: glDisable (OPENGL32.DLL) GetTickCount64 (KERNEL32.DLL) glEnable (OPENGL32.DLL) · text: "Download: %5.3f ms " |
| `1405d2430` | FUN_1405d2430 | 120 | 8 | api: glFlush (OPENGL32.DLL) glFinish (OPENGL32.DLL) |
| `1405d5ba0` | FUN_1405d5ba0 | 301 | 0 | api: ShowWindow (USER32.DLL) FUN_14014aa00 ChangeDisplaySettingsExA (USER32.DLL) · text: "Destroying OpenGL context " |
| `1405d5ce0` | FUN_1405d5ce0 | 1894 | 1 | api: GetDC (USER32.DLL) DescribePixelFormat (GDI32.DLL) ChoosePixelFormat (GDI32.DLL) · resolves: wglChoosePixelFormatARB wglCreateContextAttribsARB · text: " INITIALIZING OPENGL " |
| `1405d6450` | FUN_1405d6450 | 858 | 1 | api: GetDC (USER32.DLL) DescribePixelFormat (GDI32.DLL) ChoosePixelFormat (GDI32.DLL) · text: " INITIALIZING OPENGL " |
| `1405d8780` | vfunction21 | 609 | 0 | seVive · api: glFlush (OPENGL32.DLL) |
| `1405d8a50` | vfunction16 | 83 | 0 | seVive · api: glClear (OPENGL32.DLL) glViewport (OPENGL32.DLL) |
| `1405d9550` | vfunction19 | 6134 | 0 | seVive · api: glBlendFunc (OPENGL32.DLL) glDisable (OPENGL32.DLL) glEnable (OPENGL32.DLL) · text: "seShader::Unbind" |
| `1405dad50` | FUN_1405dad50 | 266 | 0 | api: glDeleteTextures (OPENGL32.DLL) |
| `1405dd9a0` | vfunction12 | 522 | 0 | seVive · api: glViewport (OPENGL32.DLL) · text: "seShader::Unbind" |
| `1405ddc90` | vfunction10 | 107 | 0 | seVive · api: glReadBuffer (OPENGL32.DLL) glViewport (OPENGL32.DLL) glClear (OPENGL32.DLL) · text: "seFBO::Bind" |
| `1405de5f0` | FUN_1405de5f0 | 51 | 0 | api: glDeleteTextures (OPENGL32.DLL) |
| `1405de630` | FUN_1405de630 | 360 | 0 | api: glGenTextures (OPENGL32.DLL) glTexParameteri (OPENGL32.DLL) glTexImage2D (OPENGL32.DLL) · text: "seVive::CreateEyeTextures" |
| `1405de7b0` | vfunction4 | 334 | 0 | seVive · api: glDeleteTextures (OPENGL32.DLL) VR_ShutdownInternal (OPENVR_API.DLL) FUN_14014aa00 · text: "Shutting down Steam VR " |
| `1405de910` | vfunction3 | 5644 | 0 | seVive · api: VR_InitInternal2 (OPENVR_API.DLL) VR_IsInterfaceVersionValid (OPENVR_API.DLL) VR_GetGenericInterface (OPENVR_API.DLL) · text: "Initializing VR device " |
| `1405e0420` | FUN_1405e0420 | 179 | 2 | api: glDeleteTextures (OPENGL32.DLL) |
| `1405e75d0` | FUN_1405e75d0 | 2030 | 1 | api: glReadBuffer (OPENGL32.DLL) glViewport (OPENGL32.DLL) glDrawBuffer (OPENGL32.DLL) · text: "seFBO::Bind" |

## sdl-window-input

| address | name | bytes | callers | evidence |
|---|---|---|---|---|
| `140379c10` | FUN_140379c10 | 21128 | 1 | api: FUN_14014aa00 SDL_JoystickGetAxis (SDL2.DLL) · resolves: Allocated	Reserved	Max Allocated	Reserved	Pools · text: "GalNodes %i/%i" |
| `140395bc0` | FUN_140395bc0 | 741 | 1 | api: Mix_PlayingMusicStream (SDL2_MIXER_EXT.DLL) Mix_Playing (SDL2_MIXER_EXT.DLL) |
| `140395eb0` | vfunction5 | 2796 | 0 | seMusicPlayer · api: Mix_FadingMusicStream (SDL2_MIXER_EXT.DLL) Mix_FadingChannel (SDL2_MIXER_EXT.DLL) Mix_PlayingMusicStream (SDL2_MIXER_EXT.DLL) |
| `1403969e0` | FUN_1403969e0 | 131 | 0 | api: Mix_MusicDuration (SDL2_MIXER_EXT.DLL) |
| `140396a70` | FUN_140396a70 | 2713 | 1 | api: FUN_14014aa00 Mix_GetMusicPosition (SDL2_MIXER_EXT.DLL) Mix_PlayingMusicStream (SDL2_MIXER_EXT.DLL) · text: "seMusicPlayer::LoadTrack(): Invalid trackIndex (%i) " |
| `140398500` | FUN_140398500 | 294 | 0 | api: Mix_PlayingMusicStream (SDL2_MIXER_EXT.DLL) Mix_Playing (SDL2_MIXER_EXT.DLL) |
| `140398630` | FUN_140398630 | 629 | 4 | api: Mix_PlayingMusicStream (SDL2_MIXER_EXT.DLL) Mix_Playing (SDL2_MIXER_EXT.DLL) FUN_14014aa00 |
| `1403988b0` | FUN_1403988b0 | 524 | 2 | api: Mix_PlayingMusicStream (SDL2_MIXER_EXT.DLL) Mix_Playing (SDL2_MIXER_EXT.DLL) FUN_14014aa00 |
| `140398e40` | FUN_140398e40 | 108 | 0 | api: Mix_MusicDuration (SDL2_MIXER_EXT.DLL) |
| `140398ec0` | FUN_140398ec0 | 256 | 10 | api: Mix_FadingMusicStream (SDL2_MIXER_EXT.DLL) Mix_FadingChannel (SDL2_MIXER_EXT.DLL) Mix_GetMusicPosition (SDL2_MIXER_EXT.DLL) · text: "seSound::FadeOut(): %s (file "%s") " |
| `140399050` | FUN_140399050 | 532 | 0 | api: Mix_PlayingMusicStream (SDL2_MIXER_EXT.DLL) Mix_Playing (SDL2_MIXER_EXT.DLL) Mix_FadingMusicStream (SDL2_MIXER_EXT.DLL) |
| `140399340` | FUN_140399340 | 165 | 4 | api: Mix_PlayingMusicStream (SDL2_MIXER_EXT.DLL) Mix_Playing (SDL2_MIXER_EXT.DLL) |
| `14039c600` | FUN_14039c600 | 2230 | 1 | api: Mix_PlayingMusicStream (SDL2_MIXER_EXT.DLL) Mix_Playing (SDL2_MIXER_EXT.DLL) FUN_14014aa00 · text: "Track # Pos Duration PausePos Volume State    File name" |
| `140567180` | FUN_140567180 | 51 | 0 | api: Mix_CloseAudio (SDL2_MIXER_EXT.DLL) |
| `1405671c0` | FUN_1405671c0 | 779 | 3 | api: Mix_OpenAudioDevice (SDL2_MIXER_EXT.DLL) SDL_GetError (SDL2.DLL) Mix_OpenAudio (SDL2_MIXER_EXT.DLL) · text: "Opening  audio device: %hs " |
| `1405674e0` | FUN_1405674e0 | 51 | 0 | api: Mix_CloseAudio (SDL2_MIXER_EXT.DLL) |
| `140567520` | FUN_140567520 | 324 | 0 | api: SDL_GetNumAudioDevices (SDL2.DLL) SDL_GetAudioDeviceName (SDL2.DLL) FUN_14014aa00 · text: " INITIALIZING SDL MIXER " |
| `1405676f0` | FUN_1405676f0 | 72 | 0 | api: Mix_HaltMusicStream (SDL2_MIXER_EXT.DLL) Mix_HaltChannel (SDL2_MIXER_EXT.DLL) |
| `140567740` | FUN_140567740 | 144 | 4 | api: Mix_HaltMusicStream (SDL2_MIXER_EXT.DLL) Mix_HaltChannel (SDL2_MIXER_EXT.DLL) Mix_FreeMusic (SDL2_MIXER_EXT.DLL) |
| `1405677e0` | FUN_1405677e0 | 1501 | 3 | api: FUN_14014aa00 FUN_1400a3850 FUN_1400a3b40 |
| `140567e70` | FUN_140567e70 | 55 | 3 | api: Mix_PlayingMusicStream (SDL2_MIXER_EXT.DLL) Mix_Playing (SDL2_MIXER_EXT.DLL) |
| `140567eb0` | FUN_140567eb0 | 116 | 18 | api: Mix_VolumeMusicStream (SDL2_MIXER_EXT.DLL) Mix_Volume (SDL2_MIXER_EXT.DLL) |
| `140567f30` | FUN_140567f30 | 225 | 3 | api: Mix_FadingMusicStream (SDL2_MIXER_EXT.DLL) Mix_FadingChannel (SDL2_MIXER_EXT.DLL) Mix_FadeInMusicStreamPos (SDL2_MIXER_EXT.DLL) · text: "seSound::FadeIn(): %s (file "%s") " |
| `140568020` | FUN_140568020 | 57 | 0 | api: Mix_FadingMusicStream (SDL2_MIXER_EXT.DLL) Mix_FadingChannel (SDL2_MIXER_EXT.DLL) |
| `140568060` | FUN_140568060 | 214 | 0 | api: Mix_FadingMusicStream (SDL2_MIXER_EXT.DLL) Mix_FadingChannel (SDL2_MIXER_EXT.DLL) Mix_GetMusicPosition (SDL2_MIXER_EXT.DLL) · text: "seSound::FadeOut(): %s (file "%s") " |
| `140568140` | FUN_140568140 | 107 | 13 | api: Mix_SetMusicStreamPosition (SDL2_MIXER_EXT.DLL) SDL_GetError (SDL2.DLL) · text: "seSound::SetTimePos(): %s (file "%s") " |
| `140568200` | FUN_140568200 | 244 | 19 | api: Mix_LoadMUS (SDL2_MIXER_EXT.DLL) SDL_RWFromFile (SDL2.DLL) Mix_LoadWAV_RW (SDL2_MIXER_EXT.DLL) · text: "Loading  sound "%s" " |
| `140568320` | FUN_140568320 | 160 | 2 | api: Mix_MusicDuration (SDL2_MIXER_EXT.DLL) Mix_GetMusicPosition (SDL2_MIXER_EXT.DLL) |
| `1405683d0` | FUN_1405683d0 | 212 | 11 | api: Mix_PlayingMusicStream (SDL2_MIXER_EXT.DLL) Mix_Playing (SDL2_MIXER_EXT.DLL) Mix_GetVolumeMusicStream (SDL2_MIXER_EXT.DLL) |
| `140568510` | FUN_140568510 | 57 | 0 | api: Mix_FadingMusicStream (SDL2_MIXER_EXT.DLL) Mix_FadingChannel (SDL2_MIXER_EXT.DLL) |
| `140568550` | FUN_140568550 | 80 | 0 | api: Mix_GetVolumeMusicStream (SDL2_MIXER_EXT.DLL) Mix_Volume (SDL2_MIXER_EXT.DLL) |
| `1405685b0` | FUN_1405685b0 | 118 | 13 | api: Mix_PlayMusicStream (SDL2_MIXER_EXT.DLL) Mix_PlayChannelTimed (SDL2_MIXER_EXT.DLL) Mix_Volume (SDL2_MIXER_EXT.DLL) |
| `140568630` | FUN_140568630 | 580 | 2 | api: Mix_PlayingMusicStream (SDL2_MIXER_EXT.DLL) Mix_Playing (SDL2_MIXER_EXT.DLL) Mix_HaltMusicStream (SDL2_MIXER_EXT.DLL) |
| `140568890` | FUN_140568890 | 132 | 0 | api: Mix_HaltMusicStream (SDL2_MIXER_EXT.DLL) Mix_HaltChannel (SDL2_MIXER_EXT.DLL) |
| `140569030` | FUN_140569030 | 471 | 4 | api: Mix_PlayingMusicStream (SDL2_MIXER_EXT.DLL) Mix_Playing (SDL2_MIXER_EXT.DLL) Mix_GetVolumeMusicStream (SDL2_MIXER_EXT.DLL) |
| `1405b1840` | FUN_1405b1840 | 3543 | 1 | api: SDL_JoystickGetAxis (SDL2.DLL) |
| `1405b6c00` | FUN_1405b6c00 | 283 | 0 | api: SDL_JoystickGetAxis (SDL2.DLL) |
| `1405b7300` | FUN_1405b7300 | 447 | 48 | api: SDL_GameControllerGetAxis (SDL2.DLL) SDL_JoystickGetAxis (SDL2.DLL) |
| `1405ba8f0` | FUN_1405ba8f0 | 32024 | 1 | api: SDL_NumJoysticks (SDL2.DLL) SDL_JoystickOpen (SDL2.DLL) SDL_GetError (SDL2.DLL) · text: "Initializing controller " |
| `1405c2610` | FUN_1405c2610 | 112 | 0 | api: SDL_JoystickClose (SDL2.DLL) SDL_GameControllerClose (SDL2.DLL) |
| `1405c2690` | FUN_1405c2690 | 2290 | 1 | api: SDL_PollEvent (SDL2.DLL) |
| `1405c5040` | FUN_1405c5040 | 358 | 0 | api: SDL_JoystickGetAxis (SDL2.DLL) · text: "Name: %s " |
| `1405ca0c0` | FUN_1405ca0c0 | 89 | 0 | api: SDL_LoadObject (SDL2.DLL) SDL_LoadFunction (SDL2.DLL) · text: "SHCORE.DLL" |
| `1405d6ab0` | FUN_1405d6ab0 | 183 | 3 | api: Mix_HaltMusicStream (SDL2_MIXER_EXT.DLL) Mix_HaltChannel (SDL2_MIXER_EXT.DLL) |

## steam-api

| address | name | bytes | callers | evidence |
|---|---|---|---|---|
| `140069bf0` | FUN_140069bf0 | 39 | 0 | api: SteamAPI_GetHSteamUser (STEAM_API64.DLL) SteamInternal_FindOrCreateUserInterface (STEAM_API64.DLL) · resolves: SteamFriends017 · text: "SteamFriends017" |
| `140069c20` | FUN_140069c20 | 33 | 0 | api: SteamInternal_FindOrCreateUserInterface (STEAM_API64.DLL) · resolves: SteamUtils010 · text: "SteamUtils010" |
| `140069c50` | FUN_140069c50 | 39 | 0 | api: SteamAPI_GetHSteamUser (STEAM_API64.DLL) SteamInternal_FindOrCreateUserInterface (STEAM_API64.DLL) · resolves: SteamUser021 · text: "SteamUser021" |
| `140069c80` | FUN_140069c80 | 39 | 0 | api: SteamAPI_GetHSteamUser (STEAM_API64.DLL) SteamInternal_FindOrCreateUserInterface (STEAM_API64.DLL) · resolves: STEAMUGC_INTERFACE_VERSION014 · text: "STEAMUGC_INTERFACE_VERSION014" |
| `140069cb0` | FUN_140069cb0 | 39 | 0 | api: SteamAPI_GetHSteamUser (STEAM_API64.DLL) SteamInternal_FindOrCreateUserInterface (STEAM_API64.DLL) · resolves: STEAMAPPS_INTERFACE_VERSION008 · text: "STEAMAPPS_INTERFACE_VERSION008" |
| `140069ce0` | FUN_140069ce0 | 31 | 0 | api: SteamInternal_CreateInterface (STEAM_API64.DLL) · resolves: SteamClient020 · text: "SteamClient020" |
| `140583fa0` | FUN_140583fa0 | 248 | 0 | resolves: Steam · text: "Steam" |
| `1405a0c70` | FUN_1405a0c70 | 1402 | 1 | api: SteamAPI_RunCallbacks (STEAM_API64.DLL) Sleep (KERNEL32.DLL) SteamInternal_ContextInit (STEAM_API64.DLL) |
| `1405a1200` | FUN_1405a1200 | 304 | 2 | api: SteamInternal_ContextInit (STEAM_API64.DLL) SteamAPI_UnregisterCallResult (STEAM_API64.DLL) SteamAPI_RegisterCallResult (STEAM_API64.DLL) |
| `1405a1340` | FUN_1405a1340 | 50 | 0 | api: SteamAPI_RunCallbacks (STEAM_API64.DLL) Sleep (KERNEL32.DLL) |
| `1405a14f0` | FUN_1405a14f0 | 557 | 0 | api: SteamInternal_ContextInit (STEAM_API64.DLL) · text: "Callback failed " |
| `1405a17a0` | FUN_1405a17a0 | 207 | 0 | api: SteamAPI_Init (STEAM_API64.DLL) SteamInternal_ContextInit (STEAM_API64.DLL) MessageBoxW (USER32.DLL) · text: "Initializing Steam interface " |
| `1405a18a0` | FUN_1405a18a0 | 776 | 3 | api: SteamInternal_ContextInit (STEAM_API64.DLL) FUN_14014aa00 |
| `1405d30b0` | FUN_1405d30b0 | 8177 | 1 | api: FindWindowW (USER32.DLL) SendMessageW (USER32.DLL) SteamAPI_RestartAppIfNecessary (STEAM_API64.DLL) · text: "DetectVersionChange" |
| `1406293a0` | CCallResult<seSteamInterface,SteamUGCQueryCompleted_t>_Constructor_or_Destructor | 138 | 0 | CCallResult<seSteamInterface,SteamUGCQueryCompleted_t> · api: SteamAPI_UnregisterCallResult (STEAM_API64.DLL) |

## media-codec-image

| address | name | bytes | callers | evidence |
|---|---|---|---|---|
| `14016a7a0` | FUN_14016a7a0 | 3191 | 1 | api: FUN_14014aa00 Ordinal_72 (ZLIBWAPI.DLL) Ordinal_62 (ZLIBWAPI.DLL) · text: "AbsMagn" |
| `140174620` | FUN_140174620 | 462 | 1 | api: Ordinal_68 (ZLIBWAPI.DLL) |
| `1401751e0` | FUN_1401751e0 | 1868 | 1 | api: Ordinal_68 (ZLIBWAPI.DLL) FUN_1401411cc FUN_14014aa00 · text: "Loading "%s" " |
| `140175940` | FUN_140175940 | 2617 | 1 | api: Ordinal_68 (ZLIBWAPI.DLL) FUN_1401411cc FUN_14014aa00 · text: "Loading "%s" " |
| `140176400` | FUN_140176400 | 1067 | 1 | api: FUN_14014aa00 Ordinal_72 (ZLIBWAPI.DLL) Ordinal_62 (ZLIBWAPI.DLL) · text: "Saving DEA ephemerides" |
| `140176840` | FUN_140176840 | 1337 | 1 | api: Ordinal_68 (ZLIBWAPI.DLL) FUN_14014aa00 Ordinal_72 (ZLIBWAPI.DLL) · text: "Loading DEA ephemerides" |
| `14017b2a0` | FUN_14017b2a0 | 1928 | 1 | api: FUN_14014aa00 · resolves: sws_scale av_write_trailer · text: "avcodec_send_frame" |
| `14017d610` | FUN_14017d610 | 166 | 0 | resolves: av_write_trailer · text: "avcodec_send_frame" |
| `14017d6c0` | FUN_14017d6c0 | 321 | 0 | resolves: sws_scale · text: "sws_scale" |
| `14017d810` | FUN_14017d810 | 237 | 5 | resolves: av_interleaved_write_frame · text: "avcodec_receive_packet" |
| `14017d950` | FUN_14017d950 | 291 | 0 | resolves: av_write_trailer · text: "avcodec_send_frame" |
| `140180220` | FUN_140180220 | 1787 | 3 | resolves: av_frame_get_buffer · text: "seVideoRecorder::CreateStream(): Trying encoder: "%s" " |
| `140181a10` | FUN_140181a10 | 12777 | 3 | api: LoadLibraryA (KERNEL32.DLL) GetProcAddress (KERNEL32.DLL) FUN_14014aa00 · resolves: av_codec_iterate av_packet_alloc · text: "avcodec-62.dll" |
| `1401855f0` | FUN_1401855f0 | 206 | 2 | api: TIFFClose (TIFF.DLL) FUN_14014aa00 png_write_end (LIBPNG16.DLL) |
| `1401856d0` | FUN_1401856d0 | 736 | 3 | api: TIFFWriteScanline (TIFF.DLL) png_write_row (LIBPNG16.DLL) |
| `1401859c0` | FUN_1401859c0 | 1522 | 2 | api: TIFFSetErrorHandler (TIFF.DLL) TIFFOpen (TIFF.DLL) TIFFSetField (TIFF.DLL) · text: "seImage::Create(): Unsupported image format: "%s" " |
| `140185ff0` | FUN_140185ff0 | 59 | 0 | api: png_write_end (LIBPNG16.DLL) png_destroy_write_struct (LIBPNG16.DLL) |
| `140186500` | FUN_140186500 | 402 | 0 | api: png_create_write_struct_2 (LIBPNG16.DLL) png_create_info_struct (LIBPNG16.DLL) png_destroy_write_struct (LIBPNG16.DLL) · text: "1.6.36" |
| `1401866c0` | FUN_1401866c0 | 400 | 0 | api: TIFFSetErrorHandler (TIFF.DLL) TIFFOpen (TIFF.DLL) TIFFSetField (TIFF.DLL) · text: "seImage::CreateTIF(): Can't save TIFF file " |
| `1401870f0` | FUN_1401870f0 | 1749 | 1 | api: Ordinal_68 (ZLIBWAPI.DLL) FUN_14014aa00 · text: "seImage::LoadTGA(): Unsupported bit depth - %d " |
| `1401877d0` | FUN_1401877d0 | 840 | 1 | api: Ordinal_68 (ZLIBWAPI.DLL) png_sig_cmp (LIBPNG16.DLL) png_create_read_struct_2 (LIBPNG16.DLL) · text: "seImage::LoadPNG(): Invalid PNG header " |
| `140187b20` | FUN_140187b20 | 782 | 1 | api: TIFFSetErrorHandler (TIFF.DLL) TIFFClientOpen (TIFF.DLL) TIFFGetField (TIFF.DLL) · text: "seImage::LoadTIF(): Can't load TIFF file " |
| `140188860` | FUN_140188860 | 1199 | 1 | api: Ordinal_68 (ZLIBWAPI.DLL) · text: "seImage::LoadDDS(): Invalid DDS header " |
| `140188d40` | FUN_140188d40 | 96 | 0 | api: Ordinal_70 (ZLIBWAPI.DLL) |
| `140188de0` | FUN_140188de0 | 87 | 0 | api: Ordinal_68 (ZLIBWAPI.DLL) |
| `140188fd0` | FUN_140188fd0 | 254 | 0 | api: Ordinal_68 (ZLIBWAPI.DLL) |
| `1401890e0` | FUN_1401890e0 | 159 | 0 | api: Ordinal_68 (ZLIBWAPI.DLL) |
| `1401891a0` | FUN_1401891a0 | 40 | 0 | api: png_get_io_ptr (LIBPNG16.DLL) |
| `1401891d0` | FUN_1401891d0 | 66 | 0 | api: png_get_io_ptr (LIBPNG16.DLL) |
| `140189220` | FUN_140189220 | 110 | 0 | api: png_get_io_ptr (LIBPNG16.DLL) Ordinal_68 (ZLIBWAPI.DLL) |
| `1401e4e40` | FUN_1401e4e40 | 3386 | 1 | api: Ordinal_68 (ZLIBWAPI.DLL) FUN_14014aa00 Ordinal_70 (ZLIBWAPI.DLL) · text: "No JPL ephemerides file specified. DExxx orbital solutions will not wo..." |
| `14026c610` | FUN_14026c610 | 6278 | 2 | api: FUN_14014aa00 Ordinal_72 (ZLIBWAPI.DLL) Ordinal_62 (ZLIBWAPI.DLL) · text: " pseudo.cfg" |
| `14028a350` | FUN_14028a350 | 352 | 0 | api: Ordinal_61 (ZLIBWAPI.DLL) Ordinal_101 (ZLIBWAPI.DLL) Ordinal_79 (ZLIBWAPI.DLL) · text: "[REDACTED_PAK_KEY]" |
| `14028cb80` | FUN_14028cb80 | 982 | 1 | api: Ordinal_61 (ZLIBWAPI.DLL) Ordinal_63 (ZLIBWAPI.DLL) Ordinal_65 (ZLIBWAPI.DLL) · text: "LOADING PAK FILES:  "%S"" |
| `14028d220` | FUN_14028d220 | 2168 | 1 | api: Ordinal_68 (ZLIBWAPI.DLL) FUN_14014aa00 Ordinal_72 (ZLIBWAPI.DLL) · text: "Loading "%s" " |
| `14028daa0` | FUN_14028daa0 | 1409 | 1 | api: FUN_14014aa00 Ordinal_72 (ZLIBWAPI.DLL) Ordinal_62 (ZLIBWAPI.DLL) · text: "seFileManager::SaveDataToCache(): Can't create the file "%s" " |
| `1402956a0` | FUN_1402956a0 | 967 | 4 | api: Ordinal_68 (ZLIBWAPI.DLL) FUN_14014aa00 Ordinal_72 (ZLIBWAPI.DLL) · text: "%s(): Can't open the file "%s" " |
| `1402964f0` | FUN_1402964f0 | 289 | 1 | api: Ordinal_68 (ZLIBWAPI.DLL) |
| `140296c50` | FUN_140296c50 | 275 | 1 | api: Ordinal_72 (ZLIBWAPI.DLL) Ordinal_67 (ZLIBWAPI.DLL) |
| `140296d70` | FUN_140296d70 | 68 | 0 | api: Ordinal_70 (ZLIBWAPI.DLL) |
| `140296dc0` | FUN_140296dc0 | 232 | 15 | api: Ordinal_64 (ZLIBWAPI.DLL) |
| `1402974f0` | FUN_1402974f0 | 1575 | 35 | api: GetCurrentThreadId (KERNEL32.DLL) FUN_14014aa00 Ordinal_61 (ZLIBWAPI.DLL) · text: "[REDACTED_PAK_KEY]" |
| `140297b30` | FUN_140297b30 | 105 | 0 | api: Ordinal_68 (ZLIBWAPI.DLL) |
| `140297ba0` | FUN_140297ba0 | 170 | 11 | api: FUN_14014aa00 Ordinal_72 (ZLIBWAPI.DLL) Ordinal_62 (ZLIBWAPI.DLL) |
| `140297c90` | FUN_140297c90 | 570 | 2 | api: Ordinal_68 (ZLIBWAPI.DLL) FUN_1401411cc · text: "seFile::ReadLine(): Can't allocate the buffer " |
| `140297fe0` | FUN_140297fe0 | 868 | 1 | api: Ordinal_68 (ZLIBWAPI.DLL) FUN_14014aa00 Ordinal_72 (ZLIBWAPI.DLL) · text: "seGalaxyCatalog::LoadBulgeLookupTexture" |
| `140298870` | FUN_140298870 | 1000 | 24 | api: FUN_14014aa00 Ordinal_72 (ZLIBWAPI.DLL) Ordinal_62 (ZLIBWAPI.DLL) · text: "%s(): Can't create the file "%s" " |
| `14029ab70` | FUN_14029ab70 | 2673 | 1 | api: Ordinal_68 (ZLIBWAPI.DLL) FUN_14014aa00 Ordinal_72 (ZLIBWAPI.DLL) · text: "Loading galaxy model" |
| `14029b7a0` | FUN_14029b7a0 | 1476 | 2 | api: FUN_14014aa00 Ordinal_72 (ZLIBWAPI.DLL) Ordinal_62 (ZLIBWAPI.DLL) · text: "Saving galaxy model" |
| `1402a5810` | FUN_1402a5810 | 1077 | 2 | api: FUN_14014aa00 Ordinal_72 (ZLIBWAPI.DLL) Ordinal_62 (ZLIBWAPI.DLL) · text: "Saving mesh" |
| `1402a5c50` | FUN_1402a5c50 | 4460 | 2 | api: FUN_14014aa00 Ordinal_72 (ZLIBWAPI.DLL) Ordinal_62 (ZLIBWAPI.DLL) · text: "Loading mesh" |
| `1402b1e30` | FUN_1402b1e30 | 1639 | 2 | api: FUN_14014aa00 Ordinal_72 (ZLIBWAPI.DLL) Ordinal_62 (ZLIBWAPI.DLL) · text: "Saving nebula model" |
| `1402b24a0` | FUN_1402b24a0 | 2922 | 1 | api: FUN_14014aa00 Ordinal_68 (ZLIBWAPI.DLL) Ordinal_72 (ZLIBWAPI.DLL) · text: "Loading nebula model" |
| `1402c0040` | FUN_1402c0040 | 1465 | 1 | api: FUN_14014aa00 Ordinal_72 (ZLIBWAPI.DLL) Ordinal_62 (ZLIBWAPI.DLL) · text: "Script::Load(): Can't open the file "%s" " |
| `1402c0830` | FUN_1402c0830 | 802 | 11 | api: FUN_14014aa00 Ordinal_68 (ZLIBWAPI.DLL) Ordinal_72 (ZLIBWAPI.DLL) · text: "Loading script "%s" " |
| `1402c1c10` | FUN_1402c1c10 | 808 | 4 | api: FUN_14014aa00 Ordinal_72 (ZLIBWAPI.DLL) Ordinal_62 (ZLIBWAPI.DLL) · text: "Saving  script "%s" " |
| `1402c7c70` | FUN_1402c7c70 | 1194 | 42 | api: Ordinal_68 (ZLIBWAPI.DLL) FUN_14014aa00 Ordinal_72 (ZLIBWAPI.DLL) · text: "Loading script" |
| `1402cc720` | FUN_1402cc720 | 769 | 1 | api: FUN_14014aa00 Ordinal_72 (ZLIBWAPI.DLL) Ordinal_62 (ZLIBWAPI.DLL) · text: "Saving   shader "%s" " |
| `1402cca30` | FUN_1402cca30 | 1123 | 1 | api: Ordinal_68 (ZLIBWAPI.DLL) FUN_14014aa00 Ordinal_72 (ZLIBWAPI.DLL) · text: "Loading shader" |
| `140336800` | FUN_140336800 | 1559 | 1 | api: Ordinal_68 (ZLIBWAPI.DLL) FUN_1401411cc FUN_14014aa00 · text: "Loading console history" |
| `140475000` | FUN_140475000 | 2430 | 1 | api: FUN_14014aa00 Ordinal_72 (ZLIBWAPI.DLL) Ordinal_62 (ZLIBWAPI.DLL) · text: "SpecClass" |
| `140475990` | FUN_140475990 | 1550 | 1 | api: Ordinal_68 (ZLIBWAPI.DLL) FUN_14014aa00 Ordinal_72 (ZLIBWAPI.DLL) · text: "Loading star catalog" |
| `1404787c0` | FUN_1404787c0 | 3699 | 1 | api: FUN_14014aa00 Ordinal_72 (ZLIBWAPI.DLL) Ordinal_62 (ZLIBWAPI.DLL) · text: "Loading script" |
| `1405560d0` | FUN_1405560d0 | 4008 | 0 | api: FUN_14014aa00 Ordinal_72 (ZLIBWAPI.DLL) Ordinal_62 (ZLIBWAPI.DLL) · text: "Loading script" |
| `140565b00` | FUN_140565b00 | 2591 | 3 | api: FUN_14014aa00 Ordinal_72 (ZLIBWAPI.DLL) Ordinal_62 (ZLIBWAPI.DLL) · text: "Loading script" |
| `140584180` | FUN_140584180 | 4310 | 1 | api: FUN_14014aa00 Ordinal_72 (ZLIBWAPI.DLL) Ordinal_62 (ZLIBWAPI.DLL) · text: "Loading DLC config " |

## scripting

| address | name | bytes | callers | evidence |
|---|---|---|---|---|
| `140015140` | FUN_140015140 | 60 | 0 | text: "ExitToMenuOnScriptError" |
| `1400185f0` | FUN_1400185f0 | 56 | 0 | text: "OpenMenuIfScriptError" |
| `1400d6640` | FUN_1400d6640 | 816 | 0 | text: "fallback-script" |
| `1400ecac0` | FUN_1400ecac0 | 1341 | 0 | text: "postscript-cmaps" |
| `1400f3760` | FUN_1400f3760 | 2544 | 0 | text: "postscript-cmaps" |
| `1400f4a10` | FUN_1400f4a10 | 124 | 0 | text: "postscript-font-name" |
| `1400fec50` | FUN_1400fec50 | 875 | 0 | text: "postscript-cmaps" |
| `1401068c0` | FUN_1401068c0 | 376 | 0 | text: "postscript-cmaps" |
| `140116230` | FUN_140116230 | 1277 | 0 | text: "postscript-cmaps" |
| `14019ec80` | FUN_14019ec80 | 3859 | 0 | api: FUN_14014aa00 GetSaveFileNameA (COMDLG32.DLL) · text: "SE planet preset (*.cfg)" |
| `14019fc60` | FUN_14019fc60 | 1179 | 1 | api: FUN_1400a35a0 FUN_14014aa00 · text: "_new.cfg" |
| `1401b80c0` | FUN_1401b80c0 | 626 | 3 | api: FUN_14014aa00 · text: "-db.cfg" |
| `1401b8340` | FUN_1401b8340 | 459 | 1 | api: FUN_14014aa00 · text: "-db.cfg" |
| `1401b95a0` | FUN_1401b95a0 | 1401 | 3 | api: FUN_14014aa00 · text: "-db.cfg" |
| `1401ef4f0` | FUN_1401ef4f0 | 177 | 0 | text: "seUniformDescriptorStorage::Init(): Can't allocate memory for shader[]..." |
| `1401f0b70` | FUN_1401f0b70 | 612 | 1 | api: GetCurrentThreadId (KERNEL32.DLL) FUN_14014aa00 · text: "seShaderUniformDescriptor::SaveUniformIncludeFile" |
| `1401f0fb0` | FUN_1401f0fb0 | 3535 | 1 | api: FUN_1400a35a0 FUN_14014aa00 · text: "seShaderUniformDescriptor::ReadFromScript(): Can't load the uniform co..." |
| `1401f5510` | FUN_1401f5510 | 415 | 9 | api: FUN_14014aa00 · text: "Saving  script "%s" " |
| `1401f5c80` | FUN_1401f5c80 | 1894 | 1 | api: FUN_14014aa00 · text: "seSpacecraft::LoadStaticShip(): Can't load the scheme script of spacec..." |
| `14020ec50` | ~seContainer<seDomeMenu,void_(__cdecl_seDomeMenu::*)(void)___ptr64> | 604 | 1 | seContainer<seDomeMenu,void_(__cdecl_seDomeMenu::*)(void)___ptr64> · api: FUN_14014aa00 · text: "menu/Dome.cfg" |
| `140214a10` | FUN_140214a10 | 1703 | 1 | api: FUN_14014aa00 · text: "Parent" |
| `1402170d0` | FUN_1402170d0 | 966 | 0 | api: FUN_14014aa00 · text: "Saving custom model "%s" " |
| `14021ae70` | deleting_destructor | 8545 | 0 | seNebulaEditor · api: FUN_14014aa00 · text: "Edit dust component" |
| `140233ee0` | vfunction1 | 33740 | 0 | seUberSettingsDialog · api: FUN_14001b890 FUN_14001b7b0 · text: "Form" |
| `140261780` | FUN_140261780 | 1402 | 3 | api: FUN_14014aa00 · text: "Loading constellations catalog " |
| `1402643f0` | FUN_1402643f0 | 1773 | 1 | api: FUN_14014aa00 EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) · text: "Re-creating galaxy model "%s" " |
| `140269f90` | FUN_140269f90 | 1428 | 1 | api: FUN_14014aa00 · text: "seLensFlareEffect::Init(): Can't allocate memory for LensFlareSource[]..." |
| `14026c0b0` | FUN_14026c0b0 | 674 | 2 | api: FUN_14014aa00 · text: " flares.cfg" |
| `14026c360` | FUN_14026c360 | 674 | 2 | api: FUN_14014aa00 · text: " ghosts.cfg" |
| `14026e8b0` | FUN_14026e8b0 | 1839 | 1 | api: FUN_14014aa00 EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) · text: "Re-creating nebula model "%s" " |
| `140288db0` | FUN_140288db0 | 455 | 2 | api: FUN_14014aa00 · text: "preset-potato.cfg" |
| `1402a6e00` | FUN_1402a6e00 | 1648 | 1 | api: EnterCriticalSection (KERNEL32.DLL) FUN_14014aa00 · text: "No new materials, materials library has not been created " |
| `1402a7480` | FUN_1402a7480 | 6695 | 3 | api: FUN_14014aa00 · text: "Saving  script "%s" " |
| `1402b1360` | FUN_1402b1360 | 2756 | 2 | api: FUN_14014aa00 · text: "New sprite model stats (nebula model "%s" in the script "%s"): " |
| `1402b6470` | FUN_1402b6470 | 593 | 0 | api: GetOpenFileNameA (COMDLG32.DLL) FUN_14014aa00 · text: "SE Script (*.se)" |
| `1402c59d0` | FUN_1402c59d0 | 422 | 3 | text: "seScript::LoadFromString(): Can't allocate memory (%f bytes) to execut..." |
| `1402dc0c0` | FUN_1402dc0c0 | 4785 | 6 | api: FUN_14014aa00 · text: "UseForObject" |
| `14036a560` | FUN_14036a560 | 6124 | 2 | api: FUN_14014aa00 · text: "MenuScript" |
| `140374560` | FUN_140374560 | 4896 | 3 | api: FUN_14014aa00 DestroyCursor (USER32.DLL) · text: " skin.cfg" |
| `140385070` | FUN_140385070 | 4754 | 2 | api: FUN_14014aa00 FUN_1400a3950 FUN_1400a36f0 · text: "seStringStorage::ImportCSV(): Can't find the Localizor locale name for..." |
| `140386320` | FUN_140386320 | 4039 | 0 | api: FUN_14014aa00 · text: "Localizor/" |
| `140389450` | FUN_140389450 | 3234 | 1 | api: FUN_14014aa00 FUN_1400a31f0 · text: "0 localizations found " |
| `140397fb0` | FUN_140397fb0 | 1343 | 1 | api: FUN_14014aa00 · text: "context.cfg" |
| `1403ef780` | FUN_1403ef780 | 1429 | 0 | api: FUN_14014aa00 · text: "%s F%03i" |
| `1403efd30` | FUN_1403efd30 | 1696 | 1 | api: FUN_14014aa00 · text: "%s %02i" |
| `1403f2f10` | FUN_1403f2f10 | 1782 | 1 | api: FUN_14014aa00 · text: "Faction" |
| `140489460` | FUN_140489460 | 1931 | 2 | api: FUN_14014aa00 · text: "UseForObject" |
| `140489c00` | FUN_140489c00 | 894 | 2 | api: FUN_14014aa00 · text: "Repeat" |
| `14048b7b0` | FUN_14048b7b0 | 1269 | 3 | api: FUN_14014aa00 · text: "Reloading custom model "%s" " |
| `14048c150` | FUN_14048c150 | 310 | 0 | api: FUN_14014aa00 · text: "Saving custom model "%s" " |
| `1404eafc0` | FUN_1404eafc0 | 444 | 2 | api: FUN_14014aa00 · text: "seSolarSystem::ExportToScript(): Error exporting body "%s" " |
| `140516890` | FUN_140516890 | 428 | 1 | api: FUN_14014aa00 · text: "seSolarSystem::ExportToScript(): Error exporting body "%s" " |
| `1405308b0` | FUN_1405308b0 | 5276 | 4 | api: FUN_14014aa00 · resolves: Albedo · text: "seSpacecraft::ReadSchemeScript(): Spacecraft "%s" has invalid Type "%s..." |
| `140531d60` | FUN_140531d60 | 2482 | 1 | api: FUN_14014aa00 · text: "SystemID" |
| `140532720` | FUN_140532720 | 4763 | 2 | api: FUN_14014aa00 FUN_1400a3850 · text: "Saving  script "%s" " |
| `14054d900` | FUN_14054d900 | 1234 | 1 | api: FUN_14014aa00 · text: "seScriptMachine::FrameTick" |
| `140566a90` | FUN_140566a90 | 299 | 7 | text: "seScriptMachine::RunScript(): Can't copy subscript " |
| `140592a90` | FUN_140592a90 | 997 | 1 | text: "Loading planetarium (6): Aborting loading screen " |
| `1405a78a0` | FUN_1405a78a0 | 384 | 0 | api: FUN_14014aa00 · text: "common/VR/Touch_left.cfg" |
| `1405ab8e0` | FUN_1405ab8e0 | 4929 | 1 | api: FUN_14014aa00 · text: "Saving  script "%s" " |
| `1405ad8f0` | FUN_1405ad8f0 | 5098 | 1 | api: FUN_14014aa00 · text: "Saving  script "%s" " |
| `1405af850` | FUN_1405af850 | 1221 | 1 | api: FUN_14014aa00 · text: "def_xbox360_controller.cfg" |
| `1405e1e50` | FUN_1405e1e50 | 5582 | 1 | api: LoadCursorW (USER32.DLL) GetStockObject (GDI32.DLL) RegisterClassExW (USER32.DLL) · text: "SE Splash" |
| `1405e3d30` | FUN_1405e3d30 | 3233 | 2 | api: FUN_14014aa00 · text: "VR/controllers.cfg" |

## win32-platform

| address | name | bytes | callers | evidence |
|---|---|---|---|---|
| `140001030` | FUN_140001030 | 346 | 1 | api: GetProcAddress (KERNEL32.DLL) · resolves: nvapi_QueryInterface nvapi_pepQueryInterface · text: "nvapi_QueryInterface" |
| `140001190` | FUN_140001190 | 224 | 1 | api: FreeLibrary (KERNEL32.DLL) · resolves: nvapi64.dll · text: "nvapi64.dll" |
| `140001270` | FUN_140001270 | 135 | 5 | api: Sleep (KERNEL32.DLL) |
| `140001640` | FUN_140001640 | 287 | 2 | api: InitializeCriticalSection (KERNEL32.DLL) EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `140001760` | FUN_140001760 | 248 | 11 | api: GetSystemDirectoryW (KERNEL32.DLL) LocalAlloc (KERNEL32.DLL) |
| `140001920` | FUN_140001920 | 109 | 2 | api: SetLastError (KERNEL32.DLL) GetSystemDirectoryW (KERNEL32.DLL) LocalAlloc (KERNEL32.DLL) |
| `140001e40` | FUN_140001e40 | 101 | 1 | api: LoadLibraryExW (KERNEL32.DLL) LocalFree (KERNEL32.DLL) |
| `140001eb0` | FUN_140001eb0 | 387 | 1 | api: LoadLibraryExW (KERNEL32.DLL) LocalFree (KERNEL32.DLL) GetProcAddress (KERNEL32.DLL) · text: "Shell32.dll" |
| `140002040` | FUN_140002040 | 437 | 1 | api: VerSetConditionMask (KERNEL32.DLL) VerifyVersionInfoW (KERNEL32.DLL) GetFullPathNameW (KERNEL32.DLL) |
| `140002200` | FUN_140002200 | 137 | 5 | api: LocalAlloc (KERNEL32.DLL) LocalFree (KERNEL32.DLL) |
| `140002290` | FUN_140002290 | 158 | 2 | api: LocalAlloc (KERNEL32.DLL) LocalFree (KERNEL32.DLL) |
| `140002330` | FUN_140002330 | 364 | 2 | api: LoadLibraryExW (KERNEL32.DLL) LocalFree (KERNEL32.DLL) GetProcAddress (KERNEL32.DLL) · text: "Advapi32.dll" |
| `1400024a0` | FUN_1400024a0 | 338 | 1 | api: LoadLibraryExW (KERNEL32.DLL) LocalFree (KERNEL32.DLL) GetProcAddress (KERNEL32.DLL) · text: "Advapi32.dll" |
| `140002600` | FUN_140002600 | 235 | 3 | api: LocalFree (KERNEL32.DLL) · text: "CurrentBuildNumber" |
| `1400026f0` | FUN_1400026f0 | 786 | 3 | api: LoadLibraryExW (KERNEL32.DLL) LocalFree (KERNEL32.DLL) GetProcAddress (KERNEL32.DLL) · text: "Setupapi.dll" |
| `140002a10` | FUN_140002a10 | 297 | 2 | api: LocalAlloc (KERNEL32.DLL) LocalFree (KERNEL32.DLL) |
| `140002b40` | FUN_140002b40 | 555 | 2 | api: LoadLibraryExW (KERNEL32.DLL) LocalFree (KERNEL32.DLL) GetProcAddress (KERNEL32.DLL) · text: "Advapi32.dll" |
| `140002d70` | FUN_140002d70 | 693 | 1 | api: LoadLibraryExW (KERNEL32.DLL) LocalFree (KERNEL32.DLL) GetProcAddress (KERNEL32.DLL) · text: "Setupapi.dll" |
| `140003030` | FUN_140003030 | 506 | 2 | api: LoadLibraryExW (KERNEL32.DLL) LocalFree (KERNEL32.DLL) GetProcAddress (KERNEL32.DLL) · text: "Advapi32.dll" |
| `140003240` | FUN_140003240 | 521 | 1 | api: LoadLibraryExW (KERNEL32.DLL) LocalFree (KERNEL32.DLL) GetProcAddress (KERNEL32.DLL) · text: "Advapi32.dll" |
| `140003450` | FUN_140003450 | 152 | 1 | api: SetLastError (KERNEL32.DLL) LoadLibraryExW (KERNEL32.DLL) |
| `1400034f0` | FUN_1400034f0 | 805 | 1 | api: SetLastError (KERNEL32.DLL) LoadLibraryExW (KERNEL32.DLL) LocalFree (KERNEL32.DLL) · text: "Setupapi.dll" |
| `140003820` | FUN_140003820 | 265 | 4 | api: LocalAlloc (KERNEL32.DLL) LocalFree (KERNEL32.DLL) |
| `140003930` | FUN_140003930 | 545 | 1 | api: SetLastError (KERNEL32.DLL) LoadLibraryExW (KERNEL32.DLL) LocalFree (KERNEL32.DLL) · text: "Setupapi.dll" |
| `140003b60` | FUN_140003b60 | 635 | 1 | api: SetLastError (KERNEL32.DLL) GetLastError (KERNEL32.DLL) LocalFree (KERNEL32.DLL) · text: ".sys" |
| `140003de0` | FUN_140003de0 | 554 | 1 | api: SetLastError (KERNEL32.DLL) LocalFree (KERNEL32.DLL) GetLastError (KERNEL32.DLL) · text: "system32\" |
| `140004010` | FUN_140004010 | 262 | 1 | api: SetLastError (KERNEL32.DLL) GetLastError (KERNEL32.DLL) LocalFree (KERNEL32.DLL) |
| `140005bb0` | FUN_140005bb0 | 261 | 0 | api: QueryPerformanceFrequency (KERNEL32.DLL) |
| `1400070b0` | FUN_1400070b0 | 33 | 0 | api: InitializeCriticalSection (KERNEL32.DLL) |
| `1400071e0` | FUN_1400071e0 | 33 | 0 | api: InitializeCriticalSection (KERNEL32.DLL) |
| `140007400` | FUN_140007400 | 33 | 0 | api: InitializeCriticalSection (KERNEL32.DLL) |
| `140007430` | FUN_140007430 | 33 | 0 | api: InitializeCriticalSection (KERNEL32.DLL) |
| `140007460` | FUN_140007460 | 33 | 0 | api: InitializeCriticalSection (KERNEL32.DLL) |
| `140007bb0` | FUN_140007bb0 | 33 | 0 | api: InitializeCriticalSection (KERNEL32.DLL) |
| `140008e80` | FUN_140008e80 | 138 | 0 | api: InitializeCriticalSection (KERNEL32.DLL) |
| `140009110` | FUN_140009110 | 145 | 0 | api: InitializeCriticalSection (KERNEL32.DLL) |
| `140009430` | FUN_140009430 | 33 | 0 | api: InitializeCriticalSection (KERNEL32.DLL) |
| `140009550` | FUN_140009550 | 143 | 0 | api: InitializeCriticalSection (KERNEL32.DLL) |
| `140009750` | FUN_140009750 | 33 | 0 | api: InitializeCriticalSection (KERNEL32.DLL) |
| `140009780` | FUN_140009780 | 33 | 0 | api: InitializeCriticalSection (KERNEL32.DLL) |
| `1400097b0` | FUN_1400097b0 | 33 | 0 | api: InitializeCriticalSection (KERNEL32.DLL) |
| `140009b20` | FUN_140009b20 | 521 | 0 | api: QueryPerformanceFrequency (KERNEL32.DLL) InitializeCriticalSection (KERNEL32.DLL) · text: "MaxTimePerFrameClean" |
| `140009d30` | FUN_140009d30 | 33 | 0 | api: InitializeCriticalSection (KERNEL32.DLL) |
| `14000f060` | FUN_14000f060 | 226 | 0 | api: InitializeCriticalSection (KERNEL32.DLL) |
| `140011370` | FUN_140011370 | 95 | 0 | api: InitializeCriticalSection (KERNEL32.DLL) |
| `140011420` | FUN_140011420 | 191 | 0 | api: InitializeCriticalSection (KERNEL32.DLL) |
| `1400114e0` | FUN_1400114e0 | 33 | 0 | api: InitializeCriticalSection (KERNEL32.DLL) |
| `140014520` | FUN_140014520 | 67 | 0 | api: InitializeCriticalSection (KERNEL32.DLL) |
| `1400149a0` | FUN_1400149a0 | 235 | 0 | api: InitializeCriticalSection (KERNEL32.DLL) |
| `140014a90` | FUN_140014a90 | 173 | 0 | api: InitializeCriticalSection (KERNEL32.DLL) |
| `140023360` | FUN_140023360 | 103 | 1 | api: GetCurrentThreadId (KERNEL32.DLL) |
| `14002fea0` | FUN_14002fea0 | 89 | 3 | api: QueryPerformanceFrequency (KERNEL32.DLL) |
| `1400302d0` | vfunction1 | 125 | 0 | seRotationIAU · api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `140030d00` | FUN_140030d00 | 422 | 1 | api: FUN_14014aa00 EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `140030eb0` | FUN_140030eb0 | 87 | 1 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `140030fb0` | FUN_140030fb0 | 560 | 3 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `1400311e0` | FUN_1400311e0 | 348 | 3 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `140031340` | FUN_140031340 | 168 | 8 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `140031470` | FUN_140031470 | 634 | 5 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `1400316f0` | FUN_1400316f0 | 381 | 5 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `140031870` | FUN_140031870 | 177 | 8 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `140031c50` | FUN_140031c50 | 84 | 1 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `1400332f0` | FUN_1400332f0 | 129 | 18 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `140033380` | FUN_140033380 | 368 | 5 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `140049c90` | FUN_140049c90 | 112 | 1 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `1400583f0` | FUN_1400583f0 | 87 | 5 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `140058450` | FUN_140058450 | 380 | 3 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `14005ebe0` | FUN_14005ebe0 | 111 | 2 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `14005ec50` | FUN_14005ec50 | 468 | 42 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `1400627c0` | FUN_1400627c0 | 111 | 2 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `140062830` | FUN_140062830 | 468 | 33 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `140063060` | FUN_140063060 | 111 | 1 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `1400630d0` | FUN_1400630d0 | 468 | 3 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `1400a2d48` | FUN_1400a2d48 | 34 | 89 | api: ReleaseSRWLockExclusive (KERNEL32.DLL) |
| `1400a2d6c` | FUN_1400a2d6c | 305 | 1 | api: GetCurrentThreadId (KERNEL32.DLL) AcquireSRWLockExclusive (KERNEL32.DLL) TryAcquireSRWLockExclusive (KERNEL32.DLL) |
| `1400a2ea0` | FUN_1400a2ea0 | 21 | 4 | api: WakeAllConditionVariable (KERNEL32.DLL) |
| `1400a2eb8` | FUN_1400a2eb8 | 21 | 10 | api: WakeConditionVariable (KERNEL32.DLL) |
| `1400a2ed0` | FUN_1400a2ed0 | 69 | 3 | api: SleepConditionVariableSRW (KERNEL32.DLL) GetCurrentThreadId (KERNEL32.DLL) |
| `1400a2f18` | GetCurrentThreadId | 7 | 15 | KERNEL32.DLL · api: GetCurrentThreadId (KERNEL32.DLL) |
| `1400a2f20` | FUN_1400a2f20 | 101 | 4 | api: WaitForSingleObjectEx (KERNEL32.DLL) GetExitCodeThread (KERNEL32.DLL) CloseHandle (KERNEL32.DLL) |
| `1400a2f88` | SwitchToThread | 7 | 3 | KERNEL32.DLL · api: SwitchToThread (KERNEL32.DLL) |
| `1400a2f90` | FUN_1400a2f90 | 25 | 4 | api: QueryPerformanceCounter (KERNEL32.DLL) |
| `1400a2fac` | FUN_1400a2fac | 44 | 4 | api: QueryPerformanceFrequency (KERNEL32.DLL) |
| `1400a3044` | FUN_1400a3044 | 243 | 2 | api: GetCurrentThreadId (KERNEL32.DLL) |
| `1400a313c` | FUN_1400a313c | 151 | 1 | api: GetTickCount64 (KERNEL32.DLL) SleepConditionVariableSRW (KERNEL32.DLL) GetCurrentThreadId (KERNEL32.DLL) |
| `1400a31dc` | Sleep | 7 | 2 | KERNEL32.DLL · api: Sleep (KERNEL32.DLL) |
| `1400a43e8` | _Lockit | 59 | 9 | std::_Lockit · api: EnterCriticalSection (KERNEL32.DLL) |
| `1400a4424` | FUN_1400a4424 | 59 | 2 | api: DeleteCriticalSection (KERNEL32.DLL) |
| `1400a4460` | ~_Lockit | 50 | 9 | std::_Lockit · api: LeaveCriticalSection (KERNEL32.DLL) |
| `1400a49b0` | FUN_1400a49b0 | 76 | 0 | api: GetModuleHandleW (KERNEL32.DLL) GetProcAddress (KERNEL32.DLL) · text: "kernel32.dll" |
| `1400a49fc` | FUN_1400a49fc | 39 | 1 | api: GetSystemTimeAsFileTime (KERNEL32.DLL) |
| `1400a4a24` | FUN_1400a4a24 | 58 | 1 | api: EncodePointer (KERNEL32.DLL) |
| `1400a4a60` | DeleteCriticalSection | 7 | 1 | KERNEL32.DLL · api: DeleteCriticalSection (KERNEL32.DLL) |
| `1400a4a68` | FUN_1400a4a68 | 15 | 1 | api: InitializeCriticalSectionEx (KERNEL32.DLL) |
| `1400a4a78` | EnterCriticalSection | 7 | 1 | KERNEL32.DLL · api: EnterCriticalSection (KERNEL32.DLL) |
| `1400a4a80` | LeaveCriticalSection | 7 | 1 | KERNEL32.DLL · api: LeaveCriticalSection (KERNEL32.DLL) |
| `1400a4a88` | FUN_1400a4a88 | 777 | 2 | api: MultiByteToWideChar (KERNEL32.DLL) _malloc_base FUN_14014aa00 |
| `1400c36b0` | FUN_1400c36b0 | 930 | 1 | api: common_getenv<> SearchPathW (KERNEL32.DLL) GetFullPathNameW (KERNEL32.DLL) · text: "LIBOVR_DLL_DIR" |
| `1400c3a60` | FUN_1400c3a60 | 22479 | 1 | api: GetProcAddress (KERNEL32.DLL) · text: "ovr_Initialize never called" |
| `1400c9230` | FUN_1400c9230 | 58 | 97 | api: FreeLibrary (KERNEL32.DLL) |
| `1400c9270` | FUN_1400c9270 | 921 | 1 | api: LoadLibraryW (KERNEL32.DLL) GetProcAddress (KERNEL32.DLL) · text: "wintrust" |
| `1400c9c50` | FUN_1400c9c50 | 443 | 1 | api: FreeLibrary (KERNEL32.DLL) GetProcAddress (KERNEL32.DLL) · text: "ovr_ReportClientInfo" |
| `1400c9e30` | FUN_1400c9e30 | 72 | 1 | api: FreeLibrary (KERNEL32.DLL) |
| `1400ca2b0` | FUN_1400ca2b0 | 119 | 2 | api: OpenEventW (KERNEL32.DLL) WaitForSingleObject (KERNEL32.DLL) CloseHandle (KERNEL32.DLL) · text: "OculusHMDConnected" |
| `1400ca76c` | FUN_1400ca76c | 60 | 0 | api: AcquireSRWLockExclusive (KERNEL32.DLL) ReleaseSRWLockExclusive (KERNEL32.DLL) WakeAllConditionVariable (KERNEL32.DLL) |
| `1400ca7a8` | _Init_thread_footer | 105 | 31 | api: AcquireSRWLockExclusive (KERNEL32.DLL) ReleaseSRWLockExclusive (KERNEL32.DLL) WakeAllConditionVariable (KERNEL32.DLL) |
| `1400ca814` | FUN_1400ca814 | 123 | 31 | api: AcquireSRWLockExclusive (KERNEL32.DLL) SleepConditionVariableSRW (KERNEL32.DLL) ReleaseSRWLockExclusive (KERNEL32.DLL) |
| `1400ca890` | __raise_securityfailure | 52 | 2 | api: SetUnhandledExceptionFilter (KERNEL32.DLL) UnhandledExceptionFilter (KERNEL32.DLL) GetCurrentProcess (KERNEL32.DLL) |
| `1400ca8c4` | FUN_1400ca8c4 | 211 | 1 | api: IsProcessorFeaturePresent (KERNEL32.DLL) |
| `1400ca9ac` | FUN_1400ca9ac | 157 | 1 | api: IsProcessorFeaturePresent (KERNEL32.DLL) |
| `1400caa4c` | FUN_1400caa4c | 112 | 1 | api: RtlCaptureContext (KERNEL32.DLL) RtlLookupFunctionEntry (KERNEL32.DLL) RtlVirtualUnwind (KERNEL32.DLL) |
| `1400caabc` | FUN_1400caabc | 116 | 1 | api: RtlCaptureContext (KERNEL32.DLL) RtlLookupFunctionEntry (KERNEL32.DLL) RtlVirtualUnwind (KERNEL32.DLL) |
| `1400cb2c0` | FUN_1400cb2c0 | 331 | 4 | api: IsProcessorFeaturePresent (KERNEL32.DLL) RtlCaptureContext (KERNEL32.DLL) RtlLookupFunctionEntry (KERNEL32.DLL) |
| `1400cb40c` | __scrt_get_show_window_mode | 58 | 1 | api: GetStartupInfoW (KERNEL32.DLL) |
| `1400cb450` | FUN_1400cb450 | 82 | 1 | api: GetModuleHandleW (KERNEL32.DLL) |
| `1400cb4a4` | FUN_1400cb4a4 | 14 | 1 | api: SetUnhandledExceptionFilter (KERNEL32.DLL) |
| `1400cb538` | FUN_1400cb538 | 175 | 1 | api: GetSystemTimeAsFileTime (KERNEL32.DLL) GetCurrentThreadId (KERNEL32.DLL) GetCurrentProcessId (KERNEL32.DLL) |
| `1400cb5f0` | FUN_1400cb5f0 | 14 | 1 | api: InitializeSListHead (KERNEL32.DLL) |
| `14012a86c` | FUN_14012a86c | 229 | 6 | api: RtlLookupFunctionEntry (KERNEL32.DLL) |
| `14012ac30` | FUN_14012ac30 | 259 | 2 | api: RtlUnwindEx (KERNEL32.DLL) |
| `14012ad34` | FUN_14012ad34 | 287 | 1 | api: RtlUnwindEx (KERNEL32.DLL) |
| `14012b710` | FUN_14012b710 | 167 | 20 | api: RtlPcToFileHeader (KERNEL32.DLL) RaiseException (KERNEL32.DLL) |
| `14012ba38` | FUN_14012ba38 | 535 | 2 | api: RtlUnwindEx (KERNEL32.DLL) |
| `14012bec0` | FUN_14012bec0 | 201 | 1 | api: GetLastError (KERNEL32.DLL) _calloc_base FUN_14014aa00 |
| `14012bf8c` | __vcrt_getptd_noinit | 77 | 1 | api: GetLastError (KERNEL32.DLL) SetLastError (KERNEL32.DLL) |
| `14012d398` | FUN_14012d398 | 608 | 1 | api: EncodePointer (KERNEL32.DLL) |
| `14012d5fc` | FUN_14012d5fc | 773 | 1 | api: EncodePointer (KERNEL32.DLL) |
| `14012f1f8` | __vcrt_uninitialize_locks | 55 | 3 | api: DeleteCriticalSection (KERNEL32.DLL) |
| `14012f310` | FUN_14012f310 | 335 | 5 | api: LoadLibraryExW (KERNEL32.DLL) GetLastError (KERNEL32.DLL) FreeLibrary (KERNEL32.DLL) · text: "api-ms-" |
| `14012f460` | __vcrt_FlsAlloc | 69 | 1 | api: TlsAlloc (KERNEL32.DLL) · text: "FlsAlloc" |
| `14012f4a8` | __vcrt_FlsFree | 70 | 1 | api: TlsFree (KERNEL32.DLL) · text: "FlsFree" |
| `14012f4f0` | __vcrt_FlsGetValue | 70 | 2 | api: TlsGetValue (KERNEL32.DLL) · text: "FlsGetValue" |
| `14012f538` | __vcrt_FlsSetValue | 81 | 4 | api: TlsSetValue (KERNEL32.DLL) · text: "FlsSetValue" |
| `14012f58c` | __vcrt_InitializeCriticalSectionEx | 97 | 1 | api: InitializeCriticalSectionAndSpinCount (KERNEL32.DLL) · text: "InitializeCriticalSectionEx" |
| `14012f718` | FUN_14012f718 | 102 | 63 | api: GetLastError (KERNEL32.DLL) SetLastError (KERNEL32.DLL) |
| `14012f780` | FUN_14012f780 | 106 | 1 | api: GetLastError (KERNEL32.DLL) SetLastError (KERNEL32.DLL) |
| `14012f7ec` | FUN_14012f7ec | 76 | 1 | api: GetLastError (KERNEL32.DLL) SetLastError (KERNEL32.DLL) |
| `14012f838` | FUN_14012f838 | 365 | 2 | api: RtlCaptureContext (KERNEL32.DLL) RtlLookupFunctionEntry (KERNEL32.DLL) RtlVirtualUnwind (KERNEL32.DLL) |
| `14012fb24` | _invoke_watson | 71 | 3911 | api: IsProcessorFeaturePresent (KERNEL32.DLL) GetCurrentProcess (KERNEL32.DLL) TerminateProcess (KERNEL32.DLL) |
| `14013e768` | FUN_14013e768 | 93 | 0 | api: GetLastError (KERNEL32.DLL) ExitThread (KERNEL32.DLL) _guard_dispatch_icall |
| `14013e7d0` | common_end_thread | 95 | 1 | api: CloseHandle (KERNEL32.DLL) FreeLibraryAndExitThread (KERNEL32.DLL) ExitThread (KERNEL32.DLL) |
| `14013e834` | FUN_14013e834 | 97 | 1 | api: GetModuleHandleExW (KERNEL32.DLL) |
| `14013e898` | FUN_14013e898 | 222 | 2 | api: CreateThread (KERNEL32.DLL) GetLastError (KERNEL32.DLL) CloseHandle (KERNEL32.DLL) |
| `14013f064` | FUN_14013f064 | 413 | 10 | api: GetLastError (KERNEL32.DLL) |
| `14013f678` | FUN_14013f678 | 413 | 2 | api: CreateFileW (KERNEL32.DLL) CloseHandle (KERNEL32.DLL) FUN_14014f708 |
| `14013f818` | FUN_14013f818 | 431 | 1 | api: GetFileType (KERNEL32.DLL) GetFileInformationByHandle (KERNEL32.DLL) GetLastError (KERNEL32.DLL) |
| `14013f9c8` | FUN_14013f9c8 | 166 | 3 | api: FileTimeToSystemTime (KERNEL32.DLL) SystemTimeToTzSpecificLocalTime (KERNEL32.DLL) FUN_14014f708 |
| `14013fc0c` | FUN_14013fc0c | 421 | 1 | api: GetDriveTypeW (KERNEL32.DLL) FUN_14014aa00 |
| `140141a0c` | FUN_140141a0c | 390 | 1 | api: FUN_140153540 ReadFile (KERNEL32.DLL) |
| `140142b40` | FUN_140142b40 | 288 | 0 | api: InitializeCriticalSectionEx (KERNEL32.DLL) |
| `140142c74` | __acrt_uninitialize_stdio | 91 | 0 | api: common_flush_all DeleteCriticalSection (KERNEL32.DLL) |
| `140142d18` | FUN_140142d18 | 11 | 16 | api: EnterCriticalSection (KERNEL32.DLL) |
| `140142d24` | FUN_140142d24 | 11 | 24 | api: LeaveCriticalSection (KERNEL32.DLL) |
| `140142d30` | FUN_140142d30 | 33 | 2 | api: HeapCompact (KERNEL32.DLL) |
| `14014300c` | FUN_14014300c | 113 | 1 | api: GetSystemTimeAsFileTime (KERNEL32.DLL) |
| `140143080` | FUN_140143080 | 85 | 37 | api: IsProcessorFeaturePresent (KERNEL32.DLL) |
| `140143478` | FUN_140143478 | 1604 | 0 | api: GetCPInfo (KERNEL32.DLL) |
| `140143aec` | __acrt_initialize_locks | 72 | 0 | api: InitializeCriticalSectionEx (KERNEL32.DLL) |
| `140143b34` | __acrt_lock | 25 | 29 | api: EnterCriticalSection (KERNEL32.DLL) |
| `140143b50` | __acrt_uninitialize_locks | 55 | 1 | api: DeleteCriticalSection (KERNEL32.DLL) |
| `140143b88` | __acrt_unlock | 25 | 44 | api: LeaveCriticalSection (KERNEL32.DLL) |
| `140143ba4` | _lock_locales | 27 | 1 | api: EnterCriticalSection (KERNEL32.DLL) |
| `140143bc0` | FUN_140143bc0 | 14 | 1 | api: LeaveCriticalSection (KERNEL32.DLL) |
| `140145520` | FUN_140145520 | 227 | 3 | api: GetModuleHandleW (KERNEL32.DLL) |
| `140145604` | FUN_140145604 | 44 | 1 | api: GetCurrentProcess (KERNEL32.DLL) TerminateProcess (KERNEL32.DLL) ExitProcess (KERNEL32.DLL) |
| `140145634` | FUN_140145634 | 100 | 2 | api: GetModuleHandleExW (KERNEL32.DLL) GetProcAddress (KERNEL32.DLL) _guard_dispatch_icall · text: "mscoree.dll" |
| `140145918` | FUN_140145918 | 377 | 1 | api: GetModuleFileNameW (KERNEL32.DLL) FUN_140155fe0 |
| `140148314` | FUN_140148314 | 428 | 1 | api: GetLastError (KERNEL32.DLL) |
| `1401485e4` | FUN_1401485e4 | 213 | 1 | api: GetCurrentDirectoryW (KERNEL32.DLL) GetLastError (KERNEL32.DLL) |
| `1401486bc` | _chdir | 308 | 1 | api: GetLastError (KERNEL32.DLL) |
| `14014a720` | FUN_14014a720 | 181 | 4 | api: GetLastError (KERNEL32.DLL) FlsSetValue (KERNEL32.DLL) SetLastError (KERNEL32.DLL) |
| `14014a85c` | FUN_14014a85c | 65 | 1 | api: FlsGetValue (KERNEL32.DLL) |
| `14014a8a0` | FUN_14014a8a0 | 144 | 8 | api: GetLastError (KERNEL32.DLL) FlsGetValue (KERNEL32.DLL) SetLastError (KERNEL32.DLL) |
| `14014a930` | FUN_14014a930 | 91 | 2 | api: FlsGetValue (KERNEL32.DLL) |
| `14014a98c` | FUN_14014a98c | 68 | 0 | api: FlsAlloc (KERNEL32.DLL) |
| `14014a9d0` | FUN_14014a9d0 | 34 | 1 | api: FlsFree (KERNEL32.DLL) |
| `14014aa00` | FUN_14014aa00 | 60 | 269 | api: HeapFree (KERNEL32.DLL) GetLastError (KERNEL32.DLL) |
| `14014aa60` | _malloc_base | 94 | 28 | api: HeapAlloc (KERNEL32.DLL) |
| `14014b990` | FUN_14014b990 | 432 | 4 | api: GetLastError (KERNEL32.DLL) |
| `14014c42c` | FUN_14014c42c | 253 | 1 | api: GetStartupInfoW (KERNEL32.DLL) GetFileType (KERNEL32.DLL) |
| `14014c52c` | FUN_14014c52c | 264 | 1 | api: GetStdHandle (KERNEL32.DLL) GetFileType (KERNEL32.DLL) |
| `14014c6b0` | iswctype | 108 | 8 | api: GetStringTypeW (KERNEL32.DLL) |
| `14014c830` | _calloc_base | 117 | 49 | api: HeapAlloc (KERNEL32.DLL) |
| `14014c8d8` | FUN_14014c8d8 | 90 | 1 | api: EnumSystemLocalesW (KERNEL32.DLL) |
| `14014c96c` | FUN_14014c96c | 433 | 24 | api: LoadLibraryExW (KERNEL32.DLL) GetLastError (KERNEL32.DLL) VirtualProtect (KERNEL32.DLL) · text: "api-ms-" |
| `14014cc24` | FUN_14014cc24 | 193 | 2 | api: _guard_dispatch_icall CompareStringW (KERNEL32.DLL) |
| `14014cd8c` | FlsAlloc | 7 | 1 | KERNEL32.DLL · api: FlsAlloc (KERNEL32.DLL) |
| `14014cd94` | FlsFree | 7 | 1 | KERNEL32.DLL · api: FlsFree (KERNEL32.DLL) |
| `14014cd9c` | FlsGetValue | 7 | 3 | KERNEL32.DLL · api: FlsGetValue (KERNEL32.DLL) |
| `14014cdb0` | FlsSetValue | 7 | 4 | KERNEL32.DLL · api: FlsSetValue (KERNEL32.DLL) |
| `14014cdb8` | FUN_14014cdb8 | 148 | 16 | api: _guard_dispatch_icall GetLocaleInfoW (KERNEL32.DLL) · text: "GetLocaleInfoEx" |
| `14014ce4c` | FUN_14014ce4c | 112 | 1 | api: _guard_dispatch_icall GetUserDefaultLCID (KERNEL32.DLL) · text: "GetUserDefaultLocaleName" |
| `14014cebc` | InitializeCriticalSectionEx | 7 | 4 | KERNEL32.DLL · api: InitializeCriticalSectionEx (KERNEL32.DLL) |
| `14014cec4` | FUN_14014cec4 | 103 | 2 | api: _guard_dispatch_icall IsValidLocale (KERNEL32.DLL) · text: "IsValidLocaleName" |
| `14014cfb4` | FUN_14014cfb4 | 242 | 4 | api: _guard_dispatch_icall LCMapStringW (KERNEL32.DLL) · text: "LCMapStringEx" |
| `14014d35c` | FUN_14014d35c | 48 | 0 | api: VirtualProtect (KERNEL32.DLL) |
| `14014d3d0` | __acrt_uninitialize_winapi_thunks | 65 | 0 | api: FreeLibrary (KERNEL32.DLL) |
| `14014e180` | FUN_14014e180 | 778 | 2 | api: RaiseException (KERNEL32.DLL) |
| `14014ebc8` | FUN_14014ebc8 | 144 | 18 | api: MultiByteToWideChar (KERNEL32.DLL) |
| `14014ec58` | FUN_14014ec58 | 189 | 2 | api: GetFileAttributesExW (KERNEL32.DLL) GetLastError (KERNEL32.DLL) |
| `14014f2b4` | _getdrive | 246 | 2 | api: GetCurrentDirectoryW (KERNEL32.DLL) |
| `14014f3ac` | FUN_14014f3ac | 113 | 2 | api: GetFullPathNameW (KERNEL32.DLL) GetLastError (KERNEL32.DLL) |
| `14014f420` | FUN_14014f420 | 235 | 2 | api: GetFullPathNameW (KERNEL32.DLL) GetLastError (KERNEL32.DLL) FUN_14014aa00 |
| `14014f950` | __acrt_lowio_create_handle_array | 165 | 2 | api: InitializeCriticalSectionEx (KERNEL32.DLL) |
| `14014f9f8` | __acrt_lowio_destroy_handle_array | 80 | 1 | api: DeleteCriticalSection (KERNEL32.DLL) |
| `14014faf0` | __acrt_lowio_lock_fh | 39 | 6 | api: EnterCriticalSection (KERNEL32.DLL) |
| `14014fb18` | FUN_14014fb18 | 191 | 1 | api: SetStdHandle (KERNEL32.DLL) |
| `14014fbd8` | __acrt_lowio_unlock_fh | 39 | 10 | api: LeaveCriticalSection (KERNEL32.DLL) |
| `14014fc00` | _alloc_osfhnd | 318 | 1 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `14014fd40` | FUN_14014fd40 | 186 | 2 | api: SetStdHandle (KERNEL32.DLL) |
| `140150d6c` | FUN_140150d6c | 391 | 1 | api: GetTimeZoneInformation (KERNEL32.DLL) |
| `140151174` | FUN_140151174 | 233 | 1 | api: InitializeCriticalSectionEx (KERNEL32.DLL) |
| `140151794` | FUN_140151794 | 205 | 2 | api: CloseHandle (KERNEL32.DLL) GetLastError (KERNEL32.DLL) |
| `1401518a8` | FUN_1401518a8 | 139 | 1 | api: FlushFileBuffers (KERNEL32.DLL) GetLastError (KERNEL32.DLL) |
| `1401519c8` | FUN_1401519c8 | 1171 | 1 | api: GetConsoleOutputCP (KERNEL32.DLL) WriteFile (KERNEL32.DLL) GetLastError (KERNEL32.DLL) |
| `140151e5c` | FUN_140151e5c | 263 | 1 | api: WriteFile (KERNEL32.DLL) GetLastError (KERNEL32.DLL) |
| `140151f64` | FUN_140151f64 | 283 | 1 | api: WriteFile (KERNEL32.DLL) GetLastError (KERNEL32.DLL) |
| `140152080` | FUN_140152080 | 372 | 1 | api: WriteFile (KERNEL32.DLL) GetLastError (KERNEL32.DLL) |
| `1401523ac` | FUN_1401523ac | 815 | 2 | api: FUN_140153660 GetConsoleMode (KERNEL32.DLL) GetLastError (KERNEL32.DLL) |
| `1401526dc` | FUN_1401526dc | 507 | 1 | api: ReadFile (KERNEL32.DLL) |
| `1401528d8` | FUN_1401528d8 | 815 | 1 | api: ReadFile (KERNEL32.DLL) GetLastError (KERNEL32.DLL) |
| `140152d28` | FUN_140152d28 | 1119 | 4 | api: GetConsoleMode (KERNEL32.DLL) ReadConsoleW (KERNEL32.DLL) GetLastError (KERNEL32.DLL) |
| `1401533ec` | FUN_1401533ec | 136 | 1 | api: SetFilePointerEx (KERNEL32.DLL) GetFileSizeEx (KERNEL32.DLL) |
| `140153660` | FUN_140153660 | 175 | 2 | api: SetFilePointerEx (KERNEL32.DLL) GetLastError (KERNEL32.DLL) |
| `140153988` | FUN_140153988 | 504 | 1 | api: GetLastError (KERNEL32.DLL) |
| `140153d5c` | FUN_140153d5c | 39 | 2 | api: DeleteFileW (KERNEL32.DLL) GetLastError (KERNEL32.DLL) |
| `140153d84` | FUN_140153d84 | 45 | 1 | api: MoveFileExW (KERNEL32.DLL) GetLastError (KERNEL32.DLL) |
| `140153db4` | FUN_140153db4 | 41 | 2 | api: CreateDirectoryW (KERNEL32.DLL) GetLastError (KERNEL32.DLL) |
| `140153e4c` | FUN_140153e4c | 178 | 1 | api: DeleteCriticalSection (KERNEL32.DLL) |
| `140153f10` | FUN_140153f10 | 28 | 0 | api: GetProcessHeap (KERNEL32.DLL) |
| `1401548d8` | FUN_1401548d8 | 831 | 1 | api: GetLastError (KERNEL32.DLL) |
| `140154e4c` | FUN_140154e4c | 455 | 46 | api: GetLastError (KERNEL32.DLL) |
| `140155014` | FUN_140155014 | 399 | 4 | api: GetStringTypeW (KERNEL32.DLL) |
| `140155570` | _realloc_base | 122 | 2 | api: HeapReAlloc (KERNEL32.DLL) |
| `1401555ec` | FUN_1401555ec | 222 | 18 | api: WideCharToMultiByte (KERNEL32.DLL) |
| `140155fe0` | FUN_140155fe0 | 1020 | 0 | api: FindFirstFileExW (KERNEL32.DLL) FindNextFileW (KERNEL32.DLL) FindClose (KERNEL32.DLL) |
| `140156740` | getSystemCP | 125 | 2 | api: GetOEMCP (KERNEL32.DLL) GetACP (KERNEL32.DLL) |
| `140156858` | FUN_140156858 | 501 | 1 | api: GetCPInfo (KERNEL32.DLL) |
| `140156df4` | FUN_140156df4 | 712 | 1 | api: IsValidCodePage (KERNEL32.DLL) GetCPInfo (KERNEL32.DLL) · text: "zh-TW" |
| `1401570bc` | FUN_1401570bc | 37 | 0 | api: GetCommandLineA (KERNEL32.DLL) GetCommandLineW (KERNEL32.DLL) |
| `1401570e4` | FUN_1401570e4 | 270 | 1 | api: GetEnvironmentStringsW (KERNEL32.DLL) FreeEnvironmentStringsW (KERNEL32.DLL) |
| `1401571f4` | FUN_1401571f4 | 156 | 1 | api: GetEnvironmentStringsW (KERNEL32.DLL) FreeEnvironmentStringsW (KERNEL32.DLL) |
| `1401575e8` | FUN_1401575e8 | 867 | 0 | api: SetEnvironmentVariableW (KERNEL32.DLL) |
| `140159a8c` | FUN_140159a8c | 632 | 1 | api: GetACP (KERNEL32.DLL) IsValidCodePage (KERNEL32.DLL) · text: "utf8" |
| `140159d08` | FUN_140159d08 | 232 | 0 | api: GetLocaleInfoW (KERNEL32.DLL) |
| `140159df0` | GetLcidFromLangCountry | 205 | 2 | api: EnumSystemLocalesW (KERNEL32.DLL) |
| `140159ec0` | GetLcidFromLanguage | 150 | 2 | api: EnumSystemLocalesW (KERNEL32.DLL) |
| `140159f58` | FUN_140159f58 | 579 | 0 | api: GetLocaleInfoW (KERNEL32.DLL) |
| `14015a19c` | FUN_14015a19c | 264 | 0 | api: GetLocaleInfoW (KERNEL32.DLL) |
| `14015a2f4` | FUN_14015a2f4 | 178 | 1 | api: GetLocaleInfoW (KERNEL32.DLL) GetACP (KERNEL32.DLL) |
| `14015a3a8` | FUN_14015a3a8 | 186 | 2 | api: GetLocaleInfoW (KERNEL32.DLL) |
| `14015a4ec` | FUN_14015a4ec | 640 | 1 | api: EnumSystemLocalesW (KERNEL32.DLL) GetUserDefaultLCID (KERNEL32.DLL) IsValidCodePage (KERNEL32.DLL) |
| `14015a76c` | FUN_14015a76c | 415 | 2 | api: SetEnvironmentVariableW (KERNEL32.DLL) |
| `14015a90c` | FUN_14015a90c | 211 | 1 | api: SetCurrentDirectoryW (KERNEL32.DLL) |
| `14015bf78` | GetStringTypeW | 7 | 1 | KERNEL32.DLL · api: GetStringTypeW (KERNEL32.DLL) |
| `14015ca60` | FUN_14015ca60 | 132 | 1 | api: GetDriveTypeW (KERNEL32.DLL) |
| `14015d278` | FUN_14015d278 | 1043 | 1 | api: CreateFileW (KERNEL32.DLL) GetLastError (KERNEL32.DLL) GetFileType (KERNEL32.DLL) |
| `14015d8e0` | FUN_14015d8e0 | 911 | 1 | api: GetCPInfo (KERNEL32.DLL) |
| `14015dd10` | _msize_base | 57 | 1 | api: HeapSize (KERNEL32.DLL) |
| `14015e6cc` | FUN_14015e6cc | 398 | 1 | api: SetEndOfFile (KERNEL32.DLL) GetLastError (KERNEL32.DLL) |
| `14015e85c` | __dcrt_lowio_ensure_console_output_initialized | 82 | 1 | api: CreateFileW (KERNEL32.DLL) · text: "CONOUT$" |
| `14015e8b0` | FUN_14015e8b0 | 28 | 0 | api: CloseHandle (KERNEL32.DLL) |
| `14015e8cc` | __dcrt_write_console | 190 | 1 | api: WriteConsoleW (KERNEL32.DLL) GetLastError (KERNEL32.DLL) CloseHandle (KERNEL32.DLL) · text: "CONOUT$" |
| `14015ecb0` | RtlUnwind | 6 | 1 | KERNEL32.DLL · api: RtlUnwind (KERNEL32.DLL) |
| `14015eee0` | FUN_14015eee0 | 42 | 2 | api: RtlUnwind (KERNEL32.DLL) |
| `140168210` | FUN_140168210 | 2482 | 1 | api: FUN_14014aa00 Sleep (KERNEL32.DLL) · text: " INITIALIZING GALAXIES " |
| `14017baa0` | FUN_14017baa0 | 272 | 0 | api: QueryPerformanceCounter (KERNEL32.DLL) SwitchToThread (KERNEL32.DLL) |
| `14017bc00` | FUN_14017bc00 | 959 | 1 | api: QueryPerformanceCounter (KERNEL32.DLL) · text: "seAsyncVideoRecorder::ReadFrame(): Capture is not started! " |
| `140180fa0` | FUN_140180fa0 | 72 | 0 | api: QueryPerformanceCounter (KERNEL32.DLL) |
| `140180ff0` | FUN_140180ff0 | 61 | 0 | api: QueryPerformanceFrequency (KERNEL32.DLL) QueryPerformanceCounter (KERNEL32.DLL) |
| `1401811a0` | FUN_1401811a0 | 2140 | 2 | api: FreeLibrary (KERNEL32.DLL) |
| `140189ec0` | FUN_140189ec0 | 443 | 4 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `140195b00` | FUN_140195b00 | 275 | 0 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) · text: "MemoryManager::MinusMemory():  RAM underflow " |
| `140195db0` | FUN_140195db0 | 585 | 172 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) · text: "seUboManager::AllocAndBindBuffer()" |
| `1401e13b0` | FUN_1401e13b0 | 136 | 3 | api: GetSystemTime (KERNEL32.DLL) |
| `1401e21d0` | FUN_1401e21d0 | 149 | 0 | api: QueryPerformanceCounter (KERNEL32.DLL) |
| `1401e2270` | FUN_1401e2270 | 55 | 0 | api: QueryPerformanceCounter (KERNEL32.DLL) |
| `1401e2680` | FUN_1401e2680 | 259 | 61 | api: QueryPerformanceCounter (KERNEL32.DLL) · text: "sePerfCounterStorage::StopTimerGPU" |
| `1401e2790` | FUN_1401e2790 | 362 | 61 | api: QueryPerformanceCounter (KERNEL32.DLL) |
| `1401e2bf0` | FUN_1401e2bf0 | 39 | 0 | api: QueryPerformanceCounter (KERNEL32.DLL) |
| `1401e2c20` | FUN_1401e2c20 | 35 | 0 | api: QueryPerformanceCounter (KERNEL32.DLL) |
| `1401e2c50` | FUN_1401e2c50 | 47 | 0 | api: QueryPerformanceFrequency (KERNEL32.DLL) |
| `1401e2c90` | FUN_1401e2c90 | 674 | 1 | api: QueryPerformanceCounter (KERNEL32.DLL) |
| `1401e2f60` | FUN_1401e2f60 | 161 | 0 | api: QueryPerformanceFrequency (KERNEL32.DLL) · text: "Critical error: high-resolution performance counter API is not support..." |
| `1401e3010` | FUN_1401e3010 | 272 | 0 | api: QueryPerformanceFrequency (KERNEL32.DLL) |
| `1401e3140` | FUN_1401e3140 | 198 | 0 | api: QueryPerformanceFrequency (KERNEL32.DLL) · text: "Critical error: high-resolution performance counter API is not support..." |
| `1401e3b30` | FUN_1401e3b30 | 136 | 4 | api: GetLocalTime (KERNEL32.DLL) |
| `1401ec7b0` | FUN_1401ec7b0 | 1545 | 3 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) FUN_14014aa00 · text: "Analytical rotation model "%s" is not initialized - check ephemerides ..." |
| `1401f3df0` | FUN_1401f3df0 | 605 | 5 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `14020ef70` | FUN_14020ef70 | 288 | 8 | api: GetTickCount64 (KERNEL32.DLL) |
| `14020f0a0` | FUN_14020f0a0 | 69 | 0 | api: ShellExecuteW (SHELL32.DLL) ShowWindow (USER32.DLL) · text: "https://spaceengine.org/manual/space-flight-school/" |
| `14021dde0` | FUN_14021dde0 | 245 | 0 | api: GetSaveFileNameA (COMDLG32.DLL) · text: "SE Spline Path (*.ssp)" |
| `14021dee0` | FUN_14021dee0 | 1346 | 0 | api: GetOpenFileNameA (COMDLG32.DLL) FUN_14014aa00 · text: "SE Spline Path (*.ssp)" |
| `140221b10` | FUN_140221b10 | 503 | 2 | api: FUN_14014aa00 ShowWindow (USER32.DLL) · text: "Finishing high-resolution screenshot rendering " |
| `1402223c0` | FUN_1402223c0 | 67 | 2 | api: ShellExecuteA (SHELL32.DLL) |
| `14022bda0` | FUN_14022bda0 | 484 | 0 | api: GetWindowLongW (USER32.DLL) SetWindowLongW (USER32.DLL) AdjustWindowRectExForDpi (USER32.DLL) |
| `14022c740` | FUN_14022c740 | 874 | 1 | api: EnumDisplaySettingsA (USER32.DLL) FUN_14014aa00 · text: "%d x %d @ %d Hz" |
| `140245b90` | FUN_140245b90 | 1040 | 0 | api: GetSaveFileNameA (COMDLG32.DLL) FUN_14014aa00 · text: "SE planet material preset (*.pml)" |
| `140264af0` | FUN_140264af0 | 2151 | 2 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) FUN_14014aa00 · text: "Creating galaxy model "%s" " |
| `1402653e0` | FUN_1402653e0 | 202 | 0 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) · text: "Deleting galaxy model "%s" " |
| `140265570` | FUN_140265570 | 86 | 3 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `1402655d0` | FUN_1402655d0 | 136 | 0 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `140266090` | FUN_140266090 | 35 | 0 | api: DeleteCriticalSection (KERNEL32.DLL) |
| `1402660c0` | FUN_1402660c0 | 134 | 0 | api: InitializeCriticalSection (KERNEL32.DLL) |
| `14026e0a0` | FUN_14026e0a0 | 2044 | 1 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) FUN_14014aa00 · text: "Creating nebula model "%s" " |
| `14026f0f0` | FUN_14026f0f0 | 190 | 3 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) · text: "Deleting nebula model "%s" " |
| `14026f400` | FUN_14026f400 | 86 | 2 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `14026f460` | FUN_14026f460 | 125 | 0 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `140270050` | FUN_140270050 | 35 | 0 | api: DeleteCriticalSection (KERNEL32.DLL) |
| `140270080` | FUN_140270080 | 141 | 0 | api: InitializeCriticalSection (KERNEL32.DLL) |
| `140279f00` | FUN_140279f00 | 152 | 4 | api: CopyFileA (KERNEL32.DLL) · text: "Creating user config file "%s" " |
| `14027a2b0` | FUN_14027a2b0 | 280 | 0 | api: CopyFileA (KERNEL32.DLL) · text: "Creating user config file "%s" " |
| `14028a6d0` | FUN_14028a6d0 | 779 | 9 | api: GetCurrentThreadId (KERNEL32.DLL) FUN_14014aa00 |
| `14028bbb0` | FUN_14028bbb0 | 2490 | 7 | api: FindFirstFileA (KERNEL32.DLL) FUN_14014aa00 FindNextFileA (KERNEL32.DLL) |
| `140290860` | FUN_140290860 | 2163 | 4 | api: FindFirstFileA (KERNEL32.DLL) FUN_14014aa00 FindNextFileA (KERNEL32.DLL) |
| `1402910f0` | FUN_1402910f0 | 2972 | 4 | api: FUN_14014aa00 FindFirstFileA (KERNEL32.DLL) FindNextFileA (KERNEL32.DLL) |
| `140294290` | FUN_140294290 | 483 | 2 | api: PathCanonicalizeA (SHLWAPI.DLL) FUN_14014aa00 |
| `140294480` | FUN_140294480 | 499 | 3 | api: ExpandEnvironmentStringsA (KERNEL32.DLL) FUN_14014aa00 |
| `140294680` | FUN_140294680 | 1486 | 1 | api: GetModuleFileNameA (KERNEL32.DLL) FUN_14014aa00 |
| `140294df0` | FUN_140294df0 | 1062 | 1 | api: GetFileVersionInfoSizeW (VERSION.DLL) GetFileVersionInfoA (VERSION.DLL) VerQueryValueA (VERSION.DLL) · text: "\VarFileInfo\Translation" |
| `140295220` | FUN_140295220 | 253 | 0 | api: GetModuleHandleW (KERNEL32.DLL) GetProcAddress (KERNEL32.DLL) · text: "ntdll.dll" |
| `140295330` | FUN_140295330 | 645 | 1 | api: GetModuleHandleW (KERNEL32.DLL) GetProcAddress (KERNEL32.DLL) FUN_14014aa00 · text: "ntdll.dll" |
| `140295a70` | FUN_140295a70 | 43 | 0 | api: CopyFileA (KERNEL32.DLL) |
| `140295ae0` | FUN_140295ae0 | 233 | 5 | api: SHFileOperationA (SHELL32.DLL) |
| `140295bd0` | FUN_140295bd0 | 285 | 8 | api: GetCurrentThreadId (KERNEL32.DLL) FUN_14014aa00 |
| `1402963c0` | FUN_1402963c0 | 285 | 0 | api: GetCurrentThreadId (KERNEL32.DLL) FUN_14014aa00 |
| `140297340` | FUN_140297340 | 273 | 27 | api: GetCurrentThreadId (KERNEL32.DLL) FUN_14014aa00 |
| `14029d310` | FUN_14029d310 | 650 | 8 | api: MessageBoxA (USER32.DLL) FUN_14014aa00 |
| `14029d7f0` | FUN_14029d7f0 | 153 | 0 | api: InitializeCriticalSection (KERNEL32.DLL) |
| `14029d890` | FUN_14029d890 | 280 | 92 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) · text: " --- WARNING: Previous log line has parsing error " |
| `14029d9b0` | FUN_14029d9b0 | 263 | 38 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) · text: "WARNING: " |
| `14029dac0` | FUN_14029dac0 | 221 | 168 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) · text: " --- WARNING: Previous log line has parsing error " |
| `14029dbb0` | FUN_14029dbb0 | 226 | 27 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) · text: " --- WARNING: Previous log line has parsing error " |
| `14029dca0` | FUN_14029dca0 | 262 | 975 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) · text: " --- WARNING: Previous log line has parsing error " |
| `14029ddb0` | FUN_14029ddb0 | 253 | 353 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) · text: " --- WARNING: Previous log line has parsing error " |
| `14029dec0` | FUN_14029dec0 | 280 | 493 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) · text: " --- WARNING: Previous log line has parsing error " |
| `14029dfe0` | FUN_14029dfe0 | 304 | 348 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) · text: "WARNING: " |
| `1402ab9e0` | basic_istream<char,std::char_traits<char>_>_Constructor_or_Destructor | 9858 | 1 | std::basic_istream<char,std::char_traits<char>_> · api: FUN_14014aa00 EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) · text: "Loading mesh "%s" " |
| `1402af730` | FUN_1402af730 | 235 | 3 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `1402afbe0` | FUN_1402afbe0 | 202 | 5 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) · text: "MemoryManager::MinusMemory():  RAM underflow " |
| `1402b00a0` | FUN_1402b00a0 | 66 | 0 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `1402b01c0` | FUN_1402b01c0 | 271 | 0 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) FUN_14014aa00 · text: "Destroying models " |
| `1402b45f0` | FUN_1402b45f0 | 677 | 0 | api: FUN_14014aa00 ShellExecuteA (SHELL32.DLL) |
| `1402b48a0` | FUN_1402b48a0 | 67 | 0 | api: ShellExecuteA (SHELL32.DLL) |
| `1402b5c80` | FUN_1402b5c80 | 272 | 0 | api: QueryPerformanceCounter (KERNEL32.DLL) SwitchToThread (KERNEL32.DLL) |
| `1402b6330` | FUN_1402b6330 | 301 | 4 | api: FUN_14014aa00 SetWindowTextW (USER32.DLL) · text: "%s: %s  %s" |
| `1402ba870` | FUN_1402ba870 | 67 | 0 | api: ShellExecuteA (SHELL32.DLL) |
| `1402ba8c0` | FUN_1402ba8c0 | 5546 | 3 | api: FUN_14014aa00 GetTickCount64 (KERNEL32.DLL) · text: "Start recording: "%s" " |
| `1402bbe80` | FUN_1402bbe80 | 741 | 7 | api: GetTickCount64 (KERNEL32.DLL) Sleep (KERNEL32.DLL) ShowWindow (USER32.DLL) · text: "Stop  recording: "%s" " |
| `1402ca720` | FUN_1402ca720 | 811 | 3 | api: MessageBoxW (USER32.DLL) FUN_14014aa00 · text: "=CRITICAL ERROR, CANNOT START!" |
| `1402cac70` | FUN_1402cac70 | 1621 | 2 | api: Sleep (KERNEL32.DLL) · text: "Preloading shaders (all) " |
| `1402cb2d0` | FUN_1402cb2d0 | 4791 | 3 | api: Sleep (KERNEL32.DLL) · text: "Preloading shaders (some) " |
| `1402cc590` | FUN_1402cc590 | 95 | 2 | api: Sleep (KERNEL32.DLL) |
| `1402ccf50` | FUN_1402ccf50 | 1259 | 145 | api: FUN_14014aa00 EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `1402cd450` | FUN_1402cd450 | 5194 | 88 | api: FUN_1400a3b40 FUN_14014aa00 EnterCriticalSection (KERNEL32.DLL) · text: "Loading shader "%s" " |
| `1402d5cf0` | FUN_1402d5cf0 | 3108 | 0 | api: Sleep (KERNEL32.DLL) FUN_14014aa00 · text: "seSpriteModelMaker::createFlat(): Emission model size if too big! (%ix..." |
| `1402d6920` | FUN_1402d6920 | 3224 | 0 | api: Sleep (KERNEL32.DLL) FUN_14014aa00 · text: "seSpriteModelMaker::createSpherical(): Can't allocate memory for emPar..." |
| `1402d75c0` | FUN_1402d75c0 | 4089 | 0 | api: Sleep (KERNEL32.DLL) FUN_14014aa00 · text: "seSpriteModelMaker::createCylindrical(): Can't allocate memory for emP..." |
| `1402d85c0` | FUN_1402d85c0 | 5191 | 0 | api: Sleep (KERNEL32.DLL) FUN_14014aa00 · text: "seSpriteModelMaker::createGalaxy(): Can't allocate memory for emParams..." |
| `1402df070` | FUN_1402df070 | 1401 | 1 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) FUN_14014aa00 |
| `1402df5f0` | FUN_1402df5f0 | 915 | 1 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) FUN_14014aa00 |
| `1402df990` | FUN_1402df990 | 883 | 1 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) FUN_14014aa00 |
| `1402dfd10` | FUN_1402dfd10 | 553 | 1 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) FUN_14014aa00 |
| `1402dff40` | FUN_1402dff40 | 904 | 1 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) FUN_14014aa00 |
| `1402e02e0` | FUN_1402e02e0 | 853 | 1 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) FUN_14014aa00 |
| `1402e0640` | FUN_1402e0640 | 769 | 1 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) FUN_14014aa00 |
| `1402e0950` | FUN_1402e0950 | 869 | 1 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) FUN_14014aa00 |
| `1402e0cc0` | FUN_1402e0cc0 | 1455 | 1 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) FUN_14014aa00 |
| `1402e1280` | FUN_1402e1280 | 716 | 1 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) FUN_14014aa00 |
| `1402e1620` | FUN_1402e1620 | 950 | 1 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) FUN_14014aa00 |
| `1402e19e0` | FUN_1402e19e0 | 663 | 1 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) FUN_14014aa00 |
| `1402e53e0` | FUN_1402e53e0 | 526 | 1 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) FUN_14014aa00 |
| `1402e57d0` | FUN_1402e57d0 | 271 | 15 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `1402e58f0` | FUN_1402e58f0 | 312 | 212 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) FUN_14014aa00 |
| `1402e5a30` | FUN_1402e5a30 | 1234 | 78 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `1402e6ce0` | FUN_1402e6ce0 | 459 | 89 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `1402e82b0` | FUN_1402e82b0 | 185 | 2 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `1402e86d0` | FUN_1402e86d0 | 262 | 6 | api: Sleep (KERNEL32.DLL) |
| `140308710` | FUN_140308710 | 1427 | 1 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) · text: "seMemoryManager::Clean(): _heapmin() returned %i " |
| `140308dd0` | FUN_140308dd0 | 2536 | 2 | api: QueryPerformanceCounter (KERNEL32.DLL) EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) · text: "seTextureCache::DeleteTexture" |
| `140309820` | FUN_140309820 | 888 | 8 | api: GetCurrentProcess (KERNEL32.DLL) K32GetProcessMemoryInfo (KERNEL32.DLL) CloseHandle (KERNEL32.DLL) · text: "Private bytes:  %1.3f Mb " |
| `140309ba0` | FUN_140309ba0 | 120 | 0 | api: GetCurrentProcess (KERNEL32.DLL) K32GetProcessMemoryInfo (KERNEL32.DLL) CloseHandle (KERNEL32.DLL) |
| `140309c20` | FUN_140309c20 | 61 | 0 | api: GlobalMemoryStatusEx (KERNEL32.DLL) |
| `140309c70` | FUN_140309c70 | 61 | 0 | api: GlobalMemoryStatusEx (KERNEL32.DLL) |
| `140309cc0` | FUN_140309cc0 | 334 | 0 | api: GetSystemInfo (KERNEL32.DLL) GlobalMemoryStatusEx (KERNEL32.DLL) · text: "Total      RAM: %d Mb " |
| `14030a0d0` | FUN_14030a0d0 | 2314 | 2 | api: RegOpenKeyExW (ADVAPI32.DLL) Sleep (KERNEL32.DLL) RegEnumValueW (ADVAPI32.DLL) · text: "Retrieving video adapter parameters from the system registry " |
| `14030b0e0` | FUN_14030b0e0 | 1710 | 1 | api: GetSystemInfo (KERNEL32.DLL) GlobalMemoryStatusEx (KERNEL32.DLL) FUN_14014aa00 · text: "Total      RAM: %d Mb " |
| `14030b7a0` | FUN_14030b7a0 | 99 | 0 | api: DeleteCriticalSection (KERNEL32.DLL) |
| `14030b810` | FUN_14030b810 | 540 | 0 | api: QueryPerformanceFrequency (KERNEL32.DLL) InitializeCriticalSection (KERNEL32.DLL) · text: "MaxTimePerFrameClean" |
| `14030bab0` | FUN_14030bab0 | 70 | 0 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `14030bb00` | FUN_14030bb00 | 121 | 17 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) · text: "MemoryManager::MinusMemory():  RAM underflow " |
| `14030bb80` | FUN_14030bb80 | 77 | 0 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `14030ef30` | FUN_14030ef30 | 1423 | 1 | api: FUN_14014aa00 MessageBoxW (USER32.DLL) · text: "%i.%i" |
| `14030f4d0` | FUN_14030f4d0 | 438 | 0 | api: MessageBoxW (USER32.DLL) · text: "%i.%i" |
| `14031e1a0` | FUN_14031e1a0 | 777 | 4 | api: QueryPerformanceCounter (KERNEL32.DLL) · text: "seFBO::Unbind" |
| `1403698b0` | FUN_1403698b0 | 581 | 1 | api: GetDC (USER32.DLL) CreateDIBSection (GDI32.DLL) ReleaseDC (USER32.DLL) |
| `140369b00` | FUN_140369b00 | 751 | 2 | api: SetCursor (USER32.DLL) · text: "%1.0f, %1.0f" |
| `14036bd60` | FUN_14036bd60 | 75 | 0 | api: DestroyCursor (USER32.DLL) |
| `14036bf80` | FUN_14036bf80 | 119 | 0 | api: DestroyCursor (USER32.DLL) |
| `1403793e0` | FUN_1403793e0 | 154 | 0 | api: DestroyCursor (USER32.DLL) |
| `140399980` | FUN_140399980 | 362 | 4 | api: GetTickCount (KERNEL32.DLL) |
| `140405770` | FUN_140405770 | 2966 | 2 | api: wsprintfW (USER32.DLL) |
| `14043c000` | FUN_14043c000 | 1673 | 0 | api: FUN_14014aa00 GetSystemTime (KERNEL32.DLL) |
| `14044ad90` | FUN_14044ad90 | 705 | 1 | api: FUN_14014aa00 EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `14044c800` | FUN_14044c800 | 66 | 0 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `14044c850` | FUN_14044c850 | 99 | 0 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `14044fcc0` | FUN_14044fcc0 | 141 | 0 | api: DeleteCriticalSection (KERNEL32.DLL) |
| `14044fd60` | FUN_14044fd60 | 265 | 0 | api: InitializeCriticalSection (KERNEL32.DLL) |
| `140451e70` | FUN_140451e70 | 273 | 0 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) · text: "Deleting atmosphere model "%s" " |
| `140482c80` | FUN_140482c80 | 295 | 6 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `140486790` | FUN_140486790 | 363 | 2 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) · text: "Loading custom model "%s" " |
| `140486910` | FUN_140486910 | 545 | 1 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) · text: "Deleting custom model "%s" " |
| `140486bc0` | FUN_140486bc0 | 86 | 0 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `140486c20` | FUN_140486c20 | 125 | 0 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `140487780` | FUN_140487780 | 91 | 0 | api: InitializeCriticalSection (KERNEL32.DLL) |
| `14048dc70` | FUN_14048dc70 | 240 | 3 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `140490550` | FUN_140490550 | 597 | 1 | api: FUN_14014aa00 EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) · text: "seGalBlock::InitParticles(): Unable to map the vertex buffer " |
| `140491000` | FUN_140491000 | 106 | 0 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `140491070` | FUN_140491070 | 144 | 0 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `140491390` | FUN_140491390 | 64 | 0 | api: DeleteCriticalSection (KERNEL32.DLL) |
| `1404913e0` | FUN_1404913e0 | 187 | 0 | api: InitializeCriticalSection (KERNEL32.DLL) |
| `1404945c0` | FUN_1404945c0 | 2061 | 10 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `140494de0` | FUN_140494de0 | 325 | 3 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `140495130` | FUN_140495130 | 259 | 2 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `140495da0` | FUN_140495da0 | 234 | 3 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `140495f60` | FUN_140495f60 | 444 | 2 | api: FUN_14014aa00 EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) · text: "Deleting subsystems of galaxy "%s" " |
| `140496240` | FUN_140496240 | 100 | 0 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `140496380` | FUN_140496380 | 98 | 0 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `1404963f0` | FUN_1404963f0 | 176 | 2 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `140496de0` | FUN_140496de0 | 71 | 0 | api: InitializeCriticalSection (KERNEL32.DLL) |
| `14049b390` | FUN_14049b390 | 6677 | 2 | api: Sleep (KERNEL32.DLL) FUN_14014aa00 · text: "Creating subsystems of galaxy "%s", seed = %i " |
| `1404a4c20` | FUN_1404a4c20 | 247 | 3 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `1404b1060` | FUN_1404b1060 | 1700 | 7 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `1404b6ca0` | FUN_1404b6ca0 | 959 | 16 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `1404b7070` | FUN_1404b7070 | 1111 | 5 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `1404b9580` | FUN_1404b9580 | 113 | 0 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) · text: "Destroying terrain node cache " |
| `1404b99d0` | FUN_1404b99d0 | 173 | 0 | api: DeleteCriticalSection (KERNEL32.DLL) |
| `1404b9a90` | FUN_1404b9a90 | 691 | 1 | api: InitializeCriticalSection (KERNEL32.DLL) |
| `1404cc850` | FUN_1404cc850 | 1966 | 30 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `1404cd010` | FUN_1404cd010 | 483 | 3 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `1404d7540` | FUN_1404d7540 | 761 | 6 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `1404e5a90` | FUN_1404e5a90 | 531 | 0 | api: FUN_14014aa00 EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) · text: "Deleting planetary system of star "%s" " |
| `1404e5cb0` | FUN_1404e5cb0 | 638 | 2 | api: FUN_14014aa00 EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) · text: "Deleting planetary system of star "%s" " |
| `1404e6080` | FUN_1404e6080 | 97 | 1 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `1404e60f0` | FUN_1404e60f0 | 136 | 2 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `1404e6180` | FUN_1404e6180 | 95 | 0 | api: DeleteCriticalSection (KERNEL32.DLL) FUN_14014aa00 |
| `1404e61f0` | FUN_1404e61f0 | 63 | 0 | api: InitializeCriticalSection (KERNEL32.DLL) |
| `140510480` | FUN_140510480 | 620 | 1 | api: FUN_14014aa00 EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) · text: "Deleting planetary system of star "%s" " |
| `14053b5d0` | FUN_14053b5d0 | 8191 | 1 | api: FUN_14014aa00 EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) · text: "StarNodeCache.CreateGalaxyBlock(): StarBlock of node "%s" already exis..." |
| `14053d680` | FUN_14053d680 | 106 | 0 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `14053d6f0` | FUN_14053d6f0 | 131 | 3 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `14053da00` | FUN_14053da00 | 64 | 0 | api: DeleteCriticalSection (KERNEL32.DLL) |
| `14053da50` | FUN_14053da50 | 169 | 0 | api: InitializeCriticalSection (KERNEL32.DLL) |
| `140540910` | FUN_140540910 | 326 | 4 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) FUN_14014aa00 |
| `140540b40` | FUN_140540b40 | 259 | 2 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `1405413d0` | FUN_1405413d0 | 2061 | 13 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `140543b20` | FUN_140543b20 | 321 | 5 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) |
| `1405548b0` | FUN_1405548b0 | 69 | 0 | api: ShellExecuteW (SHELL32.DLL) ShowWindow (USER32.DLL) · text: "https://spaceengine.org/manual/space-flight-school/" |
| `140592ea0` | FUN_140592ea0 | 5705 | 1 | api: FUN_14014aa00 Sleep (KERNEL32.DLL) · text: " STARTING WORKER THREADS " |
| `1405b0ee0` | FUN_1405b0ee0 | 202 | 3 | api: GetKeyState (USER32.DLL) |
| `1405b2620` | FUN_1405b2620 | 6339 | 1 | api: ClientToScreen (USER32.DLL) GetCursorPos (USER32.DLL) ScreenToClient (USER32.DLL) |
| `1405b6050` | FUN_1405b6050 | 760 | 2 | api: SetCursorPos (USER32.DLL) |
| `1405b65e0` | FUN_1405b65e0 | 890 | 2 | api: SetCursorPos (USER32.DLL) |
| `1405b7210` | FUN_1405b7210 | 121 | 3 | api: ClientToScreen (USER32.DLL) GetCursorPos (USER32.DLL) |
| `1405ba5b0` | FUN_1405ba5b0 | 825 | 3 | api: SetCursorPos (USER32.DLL) |
| `1405c9eb0` | FUN_1405c9eb0 | 359 | 13 | api: GetMonitorInfoA (USER32.DLL) EnumDisplaySettingsA (USER32.DLL) GetDC (USER32.DLL) |
| `1405ca120` | FUN_1405ca120 | 298 | 0 | api: EnumDisplaySettingsA (USER32.DLL) |
| `1405ca2f0` | FUN_1405ca2f0 | 40 | 0 | api: SendMessageW (USER32.DLL) |
| `1405ca320` | FUN_1405ca320 | 47 | 1 | api: ShellExecuteA (SHELL32.DLL) |
| `1405ca360` | FUN_1405ca360 | 136 | 0 | api: GetOpenFileNameA (COMDLG32.DLL) · text: "All Files (*.*)" |
| `1405ca3f0` | FUN_1405ca3f0 | 136 | 0 | api: GetSaveFileNameA (COMDLG32.DLL) · text: "All Files (*.*)" |
| `1405ca500` | FUN_1405ca500 | 864 | 1 | api: EnterCriticalSection (KERNEL32.DLL) LeaveCriticalSection (KERNEL32.DLL) · text: "Destroying terrain node cache " |
| `1405ca910` | FUN_1405ca910 | 355 | 0 | api: GetCurrentThreadId (KERNEL32.DLL) FUN_14014aa00 |
| `1405cab80` | FUN_1405cab80 | 406 | 0 | api: GetSystemInfo (KERNEL32.DLL) · text: "Number of CPUs: %d " |
| `1405cc050` | FUN_1405cc050 | 340 | 0 | api: GetCurrentThreadId (KERNEL32.DLL) FUN_14014aa00 |
| `1405cd000` | FUN_1405cd000 | 195 | 0 | api: QueryPerformanceFrequency (KERNEL32.DLL) |
| `1405cd930` | FUN_1405cd930 | 283 | 5 | api: QueryPerformanceFrequency (KERNEL32.DLL) |
| `1405d2330` | FUN_1405d2330 | 65 | 0 | api: Sleep (KERNEL32.DLL) |
| `1405d23d0` | FUN_1405d23d0 | 78 | 1 | api: GetCurrentThreadId (KERNEL32.DLL) |
| `1405d2730` | FUN_1405d2730 | 38 | 0 | api: GetTickCount64 (KERNEL32.DLL) |
| `1405d2f30` | FUN_1405d2f30 | 77 | 0 | api: Sleep (KERNEL32.DLL) |
| `1405d50c0` | FUN_1405d50c0 | 123 | 0 | api: FindWindowW (USER32.DLL) SendMessageW (USER32.DLL) |
| `1405d5150` | FUN_1405d5150 | 1000 | 0 | api: EnableNonClientDpiScaling (USER32.DLL) DefWindowProcW (USER32.DLL) PostQuitMessage (USER32.DLL) · text: "Receiving WM_COPYDATA message " |
| `1405d5710` | FUN_1405d5710 | 485 | 1 | api: MessageBoxA (USER32.DLL) FUN_14014aa00 · text: "=CRITICAL ERROR, CANNOT START!" |
| `1405d5900` | FUN_1405d5900 | 652 | 2 | api: FUN_14014aa00 CreateProcessA (KERNEL32.DLL) |
| `1405d67f0` | FUN_1405d67f0 | 195 | 0 | api: MonitorFromWindow (USER32.DLL) |
| `1405d6b70` | FUN_1405d6b70 | 784 | 2 | api: EnumDisplayMonitors (USER32.DLL) GetWindowPlacement (USER32.DLL) GetWindowLongW (USER32.DLL) |
| `1405d6e90` | FUN_1405d6e90 | 242 | 0 | api: EnumDisplayMonitors (USER32.DLL) |
| `1405d6f90` | FUN_1405d6f90 | 65 | 0 | api: MonitorFromWindow (USER32.DLL) |
| `1405d6fe0` | FUN_1405d6fe0 | 62 | 0 | api: EnumDisplayMonitors (USER32.DLL) |
| `1405d7030` | FUN_1405d7030 | 879 | 7 | api: GetWindowLongW (USER32.DLL) SetWindowLongW (USER32.DLL) SetWindowPos (USER32.DLL) · text: "seWindow::SetFullscreen(): The computer must be restarted for the disp..." |
| `1405d73d0` | FUN_1405d73d0 | 99 | 3 | api: GetWindowRect (USER32.DLL) |
| `1405d7440` | FUN_1405d7440 | 104 | 3 | api: GetWindowRect (USER32.DLL) |
| `1405d74b0` | FUN_1405d74b0 | 269 | 0 | api: SetWindowPos (USER32.DLL) MonitorFromWindow (USER32.DLL) |
| `1405d75d0` | FUN_1405d75d0 | 50 | 0 | api: GetWindowLongW (USER32.DLL) SetWindowLongW (USER32.DLL) |
| `1405d7610` | FUN_1405d7610 | 50 | 0 | api: GetWindowLongW (USER32.DLL) SetWindowLongW (USER32.DLL) |
| `1405d7790` | FUN_1405d7790 | 406 | 14 | api: GetLastError (KERNEL32.DLL) MessageBoxW (USER32.DLL) · text: "%s: code 0x%x" |
| `1405d7ba0` | FUN_1405d7ba0 | 171 | 3 | api: ShowWindow (USER32.DLL) MonitorFromWindow (USER32.DLL) SetForegroundWindow (USER32.DLL) |
| `1405d7c60` | FUN_1405d7c60 | 193 | 9 | api: OpenClipboard (USER32.DLL) EmptyClipboard (USER32.DLL) GlobalAlloc (KERNEL32.DLL) |
| `1405d7d30` | FUN_1405d7d30 | 347 | 3 | api: IsClipboardFormatAvailable (USER32.DLL) OpenClipboard (USER32.DLL) GetClipboardData (USER32.DLL) |
| `1405d7ea0` | FUN_1405d7ea0 | 224 | 1 | api: MessageBoxW (USER32.DLL) · text: "=CRITICAL ERROR, CANNOT START!" |
| `1405d7fb0` | FUN_1405d7fb0 | 97 | 3 | api: wsprintfW (USER32.DLL) SetWindowTextW (USER32.DLL) · text: "%s (%dx%d)" |
| `1405d8070` | FUN_1405d8070 | 1375 | 1 | api: FUN_14014aa00 RegCreateKeyExA (ADVAPI32.DLL) RegSetValueExA (ADVAPI32.DLL) · text: "URL:SpaceEngine Location Protocol" |
| `1405d8620` | FUN_1405d8620 | 240 | 0 | api: GetWindowLongW (USER32.DLL) SetWindowLongW (USER32.DLL) AdjustWindowRectExForDpi (USER32.DLL) |
| `1405e0730` | FUN_1405e0730 | 122 | 3 | api: InvalidateRect (USER32.DLL) PeekMessageW (USER32.DLL) TranslateMessage (USER32.DLL) |
| `1405e0b20` | FUN_1405e0b20 | 97 | 1 | api: BringWindowToTop (USER32.DLL) BeginPaint (USER32.DLL) EndPaint (USER32.DLL) |
| `1405e11c0` | FUN_1405e11c0 | 240 | 4 | api: SelectObject (GDI32.DLL) SetTextColor (GDI32.DLL) DrawTextW (USER32.DLL) |
| `1405e1d10` | FUN_1405e1d10 | 270 | 0 | api: SetWindowLongPtrW (USER32.DLL) GetWindowLongPtrW (USER32.DLL) DefWindowProcW (USER32.DLL) · text: "Skipping building shader cache " |
| `1405e3430` | FUN_1405e3430 | 364 | 2 | api: GetTickCount64 (KERNEL32.DLL) DeleteObject (GDI32.DLL) DestroyWindow (USER32.DLL) · text: "SE Splash" |
| `1405e49e0` | FUN_1405e49e0 | 291 | 3 | api: MessageBoxW (USER32.DLL) · text: "%s %s" |
| `1405e85cc` | FUN_1405e85cc | 320 | 90 | api: RtlPcToFileHeader (KERNEL32.DLL) · text: "Bad dynamic_cast!" |
| `1405f3990` | FUN_1405f3990 | 235 | 1 | api: RtlUnwind (KERNEL32.DLL) |
| `14061f0d0` | FUN_14061f0d0 | 88 | 0 | api: FUN_14014aa00 DeleteCriticalSection (KERNEL32.DLL) |
| `14061f200` | FUN_14061f200 | 88 | 0 | api: FUN_14014aa00 DeleteCriticalSection (KERNEL32.DLL) |
| `14061f480` | FUN_14061f480 | 88 | 0 | api: FUN_14014aa00 DeleteCriticalSection (KERNEL32.DLL) |
| `14061f4e0` | FUN_14061f4e0 | 88 | 0 | api: FUN_14014aa00 DeleteCriticalSection (KERNEL32.DLL) |
| `14061f540` | FUN_14061f540 | 88 | 0 | api: FUN_14014aa00 DeleteCriticalSection (KERNEL32.DLL) |
| `14061f780` | FUN_14061f780 | 88 | 0 | api: FUN_14014aa00 DeleteCriticalSection (KERNEL32.DLL) |
| `140620050` | FUN_140620050 | 35 | 0 | api: DeleteCriticalSection (KERNEL32.DLL) |
| `140620280` | FUN_140620280 | 35 | 0 | api: DeleteCriticalSection (KERNEL32.DLL) |
| `140620630` | FUN_140620630 | 33 | 0 | api: DeleteCriticalSection (KERNEL32.DLL) |
| `1406206d0` | FUN_1406206d0 | 46 | 0 | api: DeleteCriticalSection (KERNEL32.DLL) |
| `140620820` | FUN_140620820 | 88 | 0 | api: FUN_14014aa00 DeleteCriticalSection (KERNEL32.DLL) |
| `140620880` | FUN_140620880 | 88 | 0 | api: FUN_14014aa00 DeleteCriticalSection (KERNEL32.DLL) |
| `1406208e0` | FUN_1406208e0 | 88 | 0 | api: FUN_14014aa00 DeleteCriticalSection (KERNEL32.DLL) |
| `140621030` | FUN_140621030 | 93 | 0 | api: DeleteCriticalSection (KERNEL32.DLL) |
| `140621090` | FUN_140621090 | 88 | 0 | api: FUN_14014aa00 DeleteCriticalSection (KERNEL32.DLL) |
| `140623e80` | FUN_140623e80 | 141 | 0 | api: DeleteCriticalSection (KERNEL32.DLL) |
| `1406252f0` | FUN_1406252f0 | 70 | 0 | api: DeleteCriticalSection (KERNEL32.DLL) |
| `140625680` | FUN_140625680 | 171 | 0 | api: DeleteCriticalSection (KERNEL32.DLL) |
| `140626c50` | FUN_140626c50 | 103 | 0 | api: DeleteCriticalSection (KERNEL32.DLL) FUN_14014aa00 |
| `140626fd0` | FUN_140626fd0 | 43 | 0 | api: DeleteCriticalSection (KERNEL32.DLL) FUN_14014aa00 |
| `140627000` | FUN_140627000 | 70 | 0 | api: DeleteCriticalSection (KERNEL32.DLL) |
| `14062a0f0` | ~_Init_atexit | 62 | 0 | _Init_atexit · api: DecodePointer (KERNEL32.DLL) |

## crt-runtime

| address | name | bytes | callers | evidence |
|---|---|---|---|---|

## engine

| address | name | bytes | callers | evidence |
|---|---|---|---|---|
| `140001000` | vfunction1 | 38 | 0 | CSingletonCriticalSection · api: FUN_14014aa00 |
| `140001300` | FUN_140001300 | 193 | 3 | 1 internal callees, 7 branches, 51 instrs |
| `1400013d0` | FUN_1400013d0 | 195 | 2 | 1 internal callees, 7 branches, 51 instrs |
| `1400014a0` | FUN_1400014a0 | 195 | 2 | 1 internal callees, 7 branches, 51 instrs |
| `140001570` | FUN_140001570 | 195 | 2 | 1 internal callees, 7 branches, 51 instrs |
| `140001860` | FUN_140001860 | 95 | 3 | 0 internal callees, 5 branches, 31 instrs |
| `1400018c0` | FUN_1400018c0 | 83 | 1 | 1 internal callees, 7 branches, 29 instrs |
| `140001990` | FUN_140001990 | 356 | 4 | 3 internal callees, 16 branches, 114 instrs |
| `140001b00` | FUN_140001b00 | 123 | 2 | 0 internal callees, 8 branches, 37 instrs |
| `140001b80` | FUN_140001b80 | 129 | 2 | 0 internal callees, 8 branches, 38 instrs |
| `140001c10` | FUN_140001c10 | 138 | 1 | 0 internal callees, 9 branches, 42 instrs |
| `140001ca0` | FUN_140001ca0 | 206 | 2 | 0 internal callees, 15 branches, 63 instrs |
| `140001d70` | FUN_140001d70 | 206 | 3 | 0 internal callees, 15 branches, 63 instrs |
| `140004120` | FUN_140004120 | 33 | 0 | 2 internal callees, 0 branches, 7 instrs |
| `140004150` | FUN_140004150 | 100 | 0 | 2 internal callees, 0 branches, 18 instrs |
| `1400041c0` | FUN_1400041c0 | 25 | 0 | 2 internal callees, 0 branches, 5 instrs |
| `1400041e0` | FUN_1400041e0 | 58 | 0 | 1 internal callees, 0 branches, 10 instrs |
| `140004220` | seNebulaCatalog_Constructor_or_Destructor | 324 | 0 | seNebulaCatalog ·  |
| `140004370` | FUN_140004370 | 87 | 0 | text: "DEAMaxTerms" |
| `1400043d0` | FUN_1400043d0 | 37 | 0 | 2 internal callees, 0 branches, 7 instrs |
| `140004400` | FUN_140004400 | 37 | 0 | 2 internal callees, 0 branches, 7 instrs |
| `140004430` | FUN_140004430 | 37 | 0 | 2 internal callees, 0 branches, 7 instrs |
| `140004460` | FUN_140004460 | 37 | 0 | 2 internal callees, 0 branches, 7 instrs |
| `140004490` | FUN_140004490 | 37 | 0 | 2 internal callees, 0 branches, 7 instrs |
| `1400044c0` | FUN_1400044c0 | 37 | 0 | 2 internal callees, 0 branches, 7 instrs |
| `1400044f0` | FUN_1400044f0 | 37 | 0 | 2 internal callees, 0 branches, 7 instrs |
| `140004520` | FUN_140004520 | 37 | 0 | 2 internal callees, 0 branches, 7 instrs |
| `1400045a0` | FUN_1400045a0 | 32 | 0 | 2 internal callees, 0 branches, 6 instrs |
| `1400045c0` | FUN_1400045c0 | 32 | 0 | 2 internal callees, 0 branches, 6 instrs |
| `1400045e0` | FUN_1400045e0 | 25 | 0 | 2 internal callees, 0 branches, 5 instrs |
| `140004600` | FUN_140004600 | 80 | 0 | text: "JpegQuality" |
| `140004650` | FUN_140004650 | 290 | 0 | text: "MSAALevelEnv" |
| `140004780` | FUN_140004780 | 25 | 0 | 2 internal callees, 0 branches, 5 instrs |
| `1400047b0` | FUN_1400047b0 | 133 | 0 | 2 internal callees, 0 branches, 21 instrs |
| `140004840` | FUN_140004840 | 91 | 0 | 2 internal callees, 0 branches, 16 instrs |
| `1400048b0` | FUN_1400048b0 | 25 | 0 | 2 internal callees, 0 branches, 5 instrs |
| `1400048d0` | FUN_1400048d0 | 62 | 0 | 2 internal callees, 0 branches, 11 instrs |
| `140004910` | FUN_140004910 | 460 | 0 | text: "StarColorShift" |
| `140004b80` | FUN_140004b80 | 45 | 0 | text: "Milky Way" |
| `140004bb0` | FUN_140004bb0 | 42 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140004be0` | FUN_140004be0 | 45 | 0 | text: "Solar System" |
| `140004c10` | FUN_140004c10 | 45 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140004c40` | FUN_140004c40 | 45 | 0 | text: "Earth" |
| `140004c80` | FUN_140004c80 | 65 | 0 | 2 internal callees, 0 branches, 11 instrs |
| `140004cd0` | FUN_140004cd0 | 60 | 0 | 2 internal callees, 0 branches, 11 instrs |
| `140004d10` | FUN_140004d10 | 62 | 0 | 2 internal callees, 0 branches, 11 instrs |
| `140004d50` | FUN_140004d50 | 399 | 0 | 2 internal callees, 0 branches, 83 instrs |
| `140004ee0` | FUN_140004ee0 | 459 | 0 | 2 internal callees, 0 branches, 94 instrs |
| `1400050b0` | FUN_1400050b0 | 403 | 0 | 2 internal callees, 0 branches, 81 instrs |
| `140005250` | FUN_140005250 | 1018 | 0 | 3 internal callees, 0 branches, 214 instrs |
| `1400059b0` | FUN_1400059b0 | 90 | 0 | 2 internal callees, 0 branches, 16 instrs |
| `140005b50` | seSplinePathList_Constructor_or_Destructor | 69 | 0 | seSplinePathList ·  |
| `140005cc0` | FUN_140005cc0 | 60 | 0 | text: "RealTime" |
| `140005d00` | FUN_140005d00 | 79 | 0 | text: "RealTimeFPS" |
| `140005d50` | FUN_140005d50 | 70 | 0 | 1 internal callees, 1 branches, 15 instrs |
| `140005da0` | FUN_140005da0 | 70 | 0 | 1 internal callees, 1 branches, 15 instrs |
| `140005df0` | FUN_140005df0 | 70 | 0 | 1 internal callees, 1 branches, 15 instrs |
| `140005e40` | FUN_140005e40 | 70 | 0 | 1 internal callees, 1 branches, 15 instrs |
| `140005e90` | FUN_140005e90 | 70 | 0 | 1 internal callees, 1 branches, 15 instrs |
| `140005ee0` | FUN_140005ee0 | 70 | 0 | 1 internal callees, 1 branches, 15 instrs |
| `140005f30` | FUN_140005f30 | 70 | 0 | 1 internal callees, 1 branches, 15 instrs |
| `140005f80` | FUN_140005f80 | 70 | 0 | 1 internal callees, 1 branches, 15 instrs |
| `140005fd0` | FUN_140005fd0 | 70 | 0 | 1 internal callees, 1 branches, 15 instrs |
| `140006020` | FUN_140006020 | 70 | 0 | 1 internal callees, 1 branches, 15 instrs |
| `140006070` | FUN_140006070 | 70 | 0 | 1 internal callees, 1 branches, 15 instrs |
| `1400060c0` | FUN_1400060c0 | 70 | 0 | 1 internal callees, 1 branches, 15 instrs |
| `140006110` | FUN_140006110 | 70 | 0 | 1 internal callees, 1 branches, 15 instrs |
| `140006160` | FUN_140006160 | 70 | 0 | 1 internal callees, 1 branches, 15 instrs |
| `1400061b0` | FUN_1400061b0 | 70 | 0 | 1 internal callees, 1 branches, 15 instrs |
| `140006200` | FUN_140006200 | 70 | 0 | 1 internal callees, 1 branches, 15 instrs |
| `140006250` | FUN_140006250 | 70 | 0 | 1 internal callees, 1 branches, 15 instrs |
| `1400062a0` | FUN_1400062a0 | 70 | 0 | 1 internal callees, 1 branches, 15 instrs |
| `1400062f0` | FUN_1400062f0 | 70 | 0 | 1 internal callees, 1 branches, 15 instrs |
| `140006340` | FUN_140006340 | 70 | 0 | 1 internal callees, 1 branches, 15 instrs |
| `140006390` | FUN_140006390 | 70 | 0 | 1 internal callees, 1 branches, 15 instrs |
| `1400063e0` | FUN_1400063e0 | 70 | 0 | 1 internal callees, 1 branches, 15 instrs |
| `140006430` | FUN_140006430 | 70 | 0 | 1 internal callees, 1 branches, 15 instrs |
| `140006480` | FUN_140006480 | 70 | 0 | 1 internal callees, 1 branches, 15 instrs |
| `1400064d0` | FUN_1400064d0 | 70 | 0 | 1 internal callees, 1 branches, 15 instrs |
| `140006520` | FUN_140006520 | 70 | 0 | 1 internal callees, 1 branches, 15 instrs |
| `140006570` | FUN_140006570 | 70 | 0 | 1 internal callees, 1 branches, 15 instrs |
| `1400065c0` | FUN_1400065c0 | 70 | 0 | 1 internal callees, 1 branches, 15 instrs |
| `140006610` | FUN_140006610 | 70 | 0 | 1 internal callees, 1 branches, 15 instrs |
| `140006660` | FUN_140006660 | 70 | 0 | 1 internal callees, 1 branches, 15 instrs |
| `1400066b0` | FUN_1400066b0 | 70 | 0 | 1 internal callees, 1 branches, 15 instrs |
| `140006700` | FUN_140006700 | 70 | 0 | 1 internal callees, 1 branches, 15 instrs |
| `140006750` | FUN_140006750 | 70 | 0 | 1 internal callees, 1 branches, 15 instrs |
| `1400067a0` | FUN_1400067a0 | 70 | 0 | 1 internal callees, 1 branches, 15 instrs |
| `1400067f0` | FUN_1400067f0 | 70 | 0 | 1 internal callees, 1 branches, 15 instrs |
| `140006840` | FUN_140006840 | 70 | 0 | 1 internal callees, 1 branches, 15 instrs |
| `140006890` | FUN_140006890 | 70 | 0 | 1 internal callees, 1 branches, 15 instrs |
| `1400068e0` | FUN_1400068e0 | 70 | 0 | 1 internal callees, 1 branches, 15 instrs |
| `140006930` | FUN_140006930 | 70 | 0 | 1 internal callees, 1 branches, 15 instrs |
| `140006980` | FUN_140006980 | 70 | 0 | 1 internal callees, 1 branches, 15 instrs |
| `1400069d0` | FUN_1400069d0 | 70 | 0 | 1 internal callees, 1 branches, 15 instrs |
| `140006a20` | FUN_140006a20 | 70 | 0 | 1 internal callees, 1 branches, 15 instrs |
| `140006a70` | FUN_140006a70 | 70 | 0 | 1 internal callees, 1 branches, 15 instrs |
| `140006ac0` | FUN_140006ac0 | 70 | 0 | 1 internal callees, 1 branches, 15 instrs |
| `140006b10` | FUN_140006b10 | 70 | 0 | 1 internal callees, 1 branches, 15 instrs |
| `140006b60` | FUN_140006b60 | 70 | 0 | 1 internal callees, 1 branches, 15 instrs |
| `140006bb0` | FUN_140006bb0 | 70 | 0 | 1 internal callees, 1 branches, 15 instrs |
| `140006c00` | FUN_140006c00 | 70 | 0 | 1 internal callees, 1 branches, 15 instrs |
| `140006c50` | FUN_140006c50 | 70 | 0 | 1 internal callees, 1 branches, 15 instrs |
| `140006ca0` | FUN_140006ca0 | 70 | 0 | 1 internal callees, 1 branches, 15 instrs |
| `140006cf0` | FUN_140006cf0 | 70 | 0 | 1 internal callees, 1 branches, 15 instrs |
| `140006d40` | FUN_140006d40 | 70 | 0 | 1 internal callees, 1 branches, 15 instrs |
| `140006d90` | FUN_140006d90 | 70 | 0 | 1 internal callees, 1 branches, 15 instrs |
| `140006de0` | FUN_140006de0 | 70 | 0 | 1 internal callees, 1 branches, 15 instrs |
| `140006e30` | FUN_140006e30 | 70 | 0 | 1 internal callees, 1 branches, 15 instrs |
| `140006e80` | FUN_140006e80 | 70 | 0 | 1 internal callees, 1 branches, 15 instrs |
| `140007150` | FUN_140007150 | 62 | 0 | 2 internal callees, 0 branches, 11 instrs |
| `140007190` | FUN_140007190 | 69 | 0 | 2 internal callees, 0 branches, 12 instrs |
| `140007330` | FUN_140007330 | 199 | 0 | 2 internal callees, 0 branches, 31 instrs |
| `140007490` | seEditorDialog | 109 | 0 | seEditorDialog ·  |
| `140007500` | FUN_140007500 | 25 | 0 | 2 internal callees, 0 branches, 5 instrs |
| `140007520` | seCheckBox | 243 | 0 | seCheckBox ·  |
| `140007620` | FUN_140007620 | 25 | 0 | 2 internal callees, 0 branches, 5 instrs |
| `140007640` | seCheckBox | 1086 | 0 | seCheckBox ·  |
| `140007a80` | seFindObjectDialog | 267 | 0 | seFindObjectDialog ·  |
| `140007b90` | FUN_140007b90 | 25 | 0 | 2 internal callees, 0 branches, 5 instrs |
| `140007be0` | FUN_140007be0 | 93 | 0 | 3 internal callees, 0 branches, 14 instrs |
| `140007c40` | seMainMenu | 155 | 0 | seMainMenu ·  |
| `140007ce0` | seDomeMenu | 80 | 0 | seDomeMenu ·  |
| `140007d30` | FUN_140007d30 | 25 | 0 | 2 internal callees, 0 branches, 5 instrs |
| `140007d50` | FUN_140007d50 | 25 | 0 | 2 internal callees, 0 branches, 5 instrs |
| `140007d70` | FUN_140007d70 | 25 | 0 | 2 internal callees, 0 branches, 5 instrs |
| `140007d90` | FUN_140007d90 | 80 | 0 | text: "QualityPreset" |
| `140007de0` | FUN_140007de0 | 25 | 0 | 2 internal callees, 0 branches, 5 instrs |
| `140007e00` | FUN_140007e00 | 25 | 0 | 2 internal callees, 0 branches, 5 instrs |
| `140007e20` | seMainToolbar | 332 | 0 | seMainToolbar · api: FUN_14014aa00 |
| `140007f70` | seFiltersToolbar | 380 | 0 | seFiltersToolbar · api: FUN_14014aa00 |
| `1400080f0` | seNavigationToolbar | 396 | 0 | seNavigationToolbar · api: FUN_14014aa00 |
| `140008280` | seCameraToolbar | 438 | 0 | seCameraToolbar · api: FUN_14014aa00 |
| `140008440` | seMenu | 85 | 0 | seMenu ·  |
| `1400084a0` | seMessageBox | 115 | 0 | seMessageBox ·  |
| `140008520` | seFileNameDialog | 153 | 0 | seFileNameDialog ·  |
| `1400085c0` | seCheckBox | 485 | 0 | seCheckBox ·  |
| `1400087b0` | seTexturePickerDialog | 128 | 0 | seTexturePickerDialog ·  |
| `140008840` | FUN_140008840 | 251 | 0 | text: "PlanetShineUpdateFrames" |
| `140008940` | FUN_140008940 | 240 | 0 | 4 internal callees, 0 branches, 51 instrs |
| `140008a40` | FUN_140008a40 | 56 | 0 | text: "FullConstellationNames" |
| `140008a80` | FUN_140008a80 | 56 | 0 | text: "ConstelBordersAtInf" |
| `140008ac0` | FUN_140008ac0 | 94 | 0 | text: "ConstelBordersRadius" |
| `140008b20` | FUN_140008b20 | 94 | 0 | text: "ConstelBordersFadeStart" |
| `140008b80` | FUN_140008b80 | 94 | 0 | text: "ConstelBordersFadeEnd" |
| `140008be0` | FUN_140008be0 | 94 | 0 | text: "ConstelLinesFadeStart" |
| `140008c40` | FUN_140008c40 | 94 | 0 | text: "ConstelLinesFadeEnd" |
| `140008ca0` | FUN_140008ca0 | 65 | 0 | text: "ConstLinesAll" |
| `140008cf0` | FUN_140008cf0 | 65 | 0 | text: "ConstBoundaryAll" |
| `140008d40` | FUN_140008d40 | 65 | 0 | text: "ConstLabelAll" |
| `140008d90` | FUN_140008d90 | 65 | 0 | text: "ConstLinesZodiac" |
| `140008de0` | FUN_140008de0 | 65 | 0 | text: "ConstBoundaryZodiac" |
| `140008e30` | FUN_140008e30 | 65 | 0 | text: "ConstLabelZodiac" |
| `140008f10` | FUN_140008f10 | 25 | 0 | 2 internal callees, 0 branches, 5 instrs |
| `140008f30` | FUN_140008f30 | 99 | 0 | text: "LensFlareFadeBeginMagn" |
| `140008fa0` | FUN_140008fa0 | 99 | 0 | text: "LensFlareFadeEndMagn" |
| `140009010` | FUN_140009010 | 99 | 0 | text: "LensFlareSmallMethodRadius" |
| `140009080` | FUN_140009080 | 99 | 0 | text: "LensFlareLargeMethodRadius" |
| `1400090f0` | FUN_1400090f0 | 25 | 0 | 2 internal callees, 0 branches, 5 instrs |
| `1400091b0` | FUN_1400091b0 | 535 | 0 | text: "WarpPrecision" |
| `1400093d0` | FUN_1400093d0 | 25 | 0 | 2 internal callees, 0 branches, 5 instrs |
| `140009400` | FUN_140009400 | 25 | 0 | 2 internal callees, 0 branches, 5 instrs |
| `140009460` | FUN_140009460 | 32 | 0 | 2 internal callees, 0 branches, 6 instrs |
| `140009480` | FUN_140009480 | 32 | 0 | 2 internal callees, 0 branches, 6 instrs |
| `1400094b0` | FUN_1400094b0 | 25 | 0 | 2 internal callees, 0 branches, 5 instrs |
| `1400094d0` | FUN_1400094d0 | 56 | 0 | text: "LogUniforms" |
| `140009510` | FUN_140009510 | 56 | 0 | 1 internal callees, 0 branches, 11 instrs |
| `1400095e0` | FUN_1400095e0 | 360 | 0 | 2 internal callees, 0 branches, 70 instrs |
| `140009820` | FUN_140009820 | 25 | 0 | 2 internal callees, 0 branches, 5 instrs |
| `140009840` | FUN_140009840 | 32 | 0 | 2 internal callees, 0 branches, 6 instrs |
| `140009860` | FUN_140009860 | 32 | 0 | 2 internal callees, 0 branches, 6 instrs |
| `140009880` | FUN_140009880 | 32 | 0 | 2 internal callees, 0 branches, 6 instrs |
| `1400098a0` | FUN_1400098a0 | 32 | 0 | 2 internal callees, 0 branches, 6 instrs |
| `1400098c0` | FUN_1400098c0 | 32 | 0 | 2 internal callees, 0 branches, 6 instrs |
| `1400098e0` | FUN_1400098e0 | 32 | 0 | 2 internal callees, 0 branches, 6 instrs |
| `140009900` | FUN_140009900 | 32 | 0 | 2 internal callees, 0 branches, 6 instrs |
| `140009920` | FUN_140009920 | 32 | 0 | 2 internal callees, 0 branches, 6 instrs |
| `140009940` | FUN_140009940 | 32 | 0 | 2 internal callees, 0 branches, 6 instrs |
| `140009960` | FUN_140009960 | 32 | 0 | 2 internal callees, 0 branches, 6 instrs |
| `140009980` | FUN_140009980 | 32 | 0 | 2 internal callees, 0 branches, 6 instrs |
| `1400099a0` | FUN_1400099a0 | 32 | 0 | 2 internal callees, 0 branches, 6 instrs |
| `1400099c0` | FUN_1400099c0 | 32 | 0 | 2 internal callees, 0 branches, 6 instrs |
| `1400099e0` | FUN_1400099e0 | 32 | 0 | 2 internal callees, 0 branches, 6 instrs |
| `140009a00` | FUN_140009a00 | 32 | 0 | 2 internal callees, 0 branches, 6 instrs |
| `140009a20` | FUN_140009a20 | 32 | 0 | 2 internal callees, 0 branches, 6 instrs |
| `140009a40` | FUN_140009a40 | 32 | 0 | 2 internal callees, 0 branches, 6 instrs |
| `140009a60` | FUN_140009a60 | 32 | 0 | 2 internal callees, 0 branches, 6 instrs |
| `140009a80` | FUN_140009a80 | 32 | 0 | 2 internal callees, 0 branches, 6 instrs |
| `140009aa0` | FUN_140009aa0 | 32 | 0 | 2 internal callees, 0 branches, 6 instrs |
| `140009ac0` | FUN_140009ac0 | 32 | 0 | 2 internal callees, 0 branches, 6 instrs |
| `140009ae0` | FUN_140009ae0 | 56 | 0 | text: "CompressCopyQueue" |
| `140009e10` | FUN_140009e10 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `140009ef0` | FUN_140009ef0 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `140009fd0` | FUN_140009fd0 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `14000a0b0` | FUN_14000a0b0 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `14000a190` | FUN_14000a190 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `14000a270` | FUN_14000a270 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `14000a350` | FUN_14000a350 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `14000a430` | FUN_14000a430 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `14000a510` | FUN_14000a510 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `14000a5f0` | FUN_14000a5f0 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `14000a6d0` | FUN_14000a6d0 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `14000a7b0` | FUN_14000a7b0 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `14000a890` | FUN_14000a890 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `14000a970` | FUN_14000a970 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `14000aa50` | FUN_14000aa50 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `14000ab30` | FUN_14000ab30 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `14000ac10` | FUN_14000ac10 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `14000acf0` | FUN_14000acf0 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `14000add0` | FUN_14000add0 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `14000aeb0` | FUN_14000aeb0 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `14000af90` | FUN_14000af90 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `14000b070` | FUN_14000b070 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `14000b280` | FUN_14000b280 | 62 | 0 | 2 internal callees, 0 branches, 11 instrs |
| `14000b2c0` | FUN_14000b2c0 | 62 | 0 | 2 internal callees, 0 branches, 11 instrs |
| `14000b300` | FUN_14000b300 | 62 | 0 | 2 internal callees, 0 branches, 11 instrs |
| `14000b340` | FUN_14000b340 | 62 | 0 | 2 internal callees, 0 branches, 11 instrs |
| `14000b390` | FUN_14000b390 | 56 | 0 | text: "LinkStereobaseToMoveSpeed" |
| `14000b3d0` | FUN_14000b3d0 | 56 | 0 | text: "LinkStereobaseToTimeScale" |
| `14000b410` | FUN_14000b410 | 94 | 0 | text: "StereobaseToMoveSpeed" |
| `14000b470` | FUN_14000b470 | 94 | 0 | text: "StereobaseToTimeScale" |
| `14000b4d0` | FUN_14000b4d0 | 25 | 0 | 2 internal callees, 0 branches, 5 instrs |
| `14000b4f0` | FUN_14000b4f0 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `14000b5d0` | FUN_14000b5d0 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `14000b6b0` | FUN_14000b6b0 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `14000b790` | FUN_14000b790 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `14000b870` | FUN_14000b870 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `14000b950` | FUN_14000b950 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `14000ba30` | FUN_14000ba30 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `14000bb10` | FUN_14000bb10 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `14000bbf0` | FUN_14000bbf0 | 62 | 0 | 2 internal callees, 0 branches, 11 instrs |
| `14000bc30` | FUN_14000bc30 | 62 | 0 | 2 internal callees, 0 branches, 11 instrs |
| `14000bc70` | FUN_14000bc70 | 62 | 0 | 2 internal callees, 0 branches, 11 instrs |
| `14000bcb0` | FUN_14000bcb0 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `14000bd90` | FUN_14000bd90 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `14000be70` | FUN_14000be70 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `14000bf50` | FUN_14000bf50 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `14000c030` | FUN_14000c030 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `14000c110` | FUN_14000c110 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `14000c1f0` | FUN_14000c1f0 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `14000c2d0` | FUN_14000c2d0 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `14000c3b0` | FUN_14000c3b0 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `14000c490` | FUN_14000c490 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `14000c570` | FUN_14000c570 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `14000c650` | FUN_14000c650 | 56 | 0 | text: "AsyncSpriteSort" |
| `14000c690` | seConsole | 127 | 0 | seConsole ·  |
| `14000c710` | FUN_14000c710 | 25 | 0 | 2 internal callees, 0 branches, 5 instrs |
| `14000c730` | seCheckBox | 993 | 0 | seCheckBox ·  |
| `14000cb20` | FUN_14000cb20 | 25 | 0 | 2 internal callees, 0 branches, 5 instrs |
| `14000cb40` | FUN_14000cb40 | 636 | 0 | text: "InfoTable" |
| `14000cdc0` | FUN_14000cdc0 | 56 | 0 | text: "BottomInfoHUD" |
| `14000ce00` | FUN_14000ce00 | 56 | 0 | text: "ShowSeizureWarning" |
| `14000ce40` | FUN_14000ce40 | 80 | 0 | text: "LessonPassed" |
| `14000cea0` | FUN_14000cea0 | 62 | 0 | 2 internal callees, 0 branches, 11 instrs |
| `14000cee0` | FUN_14000cee0 | 62 | 0 | 2 internal callees, 0 branches, 11 instrs |
| `14000cf20` | FUN_14000cf20 | 62 | 0 | 2 internal callees, 0 branches, 11 instrs |
| `14000cf60` | FUN_14000cf60 | 45 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `14000cf90` | FUN_14000cf90 | 45 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `14000cfc0` | seJournalBrowser | 170 | 0 | seJournalBrowser ·  |
| `14000d080` | FUN_14000d080 | 344 | 0 | text: "TypeAtmoClass" |
| `14000d1e0` | FUN_14000d1e0 | 25 | 0 | 2 internal callees, 0 branches, 5 instrs |
| `14000d200` | FUN_14000d200 | 80 | 0 | text: "UnitDistLarge" |
| `14000d250` | FUN_14000d250 | 80 | 0 | text: "UnitDistMedium" |
| `14000d2a0` | FUN_14000d2a0 | 80 | 0 | text: "UnitDistSmall" |
| `14000d2f0` | FUN_14000d2f0 | 77 | 0 | text: "UnitRadiusLarge" |
| `14000d340` | FUN_14000d340 | 80 | 0 | text: "UnitRadiusMedium" |
| `14000d390` | FUN_14000d390 | 80 | 0 | text: "UnitRadiusSmall" |
| `14000d3e0` | FUN_14000d3e0 | 77 | 0 | text: "UnitMassLarge" |
| `14000d430` | FUN_14000d430 | 80 | 0 | text: "UnitMassMedium" |
| `14000d480` | FUN_14000d480 | 80 | 0 | text: "UnitMassSmall" |
| `14000d4d0` | FUN_14000d4d0 | 80 | 0 | text: "UnitTemperature" |
| `14000d520` | FUN_14000d520 | 77 | 0 | text: "UnitStarTemperature" |
| `14000d570` | FUN_14000d570 | 77 | 0 | text: "UnitPressure" |
| `14000d5c0` | FUN_14000d5c0 | 56 | 0 | text: "SelectionRadius" |
| `14000d600` | FUN_14000d600 | 56 | 0 | text: "ShowClimateBelowZeroLevel" |
| `14000d640` | FUN_14000d640 | 45 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `14000d670` | FUN_14000d670 | 45 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `14000d6a0` | FUN_14000d6a0 | 25 | 0 | 2 internal callees, 0 branches, 5 instrs |
| `14000d6c0` | FUN_14000d6c0 | 25 | 0 | 2 internal callees, 0 branches, 5 instrs |
| `14000d6e0` | FUN_14000d6e0 | 25 | 0 | 2 internal callees, 0 branches, 5 instrs |
| `14000d700` | FUN_14000d700 | 25 | 0 | 2 internal callees, 0 branches, 5 instrs |
| `14000d720` | FUN_14000d720 | 25 | 0 | 2 internal callees, 0 branches, 5 instrs |
| `14000d740` | FUN_14000d740 | 45 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `14000d770` | FUN_14000d770 | 32 | 0 | 2 internal callees, 0 branches, 6 instrs |
| `14000d790` | seCheckBox | 700 | 0 | seCheckBox ·  |
| `14000da50` | FUN_14000da50 | 25 | 0 | 2 internal callees, 0 branches, 5 instrs |
| `14000dab0` | FUN_14000dab0 | 25 | 0 | 2 internal callees, 0 branches, 5 instrs |
| `14000dad0` | FUN_14000dad0 | 45 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `14000db00` | FUN_14000db00 | 45 | 0 | text: "Player" |
| `14000ed70` | FUN_14000ed70 | 221 | 0 | 2 internal callees, 5 branches, 47 instrs |
| `14000ee50` | FUN_14000ee50 | 254 | 0 | 2 internal callees, 5 branches, 52 instrs |
| `14000ef50` | FUN_14000ef50 | 32 | 0 | 2 internal callees, 0 branches, 6 instrs |
| `14000ef70` | FUN_14000ef70 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `14000f150` | FUN_14000f150 | 56 | 0 | text: "AtmoHeightHarb" |
| `14000f190` | FUN_14000f190 | 94 | 0 | text: "AtmoBottomOffset" |
| `14000f1f0` | FUN_14000f1f0 | 99 | 0 | text: "AtmoDistanceLimit" |
| `14000f260` | FUN_14000f260 | 94 | 0 | text: "AtmoMinWidthPix" |
| `14000f2c0` | FUN_14000f2c0 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `14000f3a0` | FUN_14000f3a0 | 99 | 0 | text: "AuroraBright" |
| `14000f430` | FUN_14000f430 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `14000f510` | FUN_14000f510 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `14000f5f0` | FUN_14000f5f0 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `14000f6d0` | FUN_14000f6d0 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `14000f7b0` | FUN_14000f7b0 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `14000f890` | FUN_14000f890 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `14000f970` | FUN_14000f970 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `14000fa50` | FUN_14000fa50 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `14000fb30` | FUN_14000fb30 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `14000fc10` | FUN_14000fc10 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `14000fd00` | FUN_14000fd00 | 100 | 0 | 2 internal callees, 2 branches, 19 instrs |
| `14000fd70` | FUN_14000fd70 | 94 | 0 | text: "GalaxyFrontTexBright" |
| `14000fdd0` | FUN_14000fdd0 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `14000feb0` | FUN_14000feb0 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `14000ff90` | FUN_14000ff90 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `140010070` | FUN_140010070 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `140010150` | FUN_140010150 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `140010230` | FUN_140010230 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `140010310` | FUN_140010310 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `1400103f0` | FUN_1400103f0 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `1400104d0` | FUN_1400104d0 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `1400105b0` | FUN_1400105b0 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `140010690` | FUN_140010690 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `140010770` | FUN_140010770 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `140010850` | FUN_140010850 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `140010930` | FUN_140010930 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `140010a10` | FUN_140010a10 | 32 | 0 | 2 internal callees, 0 branches, 6 instrs |
| `140010a30` | FUN_140010a30 | 32 | 0 | 2 internal callees, 0 branches, 6 instrs |
| `140010a50` | FUN_140010a50 | 32 | 0 | 2 internal callees, 0 branches, 6 instrs |
| `140010a70` | sePlanetCatalog_Constructor_or_Destructor | 236 | 0 | sePlanetCatalog ·  |
| `140010b60` | FUN_140010b60 | 25 | 0 | 2 internal callees, 0 branches, 5 instrs |
| `140010b80` | FUN_140010b80 | 94 | 0 | text: "StarFrustumClipFOV" |
| `140010be0` | FUN_140010be0 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `140010cc0` | FUN_140010cc0 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `140010da0` | FUN_140010da0 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `140010e80` | FUN_140010e80 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `140010f60` | FUN_140010f60 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `140011040` | FUN_140011040 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `140011120` | FUN_140011120 | 58 | 0 | 1 internal callees, 0 branches, 10 instrs |
| `140011160` | FUN_140011160 | 58 | 0 | 1 internal callees, 0 branches, 10 instrs |
| `1400111a0` | seClusterCatalog_Constructor_or_Destructor | 341 | 0 | seClusterCatalog ·  |
| `140011300` | FUN_140011300 | 99 | 0 | text: "CometTailBright" |
| `1400113e0` | FUN_1400113e0 | 56 | 0 | text: "AsyncSearchNearestGalaxy" |
| `140011510` | FUN_140011510 | 56 | 0 | text: "UseClusNebIBO" |
| `140011550` | FUN_140011550 | 94 | 0 | text: "LandLOD" |
| `1400115b0` | FUN_1400115b0 | 83 | 0 | text: "LandTargetRes" |
| `140011610` | FUN_140011610 | 83 | 0 | text: "LandTargetResVR" |
| `140011670` | FUN_140011670 | 56 | 0 | text: "SingleLandRenderList" |
| `1400116b0` | FUN_1400116b0 | 80 | 0 | text: "MipmapsMode" |
| `140011700` | FUN_140011700 | 56 | 0 | text: "MipmapsLand" |
| `140011740` | FUN_140011740 | 56 | 0 | text: "LandFiltNearest" |
| `140011780` | FUN_140011780 | 56 | 0 | text: "LandProcDetail" |
| `1400117c0` | FUN_1400117c0 | 80 | 0 | text: "PlanetVSDouble" |
| `140011810` | FUN_140011810 | 56 | 0 | text: "PlanetReverseLoading" |
| `140011850` | FUN_140011850 | 71 | 0 | text: "LandSpareFactor" |
| `1400118a0` | FUN_1400118a0 | 83 | 0 | text: "PlanetHeightmapFormat" |
| `140011900` | FUN_140011900 | 56 | 0 | text: "LandEnvMapCachedOnly" |
| `140011940` | FUN_140011940 | 80 | 0 | text: "LandLoadPriorityMode" |
| `140011990` | FUN_140011990 | 99 | 0 | text: "WaterVisibilityHeight" |
| `140011a00` | FUN_140011a00 | 94 | 0 | text: "DisplaceDetailHeight" |
| `140011a60` | FUN_140011a60 | 25 | 0 | 2 internal callees, 0 branches, 5 instrs |
| `140011a90` | FUN_140011a90 | 99 | 0 | text: "PlanetLightingFadeBeginMagn" |
| `140011b00` | FUN_140011b00 | 99 | 0 | text: "PlanetLightingFadeEndMagn" |
| `140011b70` | FUN_140011b70 | 99 | 0 | text: "RingsLightingFadeBeginMagn" |
| `140011be0` | FUN_140011be0 | 99 | 0 | text: "RingsLightingFadeEndMagn" |
| `140011c50` | FUN_140011c50 | 99 | 0 | text: "PlanetShineBright" |
| `140011cc0` | FUN_140011cc0 | 99 | 0 | text: "SelfEmissionBright" |
| `140011d30` | FUN_140011d30 | 94 | 0 | text: "ThermalEmissionShift" |
| `140011d90` | FUN_140011d90 | 56 | 0 | text: "AsyncLighting" |
| `140011dd0` | FUN_140011dd0 | 76 | 0 | text: "RingsHostIllumDist" |
| `140011e20` | FUN_140011e20 | 62 | 0 | 2 internal callees, 0 branches, 11 instrs |
| `140011e60` | FUN_140011e60 | 94 | 0 | text: "ExposureComp" |
| `140011ec0` | FUN_140011ec0 | 107 | 0 | text: "Exposure" |
| `140011f30` | FUN_140011f30 | 94 | 0 | text: "ExposureCalibration" |
| `140011f90` | FUN_140011f90 | 99 | 0 | text: "MinExposureComp" |
| `140012000` | FUN_140012000 | 99 | 0 | text: "MaxExposureComp" |
| `140012070` | FUN_140012070 | 94 | 0 | text: "AutoExpTargetBright" |
| `1400120d0` | FUN_1400120d0 | 94 | 0 | text: "AutoExpMinExpComp" |
| `140012130` | FUN_140012130 | 99 | 0 | text: "AutoExpMaxExpComp" |
| `1400121a0` | FUN_1400121a0 | 94 | 0 | text: "AutoExpLowPercent" |
| `140012200` | FUN_140012200 | 94 | 0 | text: "AutoExpHighPercent" |
| `140012260` | FUN_140012260 | 99 | 0 | text: "AutoExpSpeedUp" |
| `1400122d0` | FUN_1400122d0 | 99 | 0 | text: "AutoExpSpeedDown" |
| `140012340` | FUN_140012340 | 99 | 0 | text: "AutoExpMaskSize" |
| `1400123b0` | FUN_1400123b0 | 99 | 0 | text: "AutoExpMaskAngSizeVR" |
| `140012420` | FUN_140012420 | 99 | 0 | text: "AutoExpMaskValue" |
| `140012490` | FUN_140012490 | 99 | 0 | text: "FrameDynamicRange" |
| `140012500` | FUN_140012500 | 99 | 0 | text: "BloomDynamicRange" |
| `140012570` | FUN_140012570 | 99 | 0 | text: "hdrGalaxySpriteBright" |
| `1400125e0` | FUN_1400125e0 | 99 | 0 | text: "hdrNebulaSpriteBright" |
| `140012650` | FUN_140012650 | 99 | 0 | text: "hdrGalaxyRaymarchBright" |
| `1400126c0` | FUN_1400126c0 | 99 | 0 | text: "hdrNebulaRaymarchBright" |
| `140012730` | FUN_140012730 | 99 | 0 | text: "hdrStarSurfaceBright" |
| `1400127a0` | FUN_1400127a0 | 99 | 0 | text: "hdrPlanetSurfaceBright" |
| `140012810` | FUN_140012810 | 99 | 0 | text: "hdrWaterSurfaceBright" |
| `140012880` | FUN_140012880 | 99 | 0 | text: "hdrShipModelBright" |
| `1400128f0` | FUN_1400128f0 | 99 | 0 | text: "hdrAtmoScatterBright" |
| `140012960` | FUN_140012960 | 99 | 0 | text: "hdrAtmoIllumBright" |
| `1400129d0` | FUN_1400129d0 | 99 | 0 | text: "hdrPlanetRingsBright" |
| `140012a40` | FUN_140012a40 | 99 | 0 | text: "hdrRingDustBright" |
| `140012ab0` | FUN_140012ab0 | 99 | 0 | text: "hdrRingRocksBright" |
| `140012b20` | FUN_140012b20 | 99 | 0 | text: "hdrCometTailBright" |
| `140012b90` | FUN_140012b90 | 99 | 0 | text: "hdrAccretionDiskBright" |
| `140012c00` | FUN_140012c00 | 99 | 0 | text: "hdrAccretionJetBright" |
| `140012c70` | FUN_140012c70 | 99 | 0 | text: "hdrStarCoronaBright" |
| `140012ce0` | FUN_140012ce0 | 99 | 0 | text: "hdrAuroraBright" |
| `140012d50` | FUN_140012d50 | 94 | 0 | text: "hdrEmissionBright" |
| `140012db0` | FUN_140012db0 | 94 | 0 | text: "hdrShipEnginesBright" |
| `140012e10` | FUN_140012e10 | 99 | 0 | text: "realGalaxySpriteBright" |
| `140012e80` | FUN_140012e80 | 99 | 0 | text: "realNebulaSpriteBright" |
| `140012ef0` | FUN_140012ef0 | 99 | 0 | text: "realGalaxyRaymarchBright" |
| `140012f60` | FUN_140012f60 | 99 | 0 | text: "realNebulaRaymarchBright" |
| `140012fd0` | FUN_140012fd0 | 99 | 0 | text: "realStarSurfaceBright" |
| `140013040` | FUN_140013040 | 99 | 0 | text: "realPlanetSurfaceBright" |
| `1400130b0` | FUN_1400130b0 | 99 | 0 | text: "realWaterSurfaceBright" |
| `140013120` | FUN_140013120 | 99 | 0 | text: "realShipModelBright" |
| `140013190` | FUN_140013190 | 99 | 0 | text: "realAtmoScatterBright" |
| `140013200` | FUN_140013200 | 99 | 0 | text: "realAtmoIllumBright" |
| `140013270` | FUN_140013270 | 99 | 0 | text: "realPlanetRingsBright" |
| `1400132e0` | FUN_1400132e0 | 99 | 0 | text: "realRingDustBright" |
| `140013350` | FUN_140013350 | 99 | 0 | text: "realRingRocksBright" |
| `1400133c0` | FUN_1400133c0 | 99 | 0 | text: "realCometTailBright" |
| `140013430` | FUN_140013430 | 99 | 0 | text: "realAccretionDiskBright" |
| `1400134a0` | FUN_1400134a0 | 99 | 0 | text: "realAccretionJetBright" |
| `140013510` | FUN_140013510 | 99 | 0 | text: "realStarCoronaBright" |
| `140013580` | FUN_140013580 | 99 | 0 | text: "realAuroraBright" |
| `1400135f0` | FUN_1400135f0 | 99 | 0 | text: "realEmissionBright" |
| `140013660` | FUN_140013660 | 99 | 0 | text: "realShipEnginesBright" |
| `1400136d0` | FUN_1400136d0 | 89 | 0 | text: "AmbientLighting" |
| `140013730` | FUN_140013730 | 94 | 0 | text: "PointOverbright" |
| `140013790` | FUN_140013790 | 94 | 0 | text: "MapPointOverbright" |
| `1400137f0` | FUN_1400137f0 | 99 | 0 | text: "PointFlareBright" |
| `140013860` | FUN_140013860 | 99 | 0 | text: "PointFlareDecay" |
| `1400138d0` | FUN_1400138d0 | 99 | 0 | text: "PointDesaturation" |
| `1400139a0` | FUN_1400139a0 | 106 | 0 | text: "PlanetMagnLimit" |
| `140013a10` | FUN_140013a10 | 106 | 0 | text: "StarMagnLimit" |
| `140013a80` | FUN_140013a80 | 106 | 0 | text: "ClusterMagnLimit" |
| `140013af0` | FUN_140013af0 | 106 | 0 | text: "NebulaMagnLimit" |
| `140013b60` | FUN_140013b60 | 106 | 0 | text: "GalaxyMagnLimit" |
| `140013c40` | FUN_140013c40 | 56 | 0 | text: "HumanEyeAutoexposure" |
| `140013c80` | FUN_140013c80 | 62 | 0 | 2 internal callees, 0 branches, 11 instrs |
| `140013cc0` | FUN_140013cc0 | 62 | 0 | 2 internal callees, 0 branches, 11 instrs |
| `140013d00` | FUN_140013d00 | 32 | 0 | 2 internal callees, 0 branches, 6 instrs |
| `140013d20` | FUN_140013d20 | 32 | 0 | 2 internal callees, 0 branches, 6 instrs |
| `140013d40` | FUN_140013d40 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `140013e20` | FUN_140013e20 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `140013f00` | FUN_140013f00 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `140013fe0` | FUN_140013fe0 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `1400140d0` | FUN_1400140d0 | 58 | 0 | 1 internal callees, 2 branches, 14 instrs |
| `140014120` | FUN_140014120 | 32 | 0 | 2 internal callees, 0 branches, 6 instrs |
| `140014140` | FUN_140014140 | 32 | 0 | 2 internal callees, 0 branches, 6 instrs |
| `140014160` | FUN_140014160 | 32 | 0 | 2 internal callees, 0 branches, 6 instrs |
| `1400141d0` | FUN_1400141d0 | 94 | 0 | text: "RingRocksFadeStartSizePix" |
| `140014230` | FUN_140014230 | 94 | 0 | text: "RingRocksFadeEndSizePix" |
| `140014290` | FUN_140014290 | 99 | 0 | text: "SubringInnerRadiusAdjust" |
| `140014300` | FUN_140014300 | 99 | 0 | text: "SubringOuterRadiusAdjust" |
| `140014370` | FUN_140014370 | 99 | 0 | text: "SubringLayerRotationAdjust" |
| `1400143e0` | FUN_1400143e0 | 99 | 0 | text: "RingRockMaxSpacing" |
| `140014450` | FUN_140014450 | 99 | 0 | text: "RingRockScale" |
| `1400144c0` | FUN_1400144c0 | 94 | 0 | text: "RingDetailNoiseScale" |
| `140014600` | FUN_140014600 | 62 | 0 | text: "CheatsMenu" |
| `140014640` | FUN_140014640 | 62 | 0 | text: "Collisions" |
| `140014680` | FUN_140014680 | 62 | 0 | text: "Gravity" |
| `1400146c0` | FUN_1400146c0 | 62 | 0 | 2 internal callees, 0 branches, 11 instrs |
| `140014700` | FUN_140014700 | 62 | 0 | 2 internal callees, 0 branches, 11 instrs |
| `140014740` | FUN_140014740 | 62 | 0 | 2 internal callees, 0 branches, 11 instrs |
| `140014780` | FUN_140014780 | 62 | 0 | 2 internal callees, 0 branches, 11 instrs |
| `1400147c0` | FUN_1400147c0 | 62 | 0 | text: "TARDIS" |
| `140014800` | FUN_140014800 | 80 | 0 | text: "ShipDrawMode" |
| `140014850` | FUN_140014850 | 80 | 0 | text: "ShipWarpOrder" |
| `1400148c0` | FUN_1400148c0 | 56 | 0 | text: "AsyncSearchNearestSystem" |
| `140014900` | FUN_140014900 | 58 | 0 | 1 internal callees, 0 branches, 10 instrs |
| `140014b50` | FUN_140014b50 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `140014c30` | FUN_140014c30 | 210 | 0 | 1 internal callees, 0 branches, 31 instrs |
| `140014d10` | FUN_140014d10 | 86 | 0 | text: "WaypointsOpacity" |
| `140014d70` | seWaypointList_Constructor_or_Destructor | 69 | 0 | seWaypointList ·  |
| `140014dc0` | FUN_140014dc0 | 636 | 0 | text: "InfoTable" |
| `140015040` | FUN_140015040 | 179 | 0 | 2 internal callees, 0 branches, 28 instrs |
| `140015100` | FUN_140015100 | 32 | 0 | 2 internal callees, 0 branches, 6 instrs |
| `140015120` | FUN_140015120 | 32 | 0 | 2 internal callees, 0 branches, 6 instrs |
| `140015180` | FUN_140015180 | 56 | 0 | text: "BoolVar0" |
| `1400151c0` | FUN_1400151c0 | 56 | 0 | text: "BoolVar1" |
| `140015200` | FUN_140015200 | 56 | 0 | text: "BoolVar2" |
| `140015240` | FUN_140015240 | 56 | 0 | text: "BoolVar3" |
| `140015280` | FUN_140015280 | 80 | 0 | text: "IntVar0" |
| `1400152d0` | FUN_1400152d0 | 80 | 0 | text: "IntVar1" |
| `140015320` | FUN_140015320 | 80 | 0 | text: "IntVar2" |
| `140015370` | FUN_140015370 | 80 | 0 | text: "IntVar3" |
| `1400153c0` | FUN_1400153c0 | 94 | 0 | text: "FloatVar0" |
| `140015420` | FUN_140015420 | 94 | 0 | text: "FloatVar1" |
| `140015480` | FUN_140015480 | 94 | 0 | text: "FloatVar2" |
| `1400154e0` | FUN_1400154e0 | 94 | 0 | text: "FloatVar3" |
| `140015550` | FUN_140015550 | 143 | 0 | text: "SoundVolume" |
| `1400155e0` | FUN_1400155e0 | 71 | 0 | text: "FlySpeed" |
| `140015630` | FUN_140015630 | 71 | 0 | text: "TurnSpeed" |
| `140015680` | FUN_140015680 | 71 | 0 | text: "OrbitSpeed" |
| `1400156d0` | FUN_1400156d0 | 71 | 0 | text: "TurnSmoothing" |
| `140015720` | FUN_140015720 | 99 | 0 | text: "GotoSpeed" |
| `140015790` | FUN_140015790 | 99 | 0 | text: "GotoSpeedVR" |
| `140015800` | FUN_140015800 | 76 | 0 | text: "FastGotoTime" |
| `140015850` | FUN_140015850 | 76 | 0 | text: "LongGotoTime" |
| `1400158a0` | FUN_1400158a0 | 76 | 0 | text: "CenterTime" |
| `1400158f0` | FUN_1400158f0 | 32 | 0 | 2 internal callees, 0 branches, 6 instrs |
| `140015910` | FUN_140015910 | 25 | 0 | 2 internal callees, 0 branches, 5 instrs |
| `140015930` | FUN_140015930 | 45 | 0 | text: "[PRO]" |
| `140015960` | FUN_140015960 | 45 | 0 | text: " [PRO]" |
| `1400159a0` | FUN_1400159a0 | 25 | 0 | 2 internal callees, 0 branches, 5 instrs |
| `1400159c0` | FUN_1400159c0 | 32 | 0 | 2 internal callees, 0 branches, 6 instrs |
| `1400159e0` | FUN_1400159e0 | 32 | 0 | 2 internal callees, 0 branches, 6 instrs |
| `140015a00` | FUN_140015a00 | 32 | 0 | 2 internal callees, 0 branches, 6 instrs |
| `140015a20` | FUN_140015a20 | 32 | 0 | 2 internal callees, 0 branches, 6 instrs |
| `140015a40` | FUN_140015a40 | 101 | 0 | text: "testFloat" |
| `140015ab0` | FUN_140015ab0 | 87 | 0 | text: "testInt" |
| `140015b10` | FUN_140015b10 | 56 | 0 | text: "Use3Dmenu" |
| `140015b50` | FUN_140015b50 | 32 | 0 | 2 internal callees, 0 branches, 6 instrs |
| `140015b70` | FUN_140015b70 | 32 | 0 | 2 internal callees, 0 branches, 6 instrs |
| `140015b90` | FUN_140015b90 | 32 | 0 | 2 internal callees, 0 branches, 6 instrs |
| `140015bb0` | FUN_140015bb0 | 80 | 0 | text: "TextMode" |
| `140015c00` | FUN_140015c00 | 56 | 0 | 2 internal callees, 0 branches, 12 instrs |
| `140015c40` | FUN_140015c40 | 56 | 0 | text: "HardwareCursor" |
| `140015c80` | FUN_140015c80 | 56 | 0 | text: "HideCursor" |
| `140015cc0` | FUN_140015cc0 | 56 | 0 | text: "DrawWireFrame" |
| `140015d00` | FUN_140015d00 | 56 | 0 | text: "DrawBackFaces" |
| `140015d40` | FUN_140015d40 | 94 | 0 | text: "MotionBlurLength" |
| `140015da0` | FUN_140015da0 | 99 | 0 | text: "StarFadeDuration" |
| `140015e10` | FUN_140015e10 | 80 | 0 | text: "PlanetShineMode" |
| `140015e60` | FUN_140015e60 | 99 | 0 | text: "PointScale" |
| `140015ed0` | FUN_140015ed0 | 56 | 0 | text: "LinkScaleToScreenRes" |
| `140015f10` | FUN_140015f10 | 80 | 0 | text: "StarPointMethod" |
| `140015f60` | FUN_140015f60 | 80 | 0 | text: "PlanetPointMethod" |
| `140015fb0` | FUN_140015fb0 | 55 | 0 | text: "AutoGalaxyMagnitude" |
| `140015ff0` | FUN_140015ff0 | 99 | 0 | text: "AutoGalaxyMagnSpeed" |
| `140016060` | FUN_140016060 | 58 | 0 | text: "TextureCompress" |
| `1400160a0` | FUN_1400160a0 | 58 | 0 | text: "PlanetDetailTextures" |
| `1400160e0` | FUN_1400160e0 | 55 | 0 | text: "DisplaceDetailTextures" |
| `140016120` | FUN_140016120 | 55 | 0 | text: "VolumetricRings" |
| `140016160` | FUN_140016160 | 56 | 0 | text: "ShowCatGalaxies" |
| `1400161a0` | FUN_1400161a0 | 56 | 0 | text: "ShowProcGalaxies" |
| `1400161e0` | FUN_1400161e0 | 56 | 0 | text: "ShowCatClusters" |
| `140016220` | FUN_140016220 | 56 | 0 | text: "ShowProcClusters" |
| `140016260` | FUN_140016260 | 56 | 0 | text: "ShowCatNebulae" |
| `1400162a0` | FUN_1400162a0 | 56 | 0 | text: "ShowProcNebulae" |
| `1400162e0` | FUN_1400162e0 | 56 | 0 | text: "ShowCatStars" |
| `140016320` | FUN_140016320 | 56 | 0 | text: "ShowProcStars" |
| `140016360` | FUN_140016360 | 56 | 0 | text: "ShowCatPlanets" |
| `1400163a0` | FUN_1400163a0 | 56 | 0 | text: "ShowProcPlanets" |
| `1400163e0` | FUN_1400163e0 | 56 | 0 | text: "ShowProcCSPlanets" |
| `140016420` | FUN_140016420 | 56 | 0 | text: "ShowSpacecraft" |
| `140016460` | FUN_140016460 | 49 | 0 | text: "ShowWater" |
| `1400164a0` | FUN_1400164a0 | 49 | 0 | text: "ShowClouds" |
| `1400164e0` | FUN_1400164e0 | 49 | 0 | text: "ShowAtmospheres" |
| `140016520` | FUN_140016520 | 49 | 0 | text: "ShowAurora" |
| `140016560` | FUN_140016560 | 49 | 0 | text: "ShowCometTails" |
| `1400165a0` | FUN_1400165a0 | 49 | 0 | text: "ShowAccrDisks" |
| `1400165e0` | FUN_1400165e0 | 49 | 0 | text: "ShowAccrJets" |
| `140016620` | FUN_140016620 | 49 | 0 | text: "AtmoRingsShadow" |
| `140016660` | FUN_140016660 | 49 | 0 | text: "EnablePlanetShine" |
| `1400166a0` | FUN_1400166a0 | 49 | 0 | text: "EnableEclipses" |
| `1400166e0` | FUN_1400166e0 | 49 | 0 | text: "EnableSelfEmission" |
| `140016720` | FUN_140016720 | 49 | 0 | text: "EnableLensFlares" |
| `140016760` | FUN_140016760 | 49 | 0 | text: "EnableLensGhosts" |
| `1400167a0` | FUN_1400167a0 | 49 | 0 | text: "EnablePseudoFlares" |
| `1400167e0` | FUN_1400167e0 | 49 | 0 | text: "EnableBloom" |
| `140016820` | FUN_140016820 | 39 | 0 | text: "EnablePlanetParticles" |
| `140016850` | FUN_140016850 | 65 | 0 | text: "LimitBloomDynamicRange" |
| `1400168a0` | FUN_1400168a0 | 49 | 0 | text: "ShowGrids" |
| `1400168e0` | FUN_1400168e0 | 49 | 0 | text: "ShowGridEquatorial" |
| `140016920` | FUN_140016920 | 49 | 0 | text: "ShowGridEcliptic" |
| `140016960` | FUN_140016960 | 49 | 0 | text: "ShowGridGalactic" |
| `1400169a0` | FUN_1400169a0 | 49 | 0 | text: "ShowGridGeographic" |
| `1400169e0` | FUN_1400169e0 | 49 | 0 | text: "ShowPlanetVectors" |
| `140016a20` | FUN_140016a20 | 49 | 0 | text: "ShowPlanetRotationAxis" |
| `140016a60` | FUN_140016a60 | 49 | 0 | text: "ShowPlanetPrimeMeridian" |
| `140016aa0` | FUN_140016aa0 | 49 | 0 | text: "ShowPlanetVelocityVector" |
| `140016ae0` | FUN_140016ae0 | 49 | 0 | text: "ShowPlanetParentVector" |
| `140016b20` | FUN_140016b20 | 49 | 0 | text: "ShowSelectionPointer" |
| `140016b60` | FUN_140016b60 | 49 | 0 | text: "ShowVelocityVector" |
| `140016ba0` | FUN_140016ba0 | 49 | 0 | text: "ShowEclipseMask" |
| `140016be0` | FUN_140016be0 | 49 | 0 | text: "ShowOrbits" |
| `140016c20` | FUN_140016c20 | 49 | 0 | text: "ShowMarkers" |
| `140016c60` | FUN_140016c60 | 49 | 0 | text: "ShowConstellations" |
| `140016ca0` | FUN_140016ca0 | 49 | 0 | text: "ShowConstelLines" |
| `140016ce0` | FUN_140016ce0 | 49 | 0 | text: "ShowConstelBoundaries" |
| `140016d20` | FUN_140016d20 | 49 | 0 | text: "ShowConstelLabels" |
| `140016d60` | FUN_140016d60 | 49 | 0 | text: "ShowConstelDrawings" |
| `140016da0` | FUN_140016da0 | 87 | 0 | text: "LabelsMode" |
| `140016e00` | FUN_140016e00 | 87 | 0 | text: "OrbitMarksMode" |
| `140016e60` | FUN_140016e60 | 94 | 0 | text: "OrbitTrailsLength" |
| `140016ec0` | FUN_140016ec0 | 99 | 0 | text: "OrbitMajorThickness" |
| `140016f30` | FUN_140016f30 | 94 | 0 | text: "OrbitMinorThickness" |
| `140016f90` | FUN_140016f90 | 56 | 0 | text: "ShowOrbitsShips" |
| `140016fd0` | FUN_140016fd0 | 56 | 0 | text: "ShowOrbitsPlanets" |
| `140017010` | FUN_140017010 | 56 | 0 | text: "ShowOrbitsMoons" |
| `140017050` | FUN_140017050 | 56 | 0 | text: "ShowOrbitsDwarfPlanets" |
| `140017090` | FUN_140017090 | 56 | 0 | text: "ShowOrbitsDwarfMoons" |
| `1400170d0` | FUN_1400170d0 | 56 | 0 | text: "ShowOrbitsAsteroids" |
| `140017110` | FUN_140017110 | 56 | 0 | text: "ShowOrbitsComets" |
| `140017150` | FUN_140017150 | 56 | 0 | text: "ShowOrbitsSuns" |
| `140017190` | FUN_140017190 | 56 | 0 | text: "ShowOrbitsBarycenters" |
| `1400171d0` | FUN_1400171d0 | 56 | 0 | text: "ShowLabelsShips" |
| `140017210` | FUN_140017210 | 56 | 0 | text: "ShowLabelsPlanets" |
| `140017250` | FUN_140017250 | 56 | 0 | text: "ShowLabelsMoons" |
| `140017290` | FUN_140017290 | 56 | 0 | text: "ShowLabelsDwarfPlanets" |
| `1400172d0` | FUN_1400172d0 | 56 | 0 | text: "ShowLabelsDwarfMoons" |
| `140017310` | FUN_140017310 | 56 | 0 | text: "ShowLabelsAsteroids" |
| `140017350` | FUN_140017350 | 56 | 0 | text: "ShowLabelsComets" |
| `140017390` | FUN_140017390 | 56 | 0 | text: "ShowLabelsSuns" |
| `1400173d0` | FUN_1400173d0 | 56 | 0 | text: "ShowLabelsBarycenters" |
| `140017410` | FUN_140017410 | 56 | 0 | text: "ShowLabelsStars" |
| `140017450` | FUN_140017450 | 56 | 0 | text: "ShowLabelsClusters" |
| `140017490` | FUN_140017490 | 56 | 0 | text: "ShowLabelsNebulae" |
| `1400174d0` | FUN_1400174d0 | 56 | 0 | text: "ShowLabelsGalaxies" |
| `140017510` | FUN_140017510 | 56 | 0 | text: "ShowLabelsWaypoints" |
| `140017550` | FUN_140017550 | 56 | 0 | text: "ShowMarkersShips" |
| `140017590` | FUN_140017590 | 56 | 0 | text: "ShowMarkersPlanets" |
| `1400175d0` | FUN_1400175d0 | 56 | 0 | text: "ShowMarkersMoons" |
| `140017610` | FUN_140017610 | 56 | 0 | text: "ShowMarkersDwarfPlanets" |
| `140017650` | FUN_140017650 | 56 | 0 | text: "ShowMarkersDwarfMoons" |
| `140017690` | FUN_140017690 | 56 | 0 | text: "ShowMarkersAsteroids" |
| `1400176d0` | FUN_1400176d0 | 56 | 0 | text: "ShowMarkersComets" |
| `140017710` | FUN_140017710 | 56 | 0 | text: "ShowMarkersSuns" |
| `140017750` | FUN_140017750 | 56 | 0 | text: "ShowMarkersBarycenters" |
| `140017790` | FUN_140017790 | 56 | 0 | text: "ShowMarkersStars" |
| `1400177d0` | FUN_1400177d0 | 56 | 0 | text: "ShowMarkersClusters" |
| `140017810` | FUN_140017810 | 56 | 0 | text: "ShowMarkersNebulae" |
| `140017850` | FUN_140017850 | 56 | 0 | text: "ShowMarkersGalaxies" |
| `140017890` | FUN_140017890 | 80 | 0 | text: "AuroraQuality" |
| `1400178e0` | FUN_1400178e0 | 80 | 0 | text: "ShipEngineQuality" |
| `140017930` | CCallResult<seSteamInterface,SteamUGCQueryCompleted_t>_Constructor_or_Destructor | 136 | 0 | CCallResult<seSteamInterface,SteamUGCQueryCompleted_t> ·  |
| `1400179c0` | FUN_1400179c0 | 56 | 0 | text: "SilentVarChange" |
| `140017a00` | FUN_140017a00 | 60 | 0 | text: "EditGUI" |
| `140017a40` | FUN_140017a40 | 62 | 0 | text: "FindEarths" |
| `140017a80` | FUN_140017a80 | 66 | 0 | text: "NoClip" |
| `140017ad0` | FUN_140017ad0 | 71 | 0 | text: "ClipHeight" |
| `140017b20` | FUN_140017b20 | 74 | 0 | text: "ClipZNear" |
| `140017b70` | FUN_140017b70 | 56 | 0 | text: "AutoHorizon" |
| `140017bb0` | FUN_140017bb0 | 56 | 0 | text: "SparseStarSystemsSearch" |
| `140017bf0` | FUN_140017bf0 | 56 | 0 | text: "SparseGalaxiesSearch" |
| `140017c30` | FUN_140017c30 | 56 | 0 | text: "MaxGraphics" |
| `140017c70` | FUN_140017c70 | 77 | 0 | text: "PipelineMode" |
| `140017cc0` | FUN_140017cc0 | 56 | 0 | text: "ForceGasGiantClouds" |
| `140017d00` | FUN_140017d00 | 80 | 0 | text: "LandRLSort" |
| `140017d50` | FUN_140017d50 | 99 | 0 | text: "CloudsSpeed" |
| `140017dc0` | FUN_140017dc0 | 60 | 0 | text: "ShowMessages" |
| `140017e00` | FUN_140017e00 | 101 | 0 | text: "MessageTimeout" |
| `140017e70` | FUN_140017e70 | 88 | 0 | text: "CacheSizeLandNode" |
| `140017ed0` | FUN_140017ed0 | 88 | 0 | text: "CacheSizeStarNode" |
| `140017f30` | FUN_140017f30 | 88 | 0 | text: "CacheSizeGalNode" |
| `140017f90` | FUN_140017f90 | 91 | 0 | text: "CacheSizeGalModels" |
| `140017ff0` | FUN_140017ff0 | 91 | 0 | text: "CacheSizeGalSysModels" |
| `140018050` | FUN_140018050 | 88 | 0 | text: "CacheSizeAtmoModels" |
| `1400180b0` | FUN_1400180b0 | 95 | 0 | text: "TimeScale" |
| `140018110` | FUN_140018110 | 95 | 0 | text: "TimeScaleGame" |
| `140018170` | FUN_140018170 | 101 | 0 | text: "logFarPlane" |
| `1400181e0` | FUN_1400181e0 | 65 | 0 | text: "LogTimeStamp" |
| `140018230` | FUN_140018230 | 65 | 0 | text: "LogThreadStamp" |
| `140018280` | FUN_140018280 | 106 | 0 | text: "MarkersSize" |
| `1400182f0` | FUN_1400182f0 | 106 | 0 | text: "MarkersSizeVR" |
| `140018360` | FUN_140018360 | 106 | 0 | text: "LabelsSize" |
| `1400183d0` | FUN_1400183d0 | 106 | 0 | text: "LabelsSizeVR" |
| `140018440` | FUN_140018440 | 84 | 0 | text: "LabelsPosPlanet" |
| `1400184a0` | FUN_1400184a0 | 84 | 0 | text: "LabelsPosDSO" |
| `140018500` | FUN_140018500 | 56 | 0 | text: "NebulaLighting" |
| `140018540` | FUN_140018540 | 56 | 0 | text: "BlackHoleSmallNoiseTex" |
| `140018580` | FUN_140018580 | 101 | 0 | text: "CosmHorizon" |
| `140018630` | FUN_140018630 | 93 | 0 | text: "SelectedObjectType" |
| `140018690` | FUN_140018690 | 60 | 0 | text: "BuildingCollision" |
| `1400186d0` | FUN_1400186d0 | 60 | 0 | text: "ShowBuildingOctree" |
| `140018710` | FUN_140018710 | 60 | 0 | text: "ShowBuildingPolys" |
| `140018750` | FUN_140018750 | 60 | 0 | text: "ShowBuildingLines" |
| `140018790` | FUN_140018790 | 60 | 0 | text: "ShowBuildingVerts" |
| `1400187d0` | FUN_1400187d0 | 60 | 0 | text: "TestBuildingOctree" |
| `140018810` | FUN_140018810 | 60 | 0 | text: "TestBuildingDraw" |
| `140018850` | FUN_140018850 | 60 | 0 | text: "DrawBuildingLightRadius" |
| `140018890` | FUN_140018890 | 60 | 0 | text: "ShowBuildingEntity" |
| `1400188d0` | FUN_1400188d0 | 80 | 0 | text: "BuildingTestBrush" |
| `140018920` | FUN_140018920 | 80 | 0 | text: "BuildingTestPoly" |
| `140018970` | FUN_140018970 | 80 | 0 | text: "BuildingTestLeaf" |
| `1400189c0` | FUN_1400189c0 | 80 | 0 | text: "BuildingCollisionSteps" |
| `140018a50` | FUN_140018a50 | 25 | 0 | 2 internal callees, 0 branches, 5 instrs |
| `140018a70` | FUN_140018a70 | 62 | 0 | 2 internal callees, 0 branches, 11 instrs |
| `140018ac0` | FUN_140018ac0 | 25 | 0 | 2 internal callees, 0 branches, 5 instrs |
| `140018af0` | FUN_140018af0 | 25 | 0 | 2 internal callees, 0 branches, 5 instrs |
| `140018b10` | FUN_140018b10 | 25 | 0 | 2 internal callees, 0 branches, 5 instrs |
| `140018b44` | FUN_140018b44 | 32 | 0 | 2 internal callees, 0 branches, 6 instrs |
| `140018b70` | FUN_140018b70 | 32 | 0 | 2 internal callees, 0 branches, 6 instrs |
| `140018b90` | FUN_140018b90 | 160 | 4 | 1 internal callees, 2 branches, 51 instrs |
| `140018c30` | vfunction4 | 3 | 4 | seCatObject<seGalaxy> ·  |
| `140018c40` | FUN_140018c40 | 111 | 329 | 1 internal callees, 1 branches, 31 instrs |
| `140018cb0` | FUN_140018cb0 | 98 | 15 | 2 internal callees, 3 branches, 26 instrs |
| `140018d20` | FUN_140018d20 | 109 | 357 | 1 internal callees, 1 branches, 31 instrs |
| `140018d90` | FUN_140018d90 | 29 | 12 | 1 internal callees, 0 branches, 10 instrs |
| `140018db0` | FUN_140018db0 | 11 | 1 | 0 internal callees, 0 branches, 3 instrs |
| `140018dc0` | FUN_140018dc0 | 296 | 5 | 6 internal callees, 11 branches, 79 instrs |
| `140018ef0` | FUN_140018ef0 | 8 | 1 | 0 internal callees, 0 branches, 3 instrs |
| `140018f00` | vfunction13 | 4 | 13 | std::basic_streambuf<char,std::char_traits<char>_> ·  |
| `140018f10` | FUN_140018f10 | 24 | 4 | 0 internal callees, 1 branches, 9 instrs |
| `140018f30` | FUN_140018f30 | 42 | 7 | 1 internal callees, 2 branches, 14 instrs |
| `140018f60` | FUN_140018f60 | 31 | 48 | 1 internal callees, 1 branches, 6 instrs |
| `140018f80` | FUN_140018f80 | 19 | 358 | 1 internal callees, 1 branches, 5 instrs |
| `140018fa0` | FUN_140018fa0 | 42 | 3 | 1 internal callees, 2 branches, 14 instrs |
| `140018fd0` | FUN_140018fd0 | 24 | 1 | 0 internal callees, 1 branches, 8 instrs |
| `140018ff0` | FUN_140018ff0 | 281 | 1495 | 5 internal callees, 9 branches, 78 instrs |
| `140019110` | FUN_140019110 | 78 | 1 | 1 internal callees, 4 branches, 25 instrs |
| `140019160` | FUN_140019160 | 230 | 254 | 4 internal callees, 7 branches, 66 instrs |
| `140019250` | FUN_140019250 | 418 | 68 | 3 internal callees, 12 branches, 117 instrs |
| `140019400` | FUN_140019400 | 207 | 29 | 2 internal callees, 2 branches, 56 instrs |
| `1400194d0` | FUN_1400194d0 | 626 | 3 | api: FUN_14014aa00 |
| `140019750` | FUN_140019750 | 449 | 129 | 5 internal callees, 14 branches, 130 instrs |
| `140019920` | FUN_140019920 | 102 | 2 | 1 internal callees, 2 branches, 27 instrs |
| `140019990` | FUN_140019990 | 154 | 0 | api: FUN_14014aa00 |
| `140019a30` | FUN_140019a30 | 16 | 83 | text: "vector too long" |
| `140019a50` | FUN_140019a50 | 153 | 10 | api: FUN_14014aa00 |
| `140019af0` | FUN_140019af0 | 1037 | 6 | 4 internal callees, 1 branches, 201 instrs |
| `140019f00` | FUN_140019f00 | 214 | 8 | 1 internal callees, 0 branches, 56 instrs |
| `140019fe0` | FUN_140019fe0 | 53 | 0 | 1 internal callees, 2 branches, 16 instrs |
| `14001a020` | FUN_14001a020 | 17 | 67 | text: "invalid string position" |
| `14001a040` | FUN_14001a040 | 234 | 239 | 4 internal callees, 7 branches, 58 instrs |
| `14001a130` | FUN_14001a130 | 1181 | 1 | 2 internal callees, 1 branches, 232 instrs |
| `14001a5d0` | FUN_14001a5d0 | 24 | 0 | 0 internal callees, 1 branches, 8 instrs |
| `14001a5f0` | FUN_14001a5f0 | 316 | 610 | 4 internal callees, 8 branches, 92 instrs |
| `14001a730` | FUN_14001a730 | 191 | 255 | 3 internal callees, 5 branches, 51 instrs |
| `14001a7f0` | FUN_14001a7f0 | 15 | 7 | 0 internal callees, 1 branches, 6 instrs |
| `14001a800` | seSelectionBasic | 112 | 8 | seSelectionBasic ·  |
| `14001a870` | seSelectionBasic | 472 | 3 | seSelectionBasic ·  |
| `14001aa50` | ~seSelectionBasic | 42 | 0 | seSelectionBasic ·  |
| `14001aa80` | seSelection | 392 | 26 | seSelection ·  |
| `14001ac10` | FUN_14001ac10 | 71 | 1 | 1 internal callees, 4 branches, 24 instrs |
| `14001ac60` | FUN_14001ac60 | 16 | 467 | text: "string too long" |
| `14001ac80` | bad_array_new_length | 33 | 2 | std::bad_array_new_length ·  · text: "bad array new length" |
| `14001acd0` | scalar_deleting_destructor | 66 | 0 | std::bad_array_new_length · api: FUN_14014aa00 |
| `14001ad20` | bad_array_new_length | 60 | 0 | std::bad_array_new_length ·  |
| `14001ad60` | bad_alloc | 60 | 0 | std::bad_alloc ·  |
| `14001ada0` | vfunction2 | 19 | 0 | std::exception ·  · text: "Unknown exception" |
| `14001adc0` | exception | 50 | 0 | std::exception ·  |
| `14001ae00` | FUN_14001ae00 | 31 | 210 | 2 internal callees, 0 branches, 6 instrs |
| `14001ae20` | FUN_14001ae20 | 105 | 721 | 3 internal callees, 4 branches, 30 instrs |
| `14001ae90` | FUN_14001ae90 | 183 | 305 | 3 internal callees, 4 branches, 46 instrs |
| `14001af50` | FUN_14001af50 | 55 | 60 | 1 internal callees, 1 branches, 17 instrs |
| `14001af90` | FUN_14001af90 | 8 | 23 | 0 internal callees, 0 branches, 2 instrs |
| `14001afa0` | FUN_14001afa0 | 87 | 127 | 2 internal callees, 0 branches, 28 instrs |
| `14001b000` | FUN_14001b000 | 9 | 15 | 0 internal callees, 0 branches, 3 instrs |
| `14001b010` | FUN_14001b010 | 21 | 2 | 0 internal callees, 0 branches, 6 instrs |
| `14001b030` | FUN_14001b030 | 23 | 2 | 0 internal callees, 0 branches, 6 instrs |
| `14001b050` | FUN_14001b050 | 155 | 198 | api: FUN_14014aa00 |
| `14001b0f0` | FUN_14001b0f0 | 63 | 1 | 3 internal callees, 0 branches, 14 instrs |
| `14001b130` | FUN_14001b130 | 84 | 5 | api: FUN_14014aa00 |
| `14001b190` | FUN_14001b190 | 138 | 19 | api: FUN_14014aa00 |
| `14001b220` | FUN_14001b220 | 141 | 5 | 0 internal callees, 0 branches, 23 instrs |
| `14001b2b0` | FUN_14001b2b0 | 15 | 9 | 0 internal callees, 1 branches, 6 instrs |
| `14001b2f0` | thunk_FUN_14001b7b0 | 5 | 1061 | 1 internal callees, 1 branches, 1 instrs |
| `14001b300` | FUN_14001b300 | 84 | 1 | api: FUN_14014aa00 |
| `14001b360` | FUN_14001b360 | 107 | 10 | api: FUN_14014aa00 |
| `14001b3e0` | FUN_14001b3e0 | 198 | 1 | api: FUN_14014aa00 |
| `14001b4b0` | FUN_14001b4b0 | 29 | 7 | 0 internal callees, 0 branches, 7 instrs |
| `14001b4d0` | FUN_14001b4d0 | 20 | 1 | 0 internal callees, 0 branches, 7 instrs |
| `14001b4f0` | FUN_14001b4f0 | 27 | 1 | 0 internal callees, 0 branches, 8 instrs |
| `14001b510` | `vector_constructor_iterator' | 72 | 3 | 0 internal callees, 2 branches, 22 instrs |
| `14001b560` | FUN_14001b560 | 488 | 2 | 2 internal callees, 3 branches, 88 instrs |
| `14001b750` | FUN_14001b750 | 80 | 207 | api: FUN_14014aa00 |
| `14001b7b0` | FUN_14001b7b0 | 112 | 3017 | api: FUN_14014aa00 |
| `14001b830` | FUN_14001b830 | 84 | 565 | api: FUN_14014aa00 |
| `14001b890` | FUN_14001b890 | 113 | 3696 | api: FUN_14014aa00 |
| `14001b910` | thunk_FUN_14001b890 | 5 | 582 | 1 internal callees, 1 branches, 1 instrs |
| `14001b920` | FUN_14001b920 | 159 | 7 | 3 internal callees, 2 branches, 35 instrs |
| `14001b9c0` | FUN_14001b9c0 | 104 | 4 | api: FUN_14014aa00 |
| `14001ba30` | FUN_14001ba30 | 58 | 4 | api: FUN_14014aa00 |
| `14001ba70` | FUN_14001ba70 | 608 | 9 | 2 internal callees, 8 branches, 141 instrs |
| `14001bcd0` | FUN_14001bcd0 | 307 | 2 | 0 internal callees, 0 branches, 68 instrs |
| `14001be10` | FUN_14001be10 | 354 | 3 | 3 internal callees, 0 branches, 82 instrs |
| `14001bf80` | FUN_14001bf80 | 107 | 8 | 2 internal callees, 3 branches, 27 instrs |
| `14001bff0` | FUN_14001bff0 | 146 | 22 | 0 internal callees, 0 branches, 34 instrs |
| `14001c090` | FUN_14001c090 | 144 | 3 | 1 internal callees, 0 branches, 39 instrs |
| `14001c120` | FUN_14001c120 | 143 | 8 | 1 internal callees, 1 branches, 37 instrs |
| `14001c1b0` | FUN_14001c1b0 | 148 | 7 | 1 internal callees, 0 branches, 36 instrs |
| `14001c250` | FUN_14001c250 | 152 | 13 | 1 internal callees, 0 branches, 41 instrs |
| `14001c2f0` | FUN_14001c2f0 | 191 | 2 | 4 internal callees, 2 branches, 50 instrs |
| `14001c3b0` | FUN_14001c3b0 | 1139 | 1 | 7 internal callees, 36 branches, 282 instrs |
| `14001c830` | FUN_14001c830 | 80 | 4 | 0 internal callees, 5 branches, 26 instrs |
| `14001c880` | FUN_14001c880 | 414 | 2 | api: FUN_14014aa00 |
| `14001ca20` | ~seCatalog<seGalaxy> | 124 | 2 | seCatalog<seGalaxy> · api: FUN_14014aa00 |
| `14001caa0` | FUN_14001caa0 | 252 | 2 | 0 internal callees, 4 branches, 50 instrs |
| `14001cba0` | FUN_14001cba0 | 162 | 403 | api: FUN_14014aa00 |
| `14001cc50` | FUN_14001cc50 | 359 | 7 | api: FUN_14014aa00 |
| `14001cdc0` | FUN_14001cdc0 | 116 | 6 | api: FUN_14014aa00 |
| `14001ce40` | FUN_14001ce40 | 193 | 8 | api: FUN_14014aa00 |
| `14001cf10` | FUN_14001cf10 | 149 | 1 | api: FUN_14014aa00 |
| `14001cfb0` | FUN_14001cfb0 | 3221 | 1 | api: FUN_14014aa00 · text: "Duplicate %s found in different file "%s" at line %i "%s"  ---  "%s", ..." |
| `14001dc60` | FUN_14001dc60 | 1336 | 2 | api: FUN_14014aa00 · text: "%s with the same name but different parent name: "%s" (parent "%s") --..." |
| `14001e1a0` | seCatObject<seGalaxy> | 537 | 3 | seCatObject<seGalaxy> ·  |
| `14001e3c0` | FUN_14001e3c0 | 371 | 4 | 6 internal callees, 5 branches, 102 instrs |
| `14001e540` | FUN_14001e540 | 207 | 2 | api: FUN_14014aa00 |
| `14001e610` | FUN_14001e610 | 123 | 2 | 1 internal callees, 3 branches, 26 instrs |
| `14001e690` | FUN_14001e690 | 74 | 1 | 0 internal callees, 5 branches, 25 instrs |
| `14001e6e0` | seCatObject<seGalaxy>_Constructor_or_Destructor | 370 | 5 | seCatObject<seGalaxy> ·  |
| `14001e860` | FUN_14001e860 | 545 | 4 | api: FUN_14014aa00 |
| `14001ea90` | FUN_14001ea90 | 100 | 21 | 1 internal callees, 4 branches, 32 instrs |
| `14001eb00` | FUN_14001eb00 | 114 | 0 | api: FUN_14014aa00 |
| `14001eb80` | FUN_14001eb80 | 118 | 2 | 0 internal callees, 2 branches, 29 instrs |
| `14001ec00` | FUN_14001ec00 | 155 | 0 | api: FUN_14014aa00 |
| `14001eca0` | vfunction10 | 22 | 0 | seCatalog<seGalaxy> ·  |
| `14001ecc0` | vfunction2 | 199 | 0 | seCatObject<seGalaxy> · api: FUN_14014aa00 |
| `14001ed90` | vfunction3 | 3 | 0 | seCatObject<seGalaxy> ·  |
| `14001eda0` | FUN_14001eda0 | 432 | 248 | 0 internal callees, 12 branches, 115 instrs |
| `14001ef50` | FUN_14001ef50 | 71 | 10 | 1 internal callees, 4 branches, 24 instrs |
| `14001efa0` | thunk_FUN_1405ee1b0 | 5 | 4 | 1 internal callees, 1 branches, 1 instrs |
| `14001efb0` | FUN_14001efb0 | 16 | 5 | 0 internal callees, 0 branches, 5 instrs |
| `14001efc0` | FUN_14001efc0 | 190 | 1 | 0 internal callees, 0 branches, 34 instrs |
| `14001f080` | FUN_14001f080 | 315 | 113 | text: "Attempt to change read-only variable %s " |
| `14001f1c0` | FUN_14001f1c0 | 163 | 140 | text: "seVariable::GetForUI(): Reading attachment in GM_MENU mode: %s " |
| `14001f2d0` | FUN_14001f2d0 | 232 | 1784 | 4 internal callees, 6 branches, 58 instrs |
| `14001f3c0` | FUN_14001f3c0 | 56 | 546 | 1 internal callees, 1 branches, 17 instrs |
| `14001f400` | vfunction1 | 265 | 0 | seCatObject<seGalaxy> · api: FUN_14014aa00 · text: "[DELETED]" |
| `14001f510` | scalar_deleting_destructor | 63 | 0 | seStarPartVBO · api: FUN_14014aa00 |
| `14001f550` | FUN_14001f550 | 50 | 0 | 1 internal callees, 0 branches, 11 instrs |
| `14001f590` | FUN_14001f590 | 16 | 1 | 0 internal callees, 0 branches, 5 instrs |
| `14001f5a0` | FUN_14001f5a0 | 56 | 6 | 1 internal callees, 1 branches, 15 instrs |
| `14001f5e0` | FUN_14001f5e0 | 1139 | 1 | 7 internal callees, 36 branches, 282 instrs |
| `14001fa60` | FUN_14001fa60 | 80 | 8 | 0 internal callees, 5 branches, 26 instrs |
| `14001fab0` | FUN_14001fab0 | 410 | 2 | api: FUN_14014aa00 |
| `14001fc50` | FUN_14001fc50 | 3381 | 1 | api: FUN_14014aa00 · text: "Duplicate %s found in different file "%s" at line %i "%s"  ---  "%s", ..." |
| `1400209a0` | FUN_1400209a0 | 1336 | 2 | api: FUN_14014aa00 · text: "%s with the same name but different parent name: "%s" (parent "%s") --..." |
| `140020ee0` | FUN_140020ee0 | 371 | 2 | 6 internal callees, 5 branches, 102 instrs |
| `140021060` | FUN_140021060 | 123 | 2 | 1 internal callees, 3 branches, 26 instrs |
| `1400210e0` | FUN_1400210e0 | 74 | 1 | 0 internal callees, 5 branches, 25 instrs |
| `140021130` | seCatObject<seCatNebula>_Constructor_or_Destructor | 380 | 3 | seCatObject<seCatNebula> ·  |
| `1400212b0` | seCatObject<seCatNebula> | 651 | 3 | seCatObject<seCatNebula> ·  |
| `140021540` | FUN_140021540 | 154 | 0 | api: FUN_14014aa00 |
| `1400215e0` | FUN_1400215e0 | 238 | 2 | api: FUN_14014aa00 |
| `1400216d0` | vfunction2 | 199 | 0 | seCatObject<seCatNebula> · api: FUN_14014aa00 |
| `140021810` | FUN_140021810 | 163 | 1 | 0 internal callees, 0 branches, 31 instrs |
| `1400218c0` | vfunction1 | 265 | 0 | seCatObject<seCatNebula> · api: FUN_14014aa00 · text: "[DELETED]" |
| `1400219d0` | vfunction10 | 26 | 0 | seCatalog<seCatNebula> ·  |
| `140021a10` | FUN_140021a10 | 48 | 0 | api: FUN_14014aa00 |
| `140021a40` | FUN_140021a40 | 96 | 6 | api: FUN_14014aa00 |
| `140021aa0` | FUN_140021aa0 | 195 | 1 | api: FUN_14014aa00 |
| `140021b70` | FUN_140021b70 | 95 | 46 | 2 internal callees, 3 branches, 26 instrs |
| `140021bd0` | FUN_140021bd0 | 362 | 1 | 6 internal callees, 13 branches, 100 instrs |
| `140021d40` | FUN_140021d40 | 439 | 1 | 5 internal callees, 6 branches, 113 instrs |
| `140021f00` | FUN_140021f00 | 200 | 2 | api: FUN_14014aa00 |
| `140021fd0` | scalar_deleting_destructor | 43 | 0 | seiAnalyticalOrbit · api: FUN_14014aa00 |
| `140022010` | scalar_deleting_destructor | 97 | 0 | seOrbitDEA · api: FUN_14014aa00 |
| `1400220a0` | FUN_1400220a0 | 138 | 0 | api: FUN_14014aa00 |
| `140022130` | seOrbitDEA | 222 | 8 | seOrbitDEA ·  |
| `140022210` | FUN_140022210 | 8 | 4 | 0 internal callees, 0 branches, 2 instrs |
| `140022220` | FUN_140022220 | 85 | 21 | 2 internal callees, 0 branches, 24 instrs |
| `140022280` | FUN_140022280 | 41 | 0 | 2 internal callees, 0 branches, 11 instrs |
| `1400222b0` | FUN_1400222b0 | 50 | 0 | 2 internal callees, 0 branches, 11 instrs |
| `1400222f0` | scalar_deleting_destructor | 43 | 0 | seOrbitHTC20 · api: FUN_14014aa00 |
| `140022320` | FUN_140022320 | 409 | 76 | 0 internal callees, 0 branches, 90 instrs |
| `1400224c0` | FUN_1400224c0 | 143 | 1 | 0 internal callees, 0 branches, 33 instrs |
| `140022550` | scalar_deleting_destructor | 43 | 0 | seOrbitNoy · api: FUN_14014aa00 |
| `140022580` | FUN_140022580 | 32 | 2 | 1 internal callees, 1 branches, 6 instrs |
| `1400225a0` | FUN_1400225a0 | 365 | 708 | 5 internal callees, 10 branches, 103 instrs |
| `140022710` | FUN_140022710 | 17 | 7 | 0 internal callees, 1 branches, 8 instrs |
| `140022730` | thunk_FUN_1405eb2b0 | 5 | 2 | 1 internal callees, 1 branches, 1 instrs |
| `140022740` | FUN_140022740 | 16 | 1 | 0 internal callees, 1 branches, 7 instrs |
| `140022760` | FUN_140022760 | 84 | 1 | 1 internal callees, 4 branches, 28 instrs |
| `1400227c0` | FUN_1400227c0 | 442 | 1 | 4 internal callees, 17 branches, 111 instrs |
| `140022980` | FUN_140022980 | 155 | 1 | 2 internal callees, 2 branches, 41 instrs |
| `140022a20` | FUN_140022a20 | 220 | 3 | api: FUN_14014aa00 |
| `140022b00` | FUN_140022b00 | 281 | 4 | 5 internal callees, 7 branches, 82 instrs |
| `140022c20` | FUN_140022c20 | 413 | 7 | api: FUN_14014aa00 |
| `140022dc0` | FUN_140022dc0 | 83 | 1 | 2 internal callees, 2 branches, 26 instrs |
| `140022e20` | FUN_140022e20 | 100 | 19 | api: FUN_1400a3850 |
| `140022e90` | FUN_140022e90 | 43 | 0 | api: FUN_14014aa00 |
| `140022ec0` | FUN_140022ec0 | 446 | 3 | api: FUN_14014aa00 |
| `140023090` | FUN_140023090 | 450 | 2 | api: FUN_14014aa00 |
| `140023260` | FUN_140023260 | 16 | 5 | text: "deque<T> too long" |
| `140023280` | FUN_140023280 | 216 | 3 | 2 internal callees, 2 branches, 59 instrs |
| `1400233e0` | FUN_1400233e0 | 20 | 0 | 1 internal callees, 1 branches, 6 instrs |
| `140023400` | FUN_140023400 | 179 | 6 | 2 internal callees, 4 branches, 55 instrs |
| `1400234c0` | FUN_1400234c0 | 228 | 2 | 3 internal callees, 6 branches, 59 instrs |
| `1400235b0` | FUN_1400235b0 | 128 | 9 | 2 internal callees, 1 branches, 35 instrs |
| `140023630` | FUN_140023630 | 103 | 4 | 1 internal callees, 1 branches, 30 instrs |
| `1400236a0` | FUN_1400236a0 | 115 | 2 | 0 internal callees, 3 branches, 37 instrs |
| `140023720` | vfunction2 | 18 | 2 | std::_Ref_count_obj2<jpeg_error_mgr> ·  |
| `140023740` | scalar_deleting_destructor | 43 | 0 | std::_Ref_count_obj2<jpeg_error_mgr> · api: FUN_14014aa00 |
| `140023780` | FUN_140023780 | 33 | 0 | 2 internal callees, 0 branches, 10 instrs |
| `1400237b0` | FUN_1400237b0 | 90 | 0 | 4 internal callees, 0 branches, 22 instrs |
| `140023810` | FUN_140023810 | 59 | 8 | 0 internal callees, 3 branches, 20 instrs |
| `140023850` | FUN_140023850 | 50 | 0 | 2 internal callees, 0 branches, 11 instrs |
| `140023890` | FUN_140023890 | 29 | 60 | 1 internal callees, 0 branches, 10 instrs |
| `1400238b0` | FUN_1400238b0 | 112 | 44 | 1 internal callees, 1 branches, 31 instrs |
| `140023920` | FUN_140023920 | 1031 | 254 | 0 internal callees, 0 branches, 230 instrs |
| `140023d30` | FUN_140023d30 | 476 | 499 | 4 internal callees, 14 branches, 126 instrs |
| `140023f10` | FUN_140023f10 | 266 | 105 | 3 internal callees, 8 branches, 77 instrs |
| `140024020` | FUN_140024020 | 390 | 1 | 5 internal callees, 7 branches, 98 instrs |
| `1400241b0` | FUN_1400241b0 | 63 | 1 | text: "Attempt to change read-only variable %s " |
| `1400241f0` | FUN_1400241f0 | 332 | 94 | text: "Attempt to change read-only variable %s " |
| `140024340` | FUN_140024340 | 170 | 110 | text: "seVariable::GetForUI(): Reading attachment in GM_MENU mode: %s " |
| `1400243f0` | FUN_1400243f0 | 517 | 1 | 1 internal callees, 0 branches, 83 instrs |
| `140024600` | FUN_140024600 | 65 | 0 | 1 internal callees, 0 branches, 16 instrs |
| `140024650` | FUN_140024650 | 50 | 0 | 2 internal callees, 0 branches, 11 instrs |
| `140024690` | FUN_140024690 | 1023 | 1 | 6 internal callees, 0 branches, 177 instrs |
| `140024aa0` | FUN_140024aa0 | 138 | 3 | api: FUN_14014aa00 |
| `140024b30` | FUN_140024b30 | 472 | 3 | api: FUN_14014aa00 |
| `140024d10` | FUN_140024d10 | 47 | 2 | 0 internal callees, 0 branches, 12 instrs |
| `140024d40` | FUN_140024d40 | 31 | 2 | 1 internal callees, 0 branches, 9 instrs |
| `140024d60` | FUN_140024d60 | 100 | 40 | 1 internal callees, 4 branches, 32 instrs |
| `140024dd0` | FUN_140024dd0 | 79 | 19 | 1 internal callees, 4 branches, 25 instrs |
| `140024e20` | FUN_140024e20 | 99 | 9 | 2 internal callees, 3 branches, 26 instrs |
| `140024e90` | FUN_140024e90 | 19 | 8 | 1 internal callees, 1 branches, 5 instrs |
| `140024eb0` | FUN_140024eb0 | 337 | 11 | 5 internal callees, 9 branches, 92 instrs |
| `140025010` | FUN_140025010 | 110 | 232 | 1 internal callees, 1 branches, 31 instrs |
| `140025080` | FUN_140025080 | 250 | 80 | 3 internal callees, 3 branches, 65 instrs |
| `140025180` | ~seButton | 1079 | 1 | seButton · api: FUN_14014aa00 |
| `1400255c0` | seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(void)___ptr64>_Constructor_or_Destructor | 94 | 16 | seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(void)___ptr64> · api: FUN_14014aa00 |
| `140025620` | FUN_140025620 | 32 | 195 | 1 internal callees, 1 branches, 6 instrs |
| `140025650` | vfunction4 | 18 | 0 | seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(int,int)___ptr64> ·  |
| `140025670` | vfunction3 | 78 | 0 | seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(int,int)___ptr64> ·  |
| `1400256c0` | vfunction2 | 13 | 0 | seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(int,int)___ptr64> ·  |
| `1400256d0` | vfunction1 | 62 | 11 | seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(int,int)___ptr64> ·  |
| `140025710` | vfunction4 | 14 | 0 | seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(int)___ptr64> ·  |
| `140025720` | vfunction3 | 74 | 0 | seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(int)___ptr64> ·  |
| `140025770` | vfunction2 | 13 | 0 | seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(int)___ptr64> ·  |
| `140025780` | vfunction1 | 56 | 29 | seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(int)___ptr64> ·  |
| `1400257c0` | vfunction3 | 11 | 0 | seContainer<seBiomePresetEditor,void_(__cdecl_seBiomePresetEditor::*)(void)___ptr64> ·  |
| `1400257d0` | scalar_deleting_destructor | 43 | 0 | seArguments<int,int,int> · api: FUN_14014aa00 |
| `140025800` | scalar_deleting_destructor | 43 | 0 | seArguments<seChartMode::cmFilterMode,seNIL,seNIL> · api: FUN_14014aa00 |
| `140025830` | scalar_deleting_destructor | 43 | 0 | seIArguments · api: FUN_14014aa00 |
| `140025860` | FUN_140025860 | 87 | 125 | 2 internal callees, 0 branches, 28 instrs |
| `1400258c0` | vfunction3 | 9 | 0 | seDialogWindow ·  |
| `1400258d0` | vfunction8 | 9 | 0 | seDialogWindow ·  |
| `1400258e0` | vfunction10 | 99 | 0 | seDialogWindow ·  |
| `140025950` | vfunction9 | 12 | 0 | seDialogWindow ·  |
| `140025960` | vfunction7 | 15 | 0 | seDialogWindow ·  |
| `140025970` | vfunction6 | 36 | 0 | seDialogWindow ·  |
| `1400259a0` | vfunction11 | 43 | 0 | seDialogWindow ·  |
| `1400259d0` | vfunction12 | 3 | 0 | seDialogWindow ·  |
| `1400259e0` | vfunction15 | 9 | 0 | seDialogWindow ·  |
| `1400259f0` | vfunction16 | 9 | 0 | seDialogWindow ·  |
| `140025a00` | vfunction17 | 9 | 0 | seDialogWindow ·  |
| `140025a10` | vfunction18 | 9 | 0 | seDialogWindow ·  |
| `140025a20` | seDialog | 276 | 51 | seDialog ·  |
| `140025b80` | FUN_140025b80 | 31 | 0 | 2 internal callees, 0 branches, 9 instrs |
| `140025ba0` | FUN_140025ba0 | 1122 | 2 | 1 internal callees, 19 branches, 238 instrs |
| `140026010` | FUN_140026010 | 535 | 2 | 3 internal callees, 7 branches, 128 instrs |
| `140026230` | FUN_140026230 | 245 | 3 | 0 internal callees, 0 branches, 47 instrs |
| `140026330` | FUN_140026330 | 137 | 1 | api: FUN_14014aa00 |
| `1400263c0` | FUN_1400263c0 | 6563 | 1 | api: operator_new FUN_14014aa00 |
| `140027d70` | FUN_140027d70 | 245 | 5 | 0 internal callees, 0 branches, 47 instrs |
| `140027e70` | FUN_140027e70 | 245 | 5 | 0 internal callees, 0 branches, 47 instrs |
| `140027f70` | FUN_140027f70 | 1979 | 1 | 2 internal callees, 5 branches, 367 instrs |
| `140028740` | FUN_140028740 | 927 | 1 | api: FUN_14014aa00 |
| `140028af0` | FUN_140028af0 | 70 | 1 | 3 internal callees, 0 branches, 17 instrs |
| `140028b40` | FUN_140028b40 | 103 | 170 | 1 internal callees, 1 branches, 30 instrs |
| `140028bb0` | FUN_140028bb0 | 463 | 10 | text: "Attempt to change read-only variable %s " |
| `140028d80` | FUN_140028d80 | 70 | 1 | 3 internal callees, 0 branches, 17 instrs |
| `140028dd0` | FUN_140028dd0 | 24 | 3 | 0 internal callees, 1 branches, 7 instrs |
| `140028df0` | FUN_140028df0 | 39 | 8 | 0 internal callees, 2 branches, 13 instrs |
| `140028e30` | FUN_140028e30 | 1032 | 80 | 0 internal callees, 0 branches, 230 instrs |
| `140029240` | FUN_140029240 | 56 | 0 | 2 internal callees, 1 branches, 16 instrs |
| `140029280` | FUN_140029280 | 305 | 3 | 0 internal callees, 3 branches, 63 instrs |
| `1400293d0` | FUN_1400293d0 | 194 | 1 | api: FUN_14014aa00 |
| `1400294a0` | FUN_1400294a0 | 565 | 1 | api: FUN_14014aa00 |
| `1400296e0` | FUN_1400296e0 | 136 | 2 | 0 internal callees, 2 branches, 32 instrs |
| `140029770` | FUN_140029770 | 156 | 0 | api: FUN_14014aa00 |
| `140029810` | thunk_FUN_1405eb800 | 5 | 3 | 1 internal callees, 1 branches, 1 instrs |
| `140029820` | FUN_140029820 | 60 | 7 | 0 internal callees, 1 branches, 15 instrs |
| `140029860` | FUN_140029860 | 340 | 2 | 1 internal callees, 16 branches, 86 instrs |
| `1400299c0` | FUN_1400299c0 | 80 | 4 | 0 internal callees, 5 branches, 26 instrs |
| `140029a10` | FUN_140029a10 | 104 | 10 | 2 internal callees, 2 branches, 30 instrs |
| `140029a80` | FUN_140029a80 | 620 | 7 | api: FUN_14014aa00 |
| `140029cf0` | FUN_140029cf0 | 102 | 2 | 1 internal callees, 2 branches, 27 instrs |
| `140029d60` | FUN_140029d60 | 154 | 0 | api: FUN_14014aa00 |
| `140029e00` | FUN_140029e00 | 200 | 10 | 1 internal callees, 0 branches, 46 instrs |
| `140029ed0` | FUN_140029ed0 | 53 | 0 | 1 internal callees, 2 branches, 16 instrs |
| `140029f10` | FUN_140029f10 | 20 | 1 | 0 internal callees, 1 branches, 7 instrs |
| `140029f30` | FUN_140029f30 | 242 | 3 | 0 internal callees, 0 branches, 39 instrs |
| `14002a070` | FUN_14002a070 | 81 | 48 | 2 internal callees, 0 branches, 23 instrs |
| `14002a0d0` | FUN_14002a0d0 | 97 | 7 | 1 internal callees, 0 branches, 21 instrs |
| `14002a140` | FUN_14002a140 | 195 | 1 | api: FUN_14014aa00 |
| `14002a210` | FUN_14002a210 | 520 | 34 | 2 internal callees, 10 branches, 98 instrs |
| `14002a420` | FUN_14002a420 | 571 | 5 | 2 internal callees, 4 branches, 102 instrs |
| `14002a660` | FUN_14002a660 | 101 | 1 | api: FUN_1400a36f0 |
| `14002a6d0` | FUN_14002a6d0 | 463 | 3 | 3 internal callees, 14 branches, 128 instrs |
| `14002a8a0` | FUN_14002a8a0 | 385 | 1 | 5 internal callees, 7 branches, 100 instrs |
| `14002aa30` | FUN_14002aa30 | 90 | 185 | 2 internal callees, 0 branches, 26 instrs |
| `14002aa90` | FUN_14002aa90 | 81 | 315 | 2 internal callees, 0 branches, 23 instrs |
| `14002aaf0` | FUN_14002aaf0 | 410 | 2 | 0 internal callees, 0 branches, 90 instrs |
| `14002ac90` | FUN_14002ac90 | 121 | 1 | 2 internal callees, 0 branches, 30 instrs |
| `14002ad10` | FUN_14002ad10 | 137 | 2 | 0 internal callees, 0 branches, 33 instrs |
| `14002ada0` | FUN_14002ada0 | 146 | 3 | 1 internal callees, 0 branches, 33 instrs |
| `14002ae40` | FUN_14002ae40 | 195 | 1 | 0 internal callees, 0 branches, 48 instrs |
| `14002af10` | FUN_14002af10 | 226 | 16 | 0 internal callees, 0 branches, 50 instrs |
| `14002b000` | FUN_14002b000 | 69 | 2 | 1 internal callees, 1 branches, 16 instrs |
| `14002b050` | scalar_deleting_destructor | 99 | 0 | seSplinePathList · api: FUN_14014aa00 |
| `14002b0c0` | FUN_14002b0c0 | 307 | 17 | 0 internal callees, 0 branches, 68 instrs |
| `14002b200` | FUN_14002b200 | 944 | 12 | 4 internal callees, 9 branches, 210 instrs |
| `14002b5b0` | FUN_14002b5b0 | 211 | 2 | 1 internal callees, 11 branches, 60 instrs |
| `14002b690` | FUN_14002b690 | 2610 | 1 | api: operator_new FUN_14014aa00 |
| `14002c0d0` | FUN_14002c0d0 | 2513 | 1 | api: operator_new FUN_14014aa00 |
| `14002cab0` | FUN_14002cab0 | 809 | 1 | 0 internal callees, 5 branches, 171 instrs |
| `14002cde0` | FUN_14002cde0 | 208 | 4 | 0 internal callees, 8 branches, 69 instrs |
| `14002ceb0` | FUN_14002ceb0 | 1302 | 1 | api: operator_new FUN_14014aa00 |
| `14002d3d0` | FUN_14002d3d0 | 1256 | 1 | api: operator_new FUN_14014aa00 |
| `14002d8c0` | FUN_14002d8c0 | 427 | 1 | 0 internal callees, 5 branches, 101 instrs |
| `14002da70` | FUN_14002da70 | 314 | 31 | 0 internal callees, 0 branches, 70 instrs |
| `14002dbb0` | FUN_14002dbb0 | 998 | 4 | 5 internal callees, 8 branches, 227 instrs |
| `14002dfa0` | FUN_14002dfa0 | 921 | 9 | 4 internal callees, 9 branches, 203 instrs |
| `14002e340` | FUN_14002e340 | 355 | 1 | 5 internal callees, 8 branches, 95 instrs |
| `14002e4b0` | FUN_14002e4b0 | 355 | 1 | 5 internal callees, 8 branches, 95 instrs |
| `14002e620` | FUN_14002e620 | 328 | 1 | 5 internal callees, 8 branches, 92 instrs |
| `14002e770` | FUN_14002e770 | 1119 | 1 | 0 internal callees, 7 branches, 216 instrs |
| `14002ebd0` | FUN_14002ebd0 | 529 | 1 | 0 internal callees, 7 branches, 119 instrs |
| `14002edf0` | FUN_14002edf0 | 515 | 2 | api: FUN_14014aa00 |
| `14002f000` | FUN_14002f000 | 494 | 5 | api: FUN_14014aa00 |
| `14002f200` | FUN_14002f200 | 504 | 2 | api: FUN_14014aa00 |
| `14002f420` | vfunction2 | 337 | 0 | seNamedObjectList<seSplinePath> ·  |
| `14002f580` | vfunction3 | 70 | 0 | seNamedObjectList<seSplinePath> ·  |
| `14002f5d0` | FUN_14002f5d0 | 80 | 1 | api: FUN_14014aa00 |
| `14002f630` | FUN_14002f630 | 134 | 1 | api: FUN_14014aa00 |
| `14002f6e0` | FUN_14002f6e0 | 84 | 1 | api: FUN_14014aa00 |
| `14002f740` | FUN_14002f740 | 138 | 1 | api: FUN_14014aa00 |
| `14002f7e0` | FUN_14002f7e0 | 15 | 0 | 1 internal callees, 0 branches, 5 instrs |
| `14002f7f0` | ~seSelectionBasic | 150 | 5 | seSelectionBasic ·  |
| `14002f890` | FUN_14002f890 | 237 | 2 | api: FUN_14014aa00 |
| `14002f980` | FUN_14002f980 | 17 | 2 | 0 internal callees, 0 branches, 5 instrs |
| `14002f9a0` | FUN_14002f9a0 | 161 | 4 | 1 internal callees, 5 branches, 48 instrs |
| `14002fa50` | FUN_14002fa50 | 137 | 1 | api: FUN_14014aa00 |
| `14002fae0` | FUN_14002fae0 | 107 | 7 | api: FUN_14014aa00 |
| `14002fb50` | FUN_14002fb50 | 434 | 1 | api: FUN_14014aa00 |
| `14002fd10` | FUN_14002fd10 | 394 | 2 | api: FUN_14014aa00 |
| `14002ff00` | FUN_14002ff00 | 366 | 62 | api: FUN_14014aa00 |
| `140030080` | FUN_140030080 | 36 | 1 | 0 internal callees, 3 branches, 11 instrs |
| `1400300b0` | FUN_1400300b0 | 335 | 5 | 2 internal callees, 0 branches, 77 instrs |
| `140030200` | scalar_deleting_destructor | 43 | 0 | seRotationJPL · api: FUN_14014aa00 |
| `140030230` | vfunction8 | 3 | 0 | seiAnalyticalRotation ·  |
| `140030240` | scalar_deleting_destructor | 43 | 0 | seiAnalyticalRotation · api: FUN_14014aa00 |
| `140030270` | scalar_deleting_destructor | 43 | 0 | seOrbitJPL · api: FUN_14014aa00 |
| `1400302a0` | scalar_deleting_destructor | 43 | 0 | seOrbitGUST86 · api: FUN_14014aa00 |
| `140030350` | FUN_140030350 | 63 | 11 | api: FUN_14014aa00 |
| `140030390` | vfunction9 | 12 | 0 | seRotationIAU ·  |
| `1400303a0` | scalar_deleting_destructor | 43 | 0 | seOrbitNOE4 · api: FUN_14014aa00 |
| `1400303d0` | scalar_deleting_destructor | 43 | 0 | seOrbitNEP · api: FUN_14014aa00 |
| `140030400` | FUN_140030400 | 161 | 0 | 1 internal callees, 0 branches, 27 instrs |
| `1400304b0` | FUN_1400304b0 | 38 | 0 | 1 internal callees, 0 branches, 9 instrs |
| `1400304e0` | FUN_1400304e0 | 181 | 6 | 0 internal callees, 14 branches, 62 instrs |
| `1400305a0` | FUN_1400305a0 | 219 | 1 | 0 internal callees, 0 branches, 39 instrs |
| `140030680` | FUN_140030680 | 50 | 0 | 2 internal callees, 0 branches, 11 instrs |
| `1400306c0` | scalar_deleting_destructor | 43 | 0 | seOrbitTASS · api: FUN_14014aa00 |
| `1400306f0` | scalar_deleting_destructor | 43 | 0 | seOrbitVSOP87Polar · api: FUN_14014aa00 |
| `140030720` | FUN_140030720 | 286 | 18 | 4 internal callees, 7 branches, 81 instrs |
| `140030840` | FUN_140030840 | 597 | 2 | api: FUN_14014aa00 |
| `140030aa0` | FUN_140030aa0 | 191 | 2 | 0 internal callees, 2 branches, 44 instrs |
| `140030b60` | FUN_140030b60 | 155 | 0 | api: FUN_14014aa00 |
| `140030c00` | FUN_140030c00 | 40 | 0 | 2 internal callees, 0 branches, 11 instrs |
| `140030c30` | FUN_140030c30 | 193 | 1 | api: FUN_14014aa00 |
| `140030f10` | FUN_140030f10 | 99 | 6 | 2 internal callees, 2 branches, 30 instrs |
| `140030f80` | FUN_140030f80 | 37 | 30 | 0 internal callees, 5 branches, 15 instrs |
| `1400313f0` | FUN_1400313f0 | 116 | 5 | 1 internal callees, 5 branches, 36 instrs |
| `140031930` | FUN_140031930 | 260 | 5 | 2 internal callees, 17 branches, 84 instrs |
| `140031a40` | FUN_140031a40 | 44 | 2 | 0 internal callees, 2 branches, 15 instrs |
| `140031a70` | FUN_140031a70 | 71 | 2 | 1 internal callees, 2 branches, 22 instrs |
| `140031ac0` | FUN_140031ac0 | 260 | 5 | 2 internal callees, 17 branches, 84 instrs |
| `140031bd0` | FUN_140031bd0 | 44 | 2 | 0 internal callees, 2 branches, 15 instrs |
| `140031c00` | FUN_140031c00 | 71 | 2 | 1 internal callees, 2 branches, 22 instrs |
| `140031cb0` | FUN_140031cb0 | 153 | 4 | api: FUN_14014aa00 |
| `140031d50` | FUN_140031d50 | 158 | 2 | 0 internal callees, 5 branches, 48 instrs |
| `140031df0` | FUN_140031df0 | 158 | 2 | 0 internal callees, 5 branches, 48 instrs |
| `140031e90` | FUN_140031e90 | 158 | 2 | 0 internal callees, 5 branches, 48 instrs |
| `140031f30` | FUN_140031f30 | 158 | 2 | 0 internal callees, 5 branches, 48 instrs |
| `140031fd0` | FUN_140031fd0 | 125 | 4 | 1 internal callees, 0 branches, 32 instrs |
| `140032050` | FUN_140032050 | 14 | 2 | 0 internal callees, 1 branches, 6 instrs |
| `140032060` | FUN_140032060 | 35 | 1 | 0 internal callees, 2 branches, 11 instrs |
| `140032090` | FUN_140032090 | 88 | 0 | api: FUN_14014aa00 |
| `1400320f0` | vfunction9 | 27 | 0 | seToolbar ·  |
| `140032110` | vfunction7 | 114 | 0 | seToolbar ·  |
| `140032190` | vfunction6 | 95 | 0 | seToolbar ·  |
| `1400321f0` | FUN_1400321f0 | 39 | 0 | 1 internal callees, 0 branches, 11 instrs |
| `140032220` | FUN_140032220 | 102 | 2 | 1 internal callees, 1 branches, 30 instrs |
| `140032290` | FUN_140032290 | 40 | 4 | api: FUN_14014aa00 |
| `1400322c0` | vfunction12 | 24 | 0 | seEventFinder ·  |
| `1400322e0` | FUN_1400322e0 | 135 | 3 | api: FUN_14014aa00 |
| `140032370` | FUN_140032370 | 117 | 8 | text: "Attempt to change read-only variable %s " |
| `1400323f0` | FUN_1400323f0 | 111 | 5 | text: "Attempt to change read-only variable %s " |
| `140032460` | vfunction3 | 74 | 0 | seContainer<seExportSkyboxDialog,void_(__cdecl_seExportSkyboxDialog::*)(seScreenCapture::seSImageFormat)___ptr64> ·  |
| `1400324b0` | vfunction1 | 56 | 1 | seContainer<seExportSkyboxDialog,void_(__cdecl_seExportSkyboxDialog::*)(seScreenCapture::seSImageFormat)___ptr64> ·  |
| `1400324f0` | FUN_1400324f0 | 63 | 1 | text: "Attempt to change read-only variable %s " |
| `140032530` | FUN_140032530 | 319 | 33 | text: "Attempt to change read-only variable %s " |
| `140032670` | FUN_140032670 | 164 | 70 | text: "seVariable::GetForUI(): Reading attachment in GM_MENU mode: %s " |
| `140032720` | ~seExportSkyboxDialog | 627 | 1 | seExportSkyboxDialog · api: FUN_14014aa00 |
| `1400329a0` | ~seExportPlanetTexturesDialog | 1221 | 1 | seExportPlanetTexturesDialog · api: FUN_14014aa00 |
| `140032e70` | seExportPlanetTexturesDialog | 535 | 1 | seExportPlanetTexturesDialog ·  |
| `140033090` | ~seButton | 417 | 1 | seButton · api: FUN_14014aa00 |
| `140033240` | vfunction4 | 15 | 0 | seContainer<seFindObjectDialog,void_(__cdecl_seFindObjectDialog::*)(bool)___ptr64> ·  |
| `140033250` | vfunction3 | 75 | 0 | seContainer<seFindObjectDialog,void_(__cdecl_seFindObjectDialog::*)(bool)___ptr64> ·  |
| `1400332a0` | vfunction1 | 57 | 4 | seContainer<seFindObjectDialog,void_(__cdecl_seFindObjectDialog::*)(bool)___ptr64> ·  |
| `1400334f0` | FUN_1400334f0 | 99 | 1 | 2 internal callees, 0 branches, 26 instrs |
| `140033560` | scalar_deleting_destructor | 52 | 0 | seGallery · api: FUN_14014aa00 |
| `1400335a0` | vfunction14 | 9 | 0 | seWidget ·  |
| `1400335b0` | vfunction13 | 9 | 0 | seWidget ·  |
| `1400335c0` | FUN_1400335c0 | 25 | 4 | 0 internal callees, 0 branches, 4 instrs |
| `1400335e0` | FUN_1400335e0 | 25 | 4 | 0 internal callees, 0 branches, 4 instrs |
| `140033600` | vfunction3 | 35 | 0 | seContainer<seDomeMenu,void_(__cdecl_seDomeMenu::*)(void)___ptr64> ·  |
| `140033630` | FUN_140033630 | 715 | 1 | api: FUN_14014aa00 |
| `140033900` | FUN_140033900 | 608 | 1 | api: FUN_14014aa00 |
| `140033b70` | FUN_140033b70 | 721 | 1 | api: FUN_14014aa00 |
| `140033e50` | FUN_140033e50 | 626 | 1 | api: FUN_14014aa00 |
| `1400340d0` | FUN_1400340d0 | 224 | 2 | 2 internal callees, 2 branches, 47 instrs |
| `1400341b0` | FUN_1400341b0 | 297 | 2 | 3 internal callees, 2 branches, 61 instrs |
| `1400342e0` | FUN_1400342e0 | 235 | 2 | 3 internal callees, 2 branches, 50 instrs |
| `1400343d0` | FUN_1400343d0 | 395 | 2 | 2 internal callees, 2 branches, 89 instrs |
| `140034560` | FUN_140034560 | 154 | 0 | api: FUN_14014aa00 |
| `140034600` | FUN_140034600 | 114 | 0 | api: FUN_14014aa00 |
| `140034680` | FUN_140034680 | 114 | 0 | api: FUN_14014aa00 |
| `140034700` | FUN_140034700 | 154 | 0 | api: FUN_14014aa00 |
| `1400347a0` | FUN_1400347a0 | 588 | 9 | 2 internal callees, 0 branches, 130 instrs |
| `1400349f0` | seButton | 357 | 6 | seButton ·  |
| `140034b60` | seWidget | 1393 | 5 | seWidget ·  |
| `1400350e0` | FUN_1400350e0 | 73 | 0 | 1 internal callees, 0 branches, 23 instrs |
| `140035130` | FUN_140035130 | 101 | 3 | 4 internal callees, 0 branches, 25 instrs |
| `1400351a0` | seEdit | 767 | 2 | seEdit ·  |
| `1400354a0` | seLabel | 526 | 6 | seLabel ·  |
| `1400356b0` | FUN_1400356b0 | 206 | 3 | 3 internal callees, 0 branches, 50 instrs |
| `140035780` | seForm | 440 | 2 | seForm ·  |
| `140035940` | seSlider | 731 | 2 | seSlider ·  |
| `140035c20` | scalar_deleting_destructor | 112 | 0 | seButton · api: FUN_14014aa00 |
| `140035c90` | scalar_deleting_destructor | 52 | 0 | seWidget · api: FUN_14014aa00 |
| `140035cd0` | scalar_deleting_destructor | 52 | 0 | seEdit · api: FUN_14014aa00 |
| `140035d20` | FUN_140035d20 | 47 | 0 | 1 internal callees, 0 branches, 15 instrs |
| `140035d50` | scalar_deleting_destructor | 124 | 0 | seForm · api: FUN_14014aa00 |
| `140035dd0` | FUN_140035dd0 | 53 | 0 | 1 internal callees, 2 branches, 16 instrs |
| `140035e30` | FUN_140035e30 | 53 | 0 | 1 internal callees, 2 branches, 16 instrs |
| `140035e70` | FUN_140035e70 | 698 | 5 | 0 internal callees, 0 branches, 141 instrs |
| `140036130` | vfunction14 | 33 | 0 | seForm ·  |
| `140036160` | vfunction13 | 33 | 0 | seForm ·  |
| `140036190` | vfunction20 | 7 | 0 | seSlider ·  |
| `1400361a0` | vfunction25 | 52 | 0 | seIVRDevice ·  |
| `1400361d4` | vfunction1 | 12 | 0 | seDomeMenu ·  |
| `1400361e0` | vfunction7 | 12 | 0 | seDomeMenu ·  |
| `1400361ec` | vfunction19 | 15 | 0 | seDomeMenu ·  |
| `140036200` | FUN_140036200 | 155 | 7 | 1 internal callees, 0 branches, 27 instrs |
| `1400362a0` | ~seForm | 178 | 6 | seForm · api: FUN_14014aa00 |
| `140036360` | FUN_140036360 | 198 | 1 | api: FUN_14014aa00 |
| `140036430` | FUN_140036430 | 58 | 0 | 3 internal callees, 0 branches, 13 instrs |
| `140036470` | FUN_140036470 | 106 | 6 | 3 internal callees, 2 branches, 24 instrs |
| `1400364e0` | FUN_1400364e0 | 149 | 1 | api: FUN_14014aa00 |
| `140036580` | FUN_140036580 | 70 | 0 | 3 internal callees, 0 branches, 15 instrs |
| `1400365d0` | FUN_1400365d0 | 115 | 6 | 3 internal callees, 2 branches, 26 instrs |
| `140036650` | FUN_140036650 | 149 | 1 | api: FUN_14014aa00 |
| `1400366f0` | FUN_1400366f0 | 34 | 0 | 2 internal callees, 0 branches, 9 instrs |
| `140036720` | ~seButton | 127 | 5 | seButton · api: FUN_14014aa00 |
| `1400367a0` | FUN_1400367a0 | 195 | 1 | api: FUN_14014aa00 |
| `140036870` | ~seProgrammableMenu | 210 | 3 | seProgrammableMenu ·  |
| `140036944` | vfunction1 | 12 | 0 | seMainMenu ·  |
| `140036950` | vfunction3 | 12 | 0 | seMainMenu ·  |
| `14003695c` | vfunction7 | 12 | 0 | seMainMenu ·  |
| `140036968` | vfunction19 | 12 | 0 | seMainMenu ·  |
| `140036974` | vfunction20 | 12 | 0 | seMainMenu ·  |
| `140036980` | vfunction21 | 12 | 0 | seMainMenu ·  |
| `14003698c` | vfunction24 | 12 | 0 | seMainMenu ·  |
| `1400369a0` | scalar_deleting_destructor | 135 | 0 | seLabel · api: FUN_14014aa00 |
| `140036a30` | scalar_deleting_destructor | 183 | 0 | seCheckBox · api: FUN_14014aa00 |
| `140036af0` | scalar_deleting_destructor | 135 | 0 | seSlider · api: FUN_14014aa00 |
| `140036b80` | scalar_deleting_destructor | 145 | 0 | seColorBar · api: FUN_14014aa00 |
| `140036c20` | seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(void)___ptr64>_Constructor_or_Destructor | 94 | 17 | seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(void)___ptr64> · api: FUN_14014aa00 |
| `140036c80` | FUN_140036c80 | 135 | 2 | api: FUN_14014aa00 |
| `140036d10` | FUN_140036d10 | 403 | 2 | 3 internal callees, 0 branches, 75 instrs |
| `140036eb0` | FUN_140036eb0 | 195 | 7 | 5 internal callees, 1 branches, 39 instrs |
| `140036f80` | ~seNebulaEditor | 1116 | 1 | seNebulaEditor · api: FUN_14014aa00 |
| `1400373f0` | vfunction11 | 20 | 0 | sePathEditor ·  |
| `140037410` | ~sePathEditor | 1096 | 1 | sePathEditor · api: FUN_14014aa00 |
| `140037860` | FUN_140037860 | 135 | 2 | api: FUN_14014aa00 |
| `1400378f0` | FUN_1400378f0 | 175 | 3 | text: "Attempt to change read-only variable %s " |
| `1400379a0` | FUN_1400379a0 | 73 | 1 | 0 internal callees, 2 branches, 20 instrs |
| `1400379f0` | vfunction12 | 11 | 0 | seScreenshotTool ·  |
| `140037a00` | ~seScreenshotTool | 975 | 1 | seScreenshotTool · api: FUN_14014aa00 |
| `140037dd0` | FUN_140037dd0 | 135 | 9 | api: FUN_14014aa00 |
| `140037e60` | FUN_140037e60 | 135 | 4 | api: FUN_14014aa00 |
| `140037ef0` | seContainer<seUberSettingsDialog,void_(__cdecl_seUberSettingsDialog::*)(void)___ptr64>_Constructor_or_Destructor | 94 | 51 | seContainer<seUberSettingsDialog,void_(__cdecl_seUberSettingsDialog::*)(void)___ptr64> · api: FUN_14014aa00 |
| `140037f50` | FUN_140037f50 | 141 | 7 | api: FUN_14014aa00 |
| `140037fe0` | seContainer<seWindow,void_(__cdecl_seWindow::*)(void)___ptr64>_Constructor_or_Destructor | 88 | 1 | seContainer<seWindow,void_(__cdecl_seWindow::*)(void)___ptr64> · api: FUN_14014aa00 |
| `140038040` | FUN_140038040 | 135 | 4 | api: FUN_14014aa00 |
| `1400380d0` | FUN_1400380d0 | 135 | 7 | api: FUN_14014aa00 |
| `140038160` | seContainer<seRenderer,void_(__cdecl_seRenderer::*)(void)___ptr64>_Constructor_or_Destructor | 94 | 3 | seContainer<seRenderer,void_(__cdecl_seRenderer::*)(void)___ptr64> · api: FUN_14014aa00 |
| `1400381c0` | seContainer<seController,void_(__cdecl_seController::*)(void)___ptr64>_Constructor_or_Destructor | 94 | 2 | seContainer<seController,void_(__cdecl_seController::*)(void)___ptr64> · api: FUN_14014aa00 |
| `140038220` | seContainer<seVRHelmet,void_(__cdecl_seVRHelmet::*)(void)___ptr64>_Constructor_or_Destructor | 94 | 5 | seContainer<seVRHelmet,void_(__cdecl_seVRHelmet::*)(void)___ptr64> · api: FUN_14014aa00 |
| `140038280` | FUN_140038280 | 188 | 16 | text: "Attempt to change read-only variable %s " |
| `140038340` | FUN_140038340 | 171 | 7 | text: "Attempt to change read-only variable %s " |
| `1400383f0` | FUN_1400383f0 | 167 | 179 | text: "Attempt to change read-only variable %s " |
| `1400384a0` | vfunction3 | 74 | 0 | seContainer<seUberSettingsDialog,void_(__cdecl_seUberSettingsDialog::*)(seRndStereoModes)___ptr64> ·  |
| `1400384f0` | vfunction1 | 56 | 1 | seContainer<seUberSettingsDialog,void_(__cdecl_seUberSettingsDialog::*)(seRndStereoModes)___ptr64> ·  |
| `140038530` | vfunction3 | 74 | 0 | seContainer<seUberSettingsDialog,void_(__cdecl_seUberSettingsDialog::*)(seRndProjModes)___ptr64> ·  |
| `140038580` | vfunction1 | 56 | 1 | seContainer<seUberSettingsDialog,void_(__cdecl_seUberSettingsDialog::*)(seRndProjModes)___ptr64> ·  |
| `1400385c0` | vfunction3 | 74 | 0 | seContainer<seUberSettingsDialog,void_(__cdecl_seUberSettingsDialog::*)(seUberSettingsDialog::seControlsMode)___ptr64> ·  |
| `140038610` | vfunction1 | 56 | 1 | seContainer<seUberSettingsDialog,void_(__cdecl_seUberSettingsDialog::*)(seUberSettingsDialog::seControlsMode)___ptr64> ·  |
| `140038650` | FUN_140038650 | 74 | 0 | 1 internal callees, 2 branches, 21 instrs |
| `1400386a0` | vfunction1 | 56 | 1 | seContainer<seUberSettingsDialog,void_(__cdecl_seUberSettingsDialog::*)(seUberSettingsDialog::seDialogMode)___ptr64> ·  |
| `1400386e0` | vfunction5 | 7 | 0 | seUberSettingsDialog ·  |
| `1400386f0` | FUN_1400386f0 | 33 | 1 | 1 internal callees, 0 branches, 10 instrs |
| `140038720` | FUN_140038720 | 669 | 1 | api: FUN_14014aa00 |
| `140038a30` | FUN_140038a30 | 113 | 2 | 0 internal callees, 5 branches, 37 instrs |
| `140038ab0` | FUN_140038ab0 | 421 | 12 | text: "Attempt to change read-only variable %s " |
| `140038c60` | ~seCheckBox | 1187 | 1 | seCheckBox · api: FUN_14014aa00 |
| `140039110` | seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(void)___ptr64>_Constructor_or_Destructor | 94 | 20 | seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(void)___ptr64> · api: FUN_14014aa00 |
| `140039170` | FUN_140039170 | 141 | 3 | api: FUN_14014aa00 |
| `140039200` | vfunction4 | 26 | 0 | seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(float,float,float)___ptr64> ·  |
| `140039220` | vfunction3 | 86 | 0 | seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(float,float,float)___ptr64> ·  |
| `140039280` | vfunction1 | 68 | 1 | seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(float,float,float)___ptr64> ·  |
| `1400392d0` | vfunction4 | 22 | 0 | seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(int,int,int)___ptr64> ·  |
| `1400392f0` | vfunction3 | 82 | 0 | seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(int,int,int)___ptr64> ·  |
| `140039350` | vfunction1 | 68 | 2 | seContainer<seSoilPresetEditor,void_(__cdecl_seSoilPresetEditor::*)(int,int,int)___ptr64> ·  |
| `1400393a0` | ~seButton | 1024 | 1 | seButton · api: FUN_14014aa00 |
| `1400397a0` | ~seButton | 1284 | 1 | seButton · api: FUN_14014aa00 |
| `140039cb0` | ~seButton | 1084 | 1 | seButton · api: FUN_14014aa00 |
| `14003a0f0` | ~seButton | 1014 | 1 | seButton · api: FUN_14014aa00 |
| `14003a4f0` | ~seButton | 443 | 1 | seButton · api: FUN_14014aa00 |
| `14003a6b0` | FUN_14003a6b0 | 225 | 20 | text: "Attempt to change read-only variable %s " |
| `14003a7c0` | vfunction5 | 11 | 0 | seSmoothMultiSwitch ·  |
| `14003a7d0` | vfunction5 | 12 | 0 | seSmoothSwitch ·  |
| `14003a7e0` | FUN_14003a7e0 | 109 | 0 | 1 internal callees, 3 branches, 35 instrs |
| `14003a850` | FUN_14003a850 | 323 | 2 | 5 internal callees, 8 branches, 94 instrs |
| `14003a9a0` | FUN_14003a9a0 | 317 | 5 | 5 internal callees, 9 branches, 87 instrs |
| `14003aae0` | FUN_14003aae0 | 142 | 4 | api: FUN_14014aa00 _malloc_base |
| `14003ab70` | FUN_14003ab70 | 35 | 0 | api: FUN_14014aa00 |
| `14003aba0` | runtime_error | 71 | 1 | std::runtime_error ·  |
| `14003abf0` | runtime_error | 60 | 0 | std::runtime_error ·  |
| `14003ac30` | vfunction5 | 6 | 0 | std::codecvt<char,char,_Mbstatet> ·  |
| `14003ac40` | vfunction2 | 5 | 0 | std::ctype<char> ·  |
| `14003ac50` | vfunction3 | 15 | 0 | std::ctype<char> ·  |
| `14003ac60` | scalar_deleting_destructor | 43 | 0 | std::_Facet_base · api: FUN_14014aa00 |
| `14003ac90` | FUN_14003ac90 | 50 | 0 | 0 internal callees, 3 branches, 16 instrs |
| `14003acd0` | FUN_14003acd0 | 19 | 10 | 0 internal callees, 1 branches, 7 instrs |
| `14003acf0` | FUN_14003acf0 | 42 | 1 | 0 internal callees, 0 branches, 9 instrs |
| `14003ad20` | FUN_14003ad20 | 148 | 5 | 4 internal callees, 2 branches, 39 instrs |
| `14003adc0` | FUN_14003adc0 | 172 | 2 | 1 internal callees, 6 branches, 45 instrs |
| `14003ae70` | FUN_14003ae70 | 207 | 1 | 0 internal callees, 8 branches, 69 instrs |
| `14003af40` | FUN_14003af40 | 699 | 1 | api: FUN_14014aa00 |
| `14003b200` | FUN_14003b200 | 102 | 2 | 1 internal callees, 2 branches, 27 instrs |
| `14003b270` | FUN_14003b270 | 353 | 1 | 5 internal callees, 6 branches, 100 instrs |
| `14003b3e0` | FUN_14003b3e0 | 355 | 1 | 5 internal callees, 8 branches, 95 instrs |
| `14003b550` | FUN_14003b550 | 172 | 0 | api: FUN_14014aa00 |
| `14003b600` | FUN_14003b600 | 310 | 4 | 4 internal callees, 2 branches, 84 instrs |
| `14003b740` | FUN_14003b740 | 71 | 0 | 2 internal callees, 2 branches, 20 instrs |
| `14003b790` | FUN_14003b790 | 194 | 1 | api: FUN_14014aa00 |
| `14003b860` | FUN_14003b860 | 11 | 1 | 0 internal callees, 0 branches, 3 instrs |
| `14003b870` | FUN_14003b870 | 84 | 1 | api: FUN_14014aa00 |
| `14003b8d0` | FUN_14003b8d0 | 138 | 7 | api: FUN_14014aa00 |
| `14003b970` | FUN_14003b970 | 40 | 0 | 2 internal callees, 0 branches, 11 instrs |
| `14003b9a0` | FUN_14003b9a0 | 213 | 1 | api: FUN_14014aa00 |
| `14003ba80` | FUN_14003ba80 | 155 | 0 | 1 internal callees, 0 branches, 20 instrs |
| `14003bb20` | FUN_14003bb20 | 65 | 0 | 1 internal callees, 0 branches, 16 instrs |
| `14003bb70` | FUN_14003bb70 | 367 | 4 | 0 internal callees, 0 branches, 56 instrs |
| `14003bce0` | FUN_14003bce0 | 93 | 44 | 0 internal callees, 4 branches, 32 instrs |
| `14003bd40` | FUN_14003bd40 | 128 | 2 | 2 internal callees, 0 branches, 32 instrs |
| `14003bdc0` | FUN_14003bdc0 | 188 | 58 | 1 internal callees, 4 branches, 48 instrs |
| `14003be80` | FUN_14003be80 | 37 | 1 | 0 internal callees, 2 branches, 12 instrs |
| `14003beb0` | FUN_14003beb0 | 431 | 1 | 4 internal callees, 6 branches, 93 instrs |
| `14003c060` | FUN_14003c060 | 107 | 2 | api: FUN_14014aa00 |
| `14003c0d0` | FUN_14003c0d0 | 195 | 1 | api: FUN_14014aa00 |
| `14003c1c0` | FUN_14003c1c0 | 620 | 1 | api: FUN_14014aa00 |
| `14003c430` | FUN_14003c430 | 373 | 1 | api: FUN_14014aa00 |
| `14003c5b0` | FUN_14003c5b0 | 102 | 2 | 1 internal callees, 2 branches, 27 instrs |
| `14003c620` | FUN_14003c620 | 154 | 0 | api: FUN_14014aa00 |
| `14003c6c0` | FUN_14003c6c0 | 668 | 4 | 4 internal callees, 4 branches, 130 instrs |
| `14003c960` | FUN_14003c960 | 53 | 0 | 1 internal callees, 2 branches, 16 instrs |
| `14003c9a0` | ~seSwitch | 51 | 0 | seSwitch ·  |
| `14003c9e0` | FUN_14003c9e0 | 782 | 1 | 4 internal callees, 12 branches, 154 instrs |
| `14003ccf0` | FUN_14003ccf0 | 531 | 2 | 1 internal callees, 0 branches, 96 instrs |
| `14003cf10` | FUN_14003cf10 | 228 | 5 | 1 internal callees, 2 branches, 61 instrs |
| `14003d000` | FUN_14003d000 | 198 | 0 | api: FUN_14014aa00 |
| `14003d0d0` | FUN_14003d0d0 | 626 | 1 | api: FUN_14014aa00 |
| `14003d350` | FUN_14003d350 | 102 | 2 | 1 internal callees, 2 branches, 27 instrs |
| `14003d3c0` | FUN_14003d3c0 | 154 | 0 | api: FUN_14014aa00 |
| `14003d460` | FUN_14003d460 | 666 | 4 | 4 internal callees, 0 branches, 122 instrs |
| `14003d700` | seSpriteVBO | 233 | 2 | seSpriteVBO ·  |
| `14003d7f0` | FUN_14003d7f0 | 53 | 0 | 1 internal callees, 2 branches, 16 instrs |
| `14003d830` | FUN_14003d830 | 975 | 1 | api: FUN_14014aa00 |
| `14003dc00` | scalar_deleting_destructor | 52 | 0 | seSpriteVBO · api: FUN_14014aa00 |
| `14003dc40` | FUN_14003dc40 | 28 | 0 | 0 internal callees, 1 branches, 8 instrs |
| `14003dc60` | FUN_14003dc60 | 48 | 0 | 2 internal callees, 0 branches, 13 instrs |
| `14003dc90` | ~seSpriteVBO | 192 | 3 | seSpriteVBO ·  · text: "seSpriteVBO::Destroy" |
| `14003dd50` | FUN_14003dd50 | 49 | 0 | api: FUN_14014aa00 |
| `14003dd90` | FUN_14003dd90 | 247 | 6 | api: FUN_14014aa00 |
| `14003de90` | FUN_14003de90 | 719 | 1 | 0 internal callees, 0 branches, 80 instrs |
| `14003e160` | FUN_14003e160 | 112 | 4 | api: FUN_1400a35a0 |
| `14003e1d0` | FUN_14003e1d0 | 195 | 0 | api: FUN_14014aa00 |
| `14003e2a0` | FUN_14003e2a0 | 620 | 1 | api: FUN_14014aa00 |
| `14003e510` | FUN_14003e510 | 102 | 2 | 1 internal callees, 2 branches, 27 instrs |
| `14003e580` | FUN_14003e580 | 154 | 0 | api: FUN_14014aa00 |
| `14003e620` | FUN_14003e620 | 440 | 4 | 3 internal callees, 0 branches, 86 instrs |
| `14003e7e0` | FUN_14003e7e0 | 53 | 0 | 1 internal callees, 2 branches, 16 instrs |
| `14003e820` | FUN_14003e820 | 330 | 1 | 2 internal callees, 0 branches, 58 instrs |
| `14003e970` | FUN_14003e970 | 157 | 6 | api: FUN_14014aa00 |
| `14003ea10` | FUN_14003ea10 | 1594 | 3 | 0 internal callees, 0 branches, 333 instrs |
| `14003f050` | FUN_14003f050 | 143 | 1 | 1 internal callees, 1 branches, 37 instrs |
| `14003f0e0` | FUN_14003f0e0 | 27 | 1 | 0 internal callees, 0 branches, 8 instrs |
| `14003f100` | FUN_14003f100 | 641 | 2 | 1 internal callees, 4 branches, 145 instrs |
| `14003f390` | FUN_14003f390 | 501 | 8 | 1 internal callees, 0 branches, 100 instrs |
| `14003f590` | FUN_14003f590 | 585 | 7 | 1 internal callees, 8 branches, 126 instrs |
| `14003f7e0` | FUN_14003f7e0 | 187 | 2 | 1 internal callees, 4 branches, 49 instrs |
| `14003f8a0` | FUN_14003f8a0 | 129 | 2 | 4 internal callees, 0 branches, 30 instrs |
| `14003f930` | FUN_14003f930 | 206 | 2 | api: FUN_14014aa00 |
| `14003fa00` | FUN_14003fa00 | 44 | 1 | 0 internal callees, 6 branches, 17 instrs |
| `14003fa30` | FUN_14003fa30 | 102 | 3 | 1 internal callees, 2 branches, 27 instrs |
| `14003faa0` | FUN_14003faa0 | 389 | 2 | 6 internal callees, 6 branches, 110 instrs |
| `14003fc30` | FUN_14003fc30 | 99 | 0 | api: FUN_14014aa00 |
| `14003fca0` | FUN_14003fca0 | 262 | 2 | api: FUN_14014aa00 |
| `14003fdb0` | FUN_14003fdb0 | 63 | 0 | 1 internal callees, 2 branches, 18 instrs |
| `14003fdf0` | FUN_14003fdf0 | 168 | 0 | api: FUN_14014aa00 |
| `14003fea0` | vfunction2 | 330 | 0 | seNamedObjectList<seWaypoint> ·  |
| `14003fff0` | FUN_14003fff0 | 85 | 1 | 1 internal callees, 2 branches, 24 instrs |
| `140040050` | FUN_140040050 | 538 | 1 | api: FUN_14014aa00 |
| `140040270` | FUN_140040270 | 108 | 2 | 0 internal callees, 2 branches, 27 instrs |
| `1400402e0` | FUN_1400402e0 | 5702 | 1 | text: "SpaceEngine" |
| `140041930` | FUN_140041930 | 1160 | 1 | 4 internal callees, 0 branches, 198 instrs |
| `140041dc0` | FUN_140041dc0 | 40 | 0 | 1 internal callees, 0 branches, 11 instrs |
| `140041df0` | FUN_140041df0 | 90 | 2 | 2 internal callees, 0 branches, 26 instrs |
| `140041e50` | FUN_140041e50 | 137 | 2 | api: FUN_14014aa00 |
| `140041ee0` | FUN_140041ee0 | 90 | 23 | 1 internal callees, 2 branches, 26 instrs |
| `140041f40` | FUN_140041f40 | 210 | 30 | api: FUN_14014aa00 |
| `140042020` | FUN_140042020 | 124 | 2 | api: FUN_1400a3d30 |
| `1400420a0` | FUN_1400420a0 | 117 | 7 | api: FUN_1400a3b40 |
| `140042120` | FUN_140042120 | 353 | 3 | 7 internal callees, 7 branches, 96 instrs |
| `140042290` | FUN_140042290 | 106 | 1 | api: FUN_1400a3d30 |
| `140042300` | FUN_140042300 | 486 | 1 | api: FUN_14014aa00 |
| `1400424f0` | FUN_1400424f0 | 602 | 5 | api: FUN_14014aa00 |
| `140042750` | FUN_140042750 | 277 | 2 | 0 internal callees, 2 branches, 53 instrs |
| `140042870` | FUN_140042870 | 99 | 4 | 0 internal callees, 2 branches, 25 instrs |
| `1400428e0` | FUN_1400428e0 | 166 | 0 | api: FUN_14014aa00 |
| `140042990` | FUN_140042990 | 151 | 2 | api: FUN_14014aa00 |
| `140042a30` | FUN_140042a30 | 196 | 2 | api: FUN_14014aa00 |
| `140042b00` | FUN_140042b00 | 155 | 2 | api: FUN_14014aa00 |
| `140042ba0` | FUN_140042ba0 | 125 | 2 | 1 internal callees, 3 branches, 34 instrs |
| `140042c20` | FUN_140042c20 | 93 | 15 | 2 internal callees, 0 branches, 27 instrs |
| `140042c80` | FUN_140042c80 | 68 | 5 | 2 internal callees, 0 branches, 22 instrs |
| `140042cd0` | FUN_140042cd0 | 620 | 4 | api: FUN_14014aa00 |
| `140042f40` | FUN_140042f40 | 102 | 2 | 1 internal callees, 2 branches, 27 instrs |
| `140042fb0` | FUN_140042fb0 | 154 | 0 | api: FUN_14014aa00 |
| `140043050` | FUN_140043050 | 1134 | 7 | 1 internal callees, 1 branches, 207 instrs |
| `1400434c0` | FUN_1400434c0 | 53 | 0 | 1 internal callees, 2 branches, 16 instrs |
| `140043500` | FUN_140043500 | 124 | 6 | 1 internal callees, 0 branches, 25 instrs |
| `140043580` | FUN_140043580 | 195 | 1 | api: FUN_14014aa00 |
| `140043650` | FUN_140043650 | 62 | 1 | api: FUN_14014aa00 |
| `140043690` | FUN_140043690 | 55 | 1 | api: FUN_14014aa00 |
| `1400436d0` | FUN_1400436d0 | 196 | 3 | 1 internal callees, 4 branches, 54 instrs |
| `1400437a0` | FUN_1400437a0 | 130 | 3 | 1 internal callees, 2 branches, 37 instrs |
| `140043830` | basic_istream<char,std::char_traits<char>_>_Constructor_or_Destructor | 116 | 1 | std::basic_istream<char,std::char_traits<char>_> ·  |
| `1400438c0` | FUN_1400438c0 | 73 | 0 | 1 internal callees, 0 branches, 17 instrs |
| `140043910` | FUN_140043910 | 376 | 6 | 3 internal callees, 0 branches, 86 instrs |
| `140043a90` | FUN_140043a90 | 225 | 6 | 4 internal callees, 3 branches, 52 instrs |
| `140043b80` | FUN_140043b80 | 149 | 0 | api: FUN_14014aa00 |
| `140043c20` | FUN_140043c20 | 193 | 0 | api: FUN_14014aa00 |
| `140043cf0` | FUN_140043cf0 | 137 | 2 | api: FUN_14014aa00 |
| `140043d80` | FUN_140043d80 | 152 | 2 | text: "ios_base::badbit set" |
| `140043e20` | FUN_140043e20 | 694 | 2 | text: "ios_base::badbit set" |
| `1400440e0` | vfunction15 | 33 | 0 | std::basic_filebuf<char,std::char_traits<char>_> ·  |
| `140044110` | vfunction14 | 71 | 0 | std::basic_filebuf<char,std::char_traits<char>_> ·  |
| `140044160` | vfunction13 | 92 | 0 | std::basic_filebuf<char,std::char_traits<char>_> ·  |
| `1400441c0` | vfunction12 | 212 | 0 | std::basic_filebuf<char,std::char_traits<char>_> ·  |
| `1400442a0` | vfunction11 | 212 | 0 | std::basic_filebuf<char,std::char_traits<char>_> ·  |
| `140044380` | vfunction10 | 302 | 0 | std::basic_filebuf<char,std::char_traits<char>_> ·  |
| `1400444b0` | vfunction9 | 421 | 0 | std::basic_filebuf<char,std::char_traits<char>_> ·  |
| `140044660` | vfunction8 | 948 | 0 | std::basic_filebuf<char,std::char_traits<char>_> · api: FUN_14014aa00 |
| `140044a20` | vfunction7 | 101 | 0 | std::basic_filebuf<char,std::char_traits<char>_> ·  |
| `140044a90` | vfunction5 | 225 | 0 | std::basic_filebuf<char,std::char_traits<char>_> ·  |
| `140044b80` | vfunction4 | 409 | 0 | std::basic_filebuf<char,std::char_traits<char>_> ·  |
| `140044d20` | vfunction3 | 17 | 0 | std::basic_filebuf<char,std::char_traits<char>_> ·  |
| `140044d40` | vfunction2 | 17 | 0 | std::basic_filebuf<char,std::char_traits<char>_> ·  |
| `140044d60` | ~basic_filebuf<char,std::char_traits<char>_> | 170 | 4 | std::basic_filebuf<char,std::char_traits<char>_> · api: FUN_14014aa00 |
| `140044e10` | FUN_140044e10 | 528 | 4 | text: "ios_base::badbit set" |
| `140045070` | vfunction11 | 25 | 0 | std::basic_streambuf<char,std::char_traits<char>_> ·  |
| `140045090` | vfunction10 | 181 | 0 | std::basic_streambuf<char,std::char_traits<char>_> ·  |
| `140045150` | vfunction9 | 179 | 0 | std::basic_streambuf<char,std::char_traits<char>_> ·  |
| `140045210` | vfunction8 | 55 | 0 | std::basic_streambuf<char,std::char_traits<char>_> ·  |
| `140045250` | vfunction4 | 6 | 0 | std::basic_streambuf<char,std::char_traits<char>_> ·  |
| `140045260` | ~ios_base | 25 | 1 | std::ios_base ·  |
| `140045280` | FUN_140045280 | 59 | 1 | api: FUN_14014aa00 |
| `1400452c0` | scalar_deleting_destructor | 52 | 0 | std::basic_filebuf<char,std::char_traits<char>_> · api: FUN_14014aa00 |
| `140045300` | FUN_140045300 | 36 | 0 | 0 internal callees, 1 branches, 12 instrs |
| `140045330` | FID_conflict:`scalar_deleting_destructor' | 99 | 1 | api: FUN_14014aa00 |
| `1400453a0` | scalar_deleting_destructor | 127 | 0 | std::basic_streambuf<char,std::char_traits<char>_> · api: FUN_14014aa00 |
| `140045420` | scalar_deleting_destructor | 63 | 0 | std::basic_ios<char,std::char_traits<char>_> · api: FUN_14014aa00 |
| `140045460` | FUN_140045460 | 274 | 2 | 6 internal callees, 11 branches, 79 instrs |
| `140045590` | vfunction10 | 28 | 0 | std::codecvt<char,char,_Mbstatet> ·  |
| `1400455b0` | vfunction9 | 14 | 0 | std::codecvt<char,char,_Mbstatet> ·  |
| `1400455c0` | vfunction7 | 27 | 0 | std::codecvt<char,char,_Mbstatet> ·  |
| `1400455e0` | FUN_1400455e0 | 36 | 0 | 0 internal callees, 1 branches, 12 instrs |
| `140045610` | _Reset_back | 48 | 1 | std::basic_filebuf<char,std::char_traits<char>_> ·  |
| `140045640` | FUN_140045640 | 128 | 2 | 0 internal callees, 1 branches, 39 instrs |
| `1400456c0` | FUN_1400456c0 | 231 | 3 | 2 internal callees, 10 branches, 63 instrs |
| `1400457b0` | FUN_1400457b0 | 206 | 2 | 1 internal callees, 1 branches, 57 instrs |
| `140045880` | FUN_140045880 | 262 | 2 | 2 internal callees, 3 branches, 72 instrs |
| `140045990` | basic_istream<char,std::char_traits<char>_> | 367 | 1 | std::basic_istream<char,std::char_traits<char>_> ·  · text: "ios_base::badbit set" |
| `140045b00` | FUN_140045b00 | 174 | 1 | 0 internal callees, 8 branches, 59 instrs |
| `140045bb0` | scalar_deleting_destructor | 43 | 0 | std::codecvt<char,char,_Mbstatet> · api: FUN_14014aa00 |
| `140045be0` | FUN_140045be0 | 514 | 1 | api: FUN_14014aa00 |
| `140045df0` | FUN_140045df0 | 537 | 2 | api: FUN_14014aa00 |
| `140046010` | FUN_140046010 | 465 | 3 | api: FUN_14014aa00 |
| `1400461f0` | FUN_1400461f0 | 112 | 5 | 1 internal callees, 2 branches, 28 instrs |
| `140046260` | FUN_140046260 | 371 | 1 | api: FUN_14014aa00 · text: "bad locale name" |
| `1400463e0` | FUN_1400463e0 | 180 | 1 | text: "ios_base::badbit set" |
| `1400464a0` | FUN_1400464a0 | 342 | 2 | 1 internal callees, 0 branches, 66 instrs |
| `140046600` | FUN_140046600 | 677 | 2 | 1 internal callees, 2 branches, 120 instrs |
| `1400468b0` | FUN_1400468b0 | 117 | 2 | 0 internal callees, 2 branches, 28 instrs |
| `140046930` | FUN_140046930 | 114 | 0 | api: FUN_14014aa00 |
| `1400469b0` | FUN_1400469b0 | 156 | 0 | api: FUN_14014aa00 |
| `140046a50` | FUN_140046a50 | 359 | 2 | api: __uncaught_exception · text: "ios_base::badbit set" |
| `140046bd0` | ~sentry | 60 | 0 | api: __uncaught_exception |
| `140046c10` | FUN_140046c10 | 175 | 2 | text: "ios_base::badbit set" |
| `140046cc4` | vfunction1 | 12 | 0 | std::basic_ifstream<char,std::char_traits<char>_> ·  |
| `140046cd0` | vfunction1 | 12 | 0 | std::basic_istream<char,std::char_traits<char>_> ·  |
| `140046ce0` | FUN_140046ce0 | 522 | 2 | api: FUN_14014aa00 |
| `140046ef0` | FUN_140046ef0 | 232 | 7 | api: FUN_14014aa00 |
| `140046fe0` | vfunction1 | 33 | 0 | std::_Iostream_error_category2 · api: FUN_14014aa00 |
| `140047010` | vfunction2 | 8 | 0 | std::_Iostream_error_category2 ·  · text: "iostream" |
| `140047020` | vfunction3 | 178 | 0 | std::_Iostream_error_category2 ·  · text: "iostream stream error" |
| `1400470e0` | vfunction5 | 25 | 0 | std::_Generic_error_category ·  |
| `140047100` | vfunction4 | 11 | 0 | std::_Generic_error_category ·  |
| `140047110` | vfunction6 | 63 | 0 | std::_Generic_error_category ·  |
| `140047150` | FUN_140047150 | 17 | 7 | 0 internal callees, 0 branches, 5 instrs |
| `140047170` | scalar_deleting_destructor | 66 | 0 | std::ios_base::failure · api: FUN_14014aa00 |
| `1400471c0` | failure | 87 | 0 | std::ios_base::failure ·  |
| `140047220` | system_error | 87 | 0 | std::system_error ·  |
| `140047280` | _System_error | 77 | 0 | std::_System_error ·  |
| `1400472d0` | scalar_deleting_destructor | 106 | 0 | std::ctype<char> · api: FUN_14014aa00 |
| `140047340` | vfunction4 | 72 | 0 | std::ctype<char> ·  |
| `140047390` | vfunction5 | 14 | 0 | std::ctype<char> ·  |
| `1400473a0` | vfunction6 | 72 | 0 | std::ctype<char> ·  |
| `1400473f0` | vfunction7 | 14 | 0 | std::ctype<char> ·  |
| `140047400` | vfunction8 | 29 | 0 | std::ctype<char> ·  |
| `140047420` | vfunction9 | 4 | 0 | std::ctype<char> ·  |
| `140047430` | vfunction10 | 31 | 0 | std::ctype<char> ·  |
| `140047450` | FUN_140047450 | 395 | 1 | api: FUN_14014aa00 · text: "bad locale name" |
| `1400475e0` | FUN_1400475e0 | 274 | 1 | 6 internal callees, 11 branches, 79 instrs |
| `140047720` | bad_cast | 33 | 1 | std::bad_cast ·  · text: "bad cast" |
| `140047750` | bad_cast | 60 | 0 | std::bad_cast ·  |
| `140047790` | FUN_140047790 | 31 | 2 | 2 internal callees, 0 branches, 6 instrs |
| `1400477b0` | scalar_deleting_destructor | 63 | 0 | std::ios_base · api: FUN_14014aa00 |
| `1400477f0` | FUN_1400477f0 | 314 | 12 | 0 internal callees, 0 branches, 70 instrs |
| `1400479a0` | FUN_1400479a0 | 191 | 0 | api: FUN_14014aa00 |
| `140047a60` | ~seButton | 1587 | 1 | seButton · api: FUN_14014aa00 |
| `1400480a0` | FUN_1400480a0 | 58 | 2 | api: FUN_14014aa00 |
| `1400480e0` | FUN_1400480e0 | 346 | 2 | 1 internal callees, 28 branches, 103 instrs |
| `140048240` | FUN_140048240 | 363 | 5 | 5 internal callees, 6 branches, 100 instrs |
| `1400483b0` | FUN_1400483b0 | 194 | 2 | api: FUN_14014aa00 |
| `140048480` | FUN_140048480 | 66 | 1 | 1 internal callees, 4 branches, 20 instrs |
| `1400484d0` | FUN_1400484d0 | 90 | 1 | 2 internal callees, 0 branches, 26 instrs |
| `140048530` | FUN_140048530 | 331 | 2 | api: FUN_14014aa00 |
| `140048680` | FUN_140048680 | 103 | 0 | api: FUN_14014aa00 |
| `1400486f0` | FUN_1400486f0 | 629 | 7 | 5 internal callees, 20 branches, 177 instrs |
| `140048970` | FUN_140048970 | 395 | 2 | 6 internal callees, 9 branches, 113 instrs |
| `140048b00` | FUN_140048b00 | 33 | 0 | 1 internal callees, 0 branches, 10 instrs |
| `140048b40` | FUN_140048b40 | 157 | 2 | api: FUN_14014aa00 |
| `140048be0` | FUN_140048be0 | 982 | 2 | 3 internal callees, 6 branches, 211 instrs |
| `140048fc0` | FUN_140048fc0 | 211 | 4 | 1 internal callees, 4 branches, 48 instrs |
| `1400490a0` | FUN_1400490a0 | 748 | 3 | 4 internal callees, 9 branches, 148 instrs |
| `140049390` | FUN_140049390 | 486 | 3 | 0 internal callees, 0 branches, 108 instrs |
| `140049580` | FUN_140049580 | 229 | 4 | 0 internal callees, 4 branches, 67 instrs |
| `140049670` | FUN_140049670 | 194 | 4 | 0 internal callees, 0 branches, 29 instrs |
| `140049740` | FUN_140049740 | 151 | 3 | 1 internal callees, 1 branches, 39 instrs |
| `1400497e0` | FUN_1400497e0 | 877 | 3 | 2 internal callees, 6 branches, 196 instrs |
| `140049b50` | FUN_140049b50 | 49 | 5 | 0 internal callees, 6 branches, 17 instrs |
| `140049bb0` | FUN_140049bb0 | 19 | 0 | 1 internal callees, 0 branches, 6 instrs |
| `140049d00` | vfunction10 | 22 | 0 | seCatalog<seCatCluster> ·  |
| `140049d20` | vfunction10 | 22 | 0 | seCatalog<seCatStar> ·  |
| `140049d40` | vfunction10 | 25 | 0 | seCatalog<seCatSpaceBody> ·  |
| `140049da0` | FUN_140049da0 | 90 | 15 | 2 internal callees, 0 branches, 26 instrs |
| `140049e00` | FUN_140049e00 | 135 | 2 | text: "Attempt to change read-only variable %s " |
| `140049e90` | FUN_140049e90 | 387 | 1 | api: FUN_14014aa00 |
| `14004a020` | FUN_14004a020 | 489 | 19 | 0 internal callees, 0 branches, 70 instrs |
| `14004a210` | FUN_14004a210 | 133 | 39 | 0 internal callees, 6 branches, 40 instrs |
| `14004a2a0` | FUN_14004a2a0 | 179 | 11 | text: "Attempt to change read-only variable %s " |
| `14004a360` | FUN_14004a360 | 127 | 2 | api: FUN_14014aa00 |
| `14004a3e0` | scalar_deleting_destructor | 92 | 0 | seBodyPartVBO · api: FUN_14014aa00 |
| `14004a450` | ~seButton | 7009 | 1 | seButton · api: FUN_14014aa00 |
| `14004bfc0` | ~seButton | 1243 | 1 | seButton · api: FUN_14014aa00 |
| `14004c4a0` | seContainer<seDebugToolbox,void_(__cdecl_seDebugToolbox::*)(void)___ptr64>_Constructor_or_Destructor | 94 | 2 | seContainer<seDebugToolbox,void_(__cdecl_seDebugToolbox::*)(void)___ptr64> · api: FUN_14014aa00 |
| `14004c500` | FUN_14004c500 | 135 | 3 | api: FUN_14014aa00 |
| `14004c590` | vfunction3 | 74 | 0 | seContainer<seDebugToolbox,void_(__cdecl_seDebugToolbox::*)(seDebugToolbox::seDebugDialogMode)___ptr64> ·  |
| `14004c5e0` | vfunction1 | 56 | 1 | seContainer<seDebugToolbox,void_(__cdecl_seDebugToolbox::*)(seDebugToolbox::seDebugDialogMode)___ptr64> ·  |
| `14004c620` | scalar_deleting_destructor | 96 | 0 | seHint · api: FUN_14014aa00 |
| `14004c680` | scalar_deleting_destructor | 52 | 0 | seListBox · api: FUN_14014aa00 |
| `14004c6c0` | FUN_14004c6c0 | 62 | 1 | api: FUN_14014aa00 |
| `14004c700` | scalar_deleting_destructor | 112 | 0 | seSlideBar · api: FUN_14014aa00 |
| `14004c770` | scalar_deleting_destructor | 52 | 0 | seTable · api: FUN_14014aa00 |
| `14004c7b0` | scalar_deleting_destructor | 145 | 0 | seTableCell · api: FUN_14014aa00 |
| `14004c880` | FUN_14004c880 | 471 | 2 | text: "Attempt to change read-only variable %s " |
| `14004ca60` | vfunction3 | 18 | 0 | seContainer<seSlider,void_(__cdecl_seSlider::*)(void)___ptr64> ·  |
| `14004ca80` | FUN_14004ca80 | 91 | 2 | 0 internal callees, 1 branches, 26 instrs |
| `14004cae0` | FUN_14004cae0 | 170 | 1 | text: "seVariable::GetForUI(): Reading attachment in GM_MENU mode: %s " |
| `14004cbc0` | scalar_deleting_destructor | 52 | 0 | seDialog · api: FUN_14014aa00 |
| `14004cc00` | scalar_deleting_destructor | 62 | 0 | seLine · api: FUN_14014aa00 |
| `14004cc40` | scalar_deleting_destructor | 77 | 0 | seGroup · api: FUN_14014aa00 |
| `14004cc90` | scalar_deleting_destructor | 112 | 0 | seMenu · api: FUN_14014aa00 |
| `14004cd00` | scalar_deleting_destructor | 172 | 0 | seMenuItem · api: FUN_14014aa00 |
| `14004cdb0` | scalar_deleting_destructor | 77 | 0 | seCanvas · api: FUN_14014aa00 |
| `14004ce10` | vfunction14 | 26 | 0 | seDialog ·  |
| `14004ce30` | scalar_deleting_destructor | 52 | 0 | seInput · api: FUN_14014aa00 |
| `14004ce70` | FUN_14004ce70 | 188 | 2 | 3 internal callees, 4 branches, 52 instrs |
| `14004cf30` | FUN_14004cf30 | 369 | 2 | 5 internal callees, 9 branches, 98 instrs |
| `14004d140` | FUN_14004d140 | 52 | 0 | 1 internal callees, 0 branches, 13 instrs |
| `14004d250` | FUN_14004d250 | 55 | 0 | 1 internal callees, 0 branches, 13 instrs |
| `14004d370` | FUN_14004d370 | 55 | 0 | 1 internal callees, 0 branches, 13 instrs |
| `14004d4b0` | FUN_14004d4b0 | 55 | 0 | 1 internal callees, 0 branches, 13 instrs |
| `14004d4f0` | FUN_14004d4f0 | 1011 | 1 | api: FUN_14014aa00 |
| `14004d8f0` | FUN_14004d8f0 | 1011 | 1 | api: FUN_14014aa00 |
| `14004dcf0` | FUN_14004dcf0 | 1011 | 1 | api: FUN_14014aa00 |
| `14004e0f0` | FUN_14004e0f0 | 1008 | 1 | api: FUN_14014aa00 |
| `14004e4f0` | FUN_14004e4f0 | 139 | 4 | text: "Can't read texture coordinates for widget "%s" " |
| `14004e580` | FUN_14004e580 | 139 | 4 | text: "Can't read texture coordinates for widget "%s" " |
| `14004e620` | FUN_14004e620 | 391 | 1 | api: FUN_14014aa00 |
| `14004e7b0` | FUN_14004e7b0 | 214 | 1 | api: FUN_14014aa00 |
| `14004e890` | FUN_14004e890 | 641 | 2 | api: FUN_14014aa00 |
| `14004eb20` | FUN_14004eb20 | 102 | 2 | 1 internal callees, 2 branches, 27 instrs |
| `14004eb90` | FUN_14004eb90 | 185 | 0 | api: FUN_14014aa00 |
| `14004ec50` | FUN_14004ec50 | 112 | 5 | 1 internal callees, 0 branches, 28 instrs |
| `14004ecc0` | FUN_14004ecc0 | 71 | 0 | 1 internal callees, 2 branches, 20 instrs |
| `14004ed10` | FUN_14004ed10 | 40 | 0 | 1 internal callees, 0 branches, 11 instrs |
| `14004ed40` | FUN_14004ed40 | 49 | 0 | 2 internal callees, 0 branches, 13 instrs |
| `14004ed80` | FUN_14004ed80 | 81 | 1 | 1 internal callees, 2 branches, 24 instrs |
| `14004ede0` | FUN_14004ede0 | 164 | 2 | api: FUN_14014aa00 |
| `14004ee90` | FUN_14004ee90 | 10 | 2 | 0 internal callees, 0 branches, 4 instrs |
| `14004eea0` | FUN_14004eea0 | 17 | 1 | 0 internal callees, 0 branches, 6 instrs |
| `14004eec0` | FUN_14004eec0 | 4 | 10 | 0 internal callees, 0 branches, 2 instrs |
| `14004eed0` | FUN_14004eed0 | 8 | 2 | 0 internal callees, 0 branches, 3 instrs |
| `14004eee0` | FUN_14004eee0 | 11 | 2 | 0 internal callees, 0 branches, 4 instrs |
| `14004eef0` | FUN_14004eef0 | 10 | 1 | 0 internal callees, 0 branches, 4 instrs |
| `14004ef00` | FUN_14004ef00 | 81 | 1 | 1 internal callees, 2 branches, 24 instrs |
| `14004ef60` | FUN_14004ef60 | 201 | 2 | api: FUN_14014aa00 |
| `14004f030` | FUN_14004f030 | 113 | 1 | 2 internal callees, 1 branches, 32 instrs |
| `14004f0b0` | FUN_14004f0b0 | 146 | 1 | 2 internal callees, 1 branches, 41 instrs |
| `14004f150` | FUN_14004f150 | 445 | 1 | api: FUN_14014aa00 |
| `14004f310` | FUN_14004f310 | 593 | 1 | api: FUN_14014aa00 |
| `14004f570` | FUN_14004f570 | 158 | 2 | 0 internal callees, 2 branches, 36 instrs |
| `14004f610` | FUN_14004f610 | 228 | 2 | 0 internal callees, 2 branches, 47 instrs |
| `14004f700` | FUN_14004f700 | 160 | 0 | api: FUN_14014aa00 |
| `14004f7b0` | FUN_14004f7b0 | 157 | 0 | api: FUN_14014aa00 |
| `14004f8c0` | FUN_14004f8c0 | 31 | 0 | 2 internal callees, 0 branches, 9 instrs |
| `14004f950` | FUN_14004f950 | 182 | 2 | 2 internal callees, 3 branches, 44 instrs |
| `14004fa10` | FUN_14004fa10 | 32 | 1 | 0 internal callees, 3 branches, 11 instrs |
| `14004fa30` | FUN_14004fa30 | 70 | 4 | 0 internal callees, 3 branches, 18 instrs |
| `14004fa80` | FUN_14004fa80 | 404 | 8 | 0 internal callees, 19 branches, 116 instrs |
| `14004fc20` | FUN_14004fc20 | 268 | 3 | 1 internal callees, 7 branches, 72 instrs |
| `14004fd30` | FUN_14004fd30 | 316 | 3 | 1 internal callees, 8 branches, 85 instrs |
| `14004fe70` | ~seMenu | 985 | 1 | seMenu · api: FUN_14014aa00 |
| `140050250` | FUN_140050250 | 384 | 1 | 1 internal callees, 8 branches, 84 instrs |
| `1400503d0` | FUN_1400503d0 | 135 | 2 | api: FUN_14014aa00 |
| `140050460` | FUN_140050460 | 135 | 3 | api: FUN_14014aa00 |
| `1400504f0` | FUN_1400504f0 | 152 | 0 | api: FUN_14014aa00 |
| `140050590` | FUN_140050590 | 180 | 15 | text: "Attempt to change read-only variable %s " |
| `140050650` | FUN_140050650 | 432 | 2 | 1 internal callees, 10 branches, 99 instrs |
| `140050800` | vfunction3 | 74 | 0 | seContainer<sePlacesBrowser,void_(__cdecl_sePlacesBrowser::*)(PBTab)___ptr64> ·  |
| `140050850` | vfunction1 | 56 | 2 | seContainer<sePlacesBrowser,void_(__cdecl_sePlacesBrowser::*)(PBTab)___ptr64> ·  |
| `140050890` | FUN_140050890 | 622 | 3 | api: FUN_14014aa00 |
| `140050b10` | FUN_140050b10 | 103 | 5 | 1 internal callees, 2 branches, 24 instrs |
| `140050b80` | FUN_140050b80 | 113 | 2 | 2 internal callees, 2 branches, 30 instrs |
| `140050c00` | FUN_140050c00 | 114 | 0 | api: FUN_14014aa00 |
| `140050c80` | FUN_140050c80 | 317 | 6 | 1 internal callees, 0 branches, 65 instrs |
| `140050e00` | FUN_140050e00 | 59 | 0 | 1 internal callees, 0 branches, 13 instrs |
| `140050e40` | seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor | 94 | 292 | seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64> · api: FUN_14014aa00 |
| `140050ea0` | FUN_140050ea0 | 141 | 8 | api: FUN_14014aa00 |
| `140050f30` | FUN_140050f30 | 11 | 1 | 0 internal callees, 0 branches, 3 instrs |
| `140050f40` | ~seButton | 1102 | 1 | seButton · api: FUN_14014aa00 |
| `140051390` | ~seButton | 557 | 1 | seButton · api: FUN_14014aa00 |
| `1400515c0` | FUN_1400515c0 | 49 | 0 | 2 internal callees, 0 branches, 13 instrs |
| `140051660` | FUN_140051660 | 135 | 2 | api: FUN_14014aa00 |
| `1400516f0` | FUN_1400516f0 | 135 | 2 | api: FUN_14014aa00 |
| `140051780` | FUN_140051780 | 135 | 3 | api: FUN_14014aa00 |
| `140051810` | FUN_140051810 | 202 | 1 | api: FUN_14014aa00 |
| `1400518e0` | FUN_1400518e0 | 193 | 1 | api: FUN_14014aa00 |
| `1400519b0` | vfunction3 | 74 | 0 | seContainer<seShipsManager,void_(__cdecl_seShipsManager::*)(seSLSortMode)___ptr64> ·  |
| `140051a00` | vfunction1 | 56 | 2 | seContainer<seShipsManager,void_(__cdecl_seShipsManager::*)(seSLSortMode)___ptr64> ·  |
| `140051a40` | vfunction3 | 74 | 0 | seContainer<seShipsManager,void_(__cdecl_seShipsManager::*)(seShipsManager::SMTab)___ptr64> ·  |
| `140051a90` | vfunction1 | 56 | 1 | seContainer<seShipsManager,void_(__cdecl_seShipsManager::*)(seShipsManager::SMTab)___ptr64> ·  |
| `140051ad0` | FUN_140051ad0 | 568 | 1 | api: FUN_14014aa00 |
| `140051d10` | FUN_140051d10 | 544 | 1 | api: FUN_14014aa00 |
| `140051f40` | FUN_140051f40 | 171 | 2 | 0 internal callees, 2 branches, 38 instrs |
| `140051ff0` | FUN_140051ff0 | 118 | 2 | 0 internal callees, 2 branches, 29 instrs |
| `140052070` | FUN_140052070 | 164 | 0 | api: FUN_14014aa00 |
| `140052120` | FUN_140052120 | 155 | 0 | api: FUN_14014aa00 |
| `1400521c0` | seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>_Constructor_or_Destructor | 94 | 49 | seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64> · api: FUN_14014aa00 |
| `140052220` | FUN_140052220 | 141 | 1 | api: FUN_14014aa00 |
| `1400522b0` | FUN_1400522b0 | 208 | 7 | 3 internal callees, 3 branches, 48 instrs |
| `140052380` | FUN_140052380 | 615 | 30 | 2 internal callees, 8 branches, 140 instrs |
| `1400525f0` | FUN_1400525f0 | 349 | 3 | 2 internal callees, 0 branches, 80 instrs |
| `140052d90` | FUN_140052d90 | 37 | 0 | 2 internal callees, 1 branches, 13 instrs |
| `140052dc0` | FUN_140052dc0 | 37 | 0 | 2 internal callees, 1 branches, 13 instrs |
| `140052df0` | FUN_140052df0 | 37 | 0 | 2 internal callees, 1 branches, 13 instrs |
| `140052e30` | FUN_140052e30 | 37 | 0 | 2 internal callees, 1 branches, 13 instrs |
| `140052e60` | FUN_140052e60 | 37 | 0 | 2 internal callees, 1 branches, 13 instrs |
| `140052ea0` | ~seShipEditor | 4085 | 1 | seShipEditor · api: FUN_14014aa00 |
| `140053ea0` | ~seButton | 2148 | 1 | seButton · api: FUN_14014aa00 |
| `140054710` | ~seButton | 203 | 1 | seButton · api: FUN_14014aa00 |
| `1400547e0` | FUN_1400547e0 | 549 | 26 | 1 internal callees, 3 branches, 103 instrs |
| `140054a10` | seSelection | 445 | 6 | seSelection ·  |
| `140054bd0` | seSelectionBasic | 549 | 2 | seSelectionBasic ·  |
| `140054e00` | vfunction4 | 7 | 0 | seSpacecraftDockingDialog ·  |
| `140054e10` | FUN_140054e10 | 232 | 2 | 3 internal callees, 2 branches, 45 instrs |
| `140054f00` | FUN_140054f00 | 134 | 1 | api: FUN_14014aa00 |
| `140054f90` | FUN_140054f90 | 340 | 1 | 6 internal callees, 13 branches, 95 instrs |
| `1400550f0` | FUN_1400550f0 | 186 | 2 | api: FUN_14014aa00 |
| `1400551b0` | vfunction8 | 35 | 0 | seSolarSystemBrowser ·  |
| `1400551e0` | vfunction6 | 14 | 0 | seSolarSystemBrowser ·  |
| `1400551f0` | seStarBrowserFilterDialog | 1502 | 1 | seStarBrowserFilterDialog ·  |
| `1400557d0` | ~seButton | 3262 | 1 | seButton · api: FUN_14014aa00 |
| `140056490` | FUN_140056490 | 112 | 0 | 3 internal callees, 1 branches, 27 instrs |
| `140056500` | FUN_140056500 | 198 | 0 | 1 internal callees, 0 branches, 35 instrs |
| `1400565d0` | seContainer<seStarBrowserFilterDialog,void_(__cdecl_seStarBrowserFilterDialog::*)(void)___ptr64>_Constructor_or_Destructor | 94 | 3 | seContainer<seStarBrowserFilterDialog,void_(__cdecl_seStarBrowserFilterDialog::*)(void)___ptr64> · api: FUN_14014aa00 |
| `140056630` | FUN_140056630 | 135 | 9 | api: FUN_14014aa00 |
| `1400566c0` | vfunction3 | 74 | 0 | seContainer<seStarBrowser,void_(__cdecl_seStarBrowser::*)(seSBSortMode)___ptr64> ·  |
| `140056710` | vfunction1 | 56 | 1 | seContainer<seStarBrowser,void_(__cdecl_seStarBrowser::*)(seSBSortMode)___ptr64> ·  |
| `140056750` | FUN_140056750 | 71 | 0 | 2 internal callees, 1 branches, 19 instrs |
| `1400567a0` | FUN_1400567a0 | 159 | 6 | 0 internal callees, 0 branches, 27 instrs |
| `140056840` | FUN_140056840 | 120 | 4 | api: FUN_1400a3d30 |
| `1400568c0` | ~seButton | 1164 | 1 | seButton · api: FUN_14014aa00 |
| `140056d50` | ~seButton | 475 | 1 | seButton · api: FUN_14014aa00 |
| `140056f30` | FUN_140056f30 | 135 | 4 | api: FUN_14014aa00 |
| `140056fc0` | FUN_140056fc0 | 135 | 7 | api: FUN_14014aa00 |
| `140057050` | vfunction3 | 74 | 0 | seContainer<seWiki,void_(__cdecl_seWiki::*)(seWiki::seWikiPageMode)___ptr64> ·  |
| `1400570a0` | vfunction1 | 56 | 1 | seContainer<seWiki,void_(__cdecl_seWiki::*)(seWiki::seWikiPageMode)___ptr64> ·  |
| `1400570e0` | scalar_deleting_destructor | 82 | 0 | sePhysPartVBO · api: FUN_14014aa00 |
| `140057140` | FUN_140057140 | 208 | 5 | 1 internal callees, 0 branches, 52 instrs |
| `140057210` | FUN_140057210 | 152 | 2 | api: FUN_14014aa00 |
| `1400572b0` | FUN_1400572b0 | 89 | 5 | 2 internal callees, 3 branches, 26 instrs |
| `140057310` | FUN_140057310 | 102 | 3 | 1 internal callees, 2 branches, 27 instrs |
| `140057380` | FUN_140057380 | 394 | 1 | 6 internal callees, 6 branches, 110 instrs |
| `140057510` | FUN_140057510 | 95 | 0 | api: FUN_14014aa00 |
| `140057570` | FUN_140057570 | 210 | 2 | api: FUN_14014aa00 |
| `140057650` | FUN_140057650 | 90 | 0 | 2 internal callees, 3 branches, 26 instrs |
| `1400576b0` | FUN_1400576b0 | 114 | 0 | api: FUN_14014aa00 |
| `140057730` | FUN_140057730 | 56 | 0 | 2 internal callees, 1 branches, 16 instrs |
| `140057770` | FUN_140057770 | 169 | 2 | 0 internal callees, 1 branches, 36 instrs |
| `140057820` | scalar_deleting_destructor | 63 | 0 | seTranspPartVBO · api: FUN_14014aa00 |
| `140057870` | FUN_140057870 | 63 | 0 | 0 internal callees, 1 branches, 15 instrs |
| `1400578b0` | FUN_1400578b0 | 138 | 0 | 0 internal callees, 3 branches, 35 instrs |
| `140057940` | FUN_140057940 | 62 | 0 | 1 internal callees, 1 branches, 17 instrs |
| `140057980` | FUN_140057980 | 453 | 1 | 0 internal callees, 0 branches, 76 instrs |
| `140057b50` | FUN_140057b50 | 157 | 1 | 1 internal callees, 0 branches, 30 instrs |
| `140057bf0` | FUN_140057bf0 | 314 | 6 | 0 internal callees, 0 branches, 70 instrs |
| `140057d30` | FUN_140057d30 | 58 | 0 | 3 internal callees, 0 branches, 13 instrs |
| `140057d70` | FUN_140057d70 | 1158 | 1 | 8 internal callees, 36 branches, 286 instrs |
| `140058200` | FUN_140058200 | 74 | 1 | 0 internal callees, 5 branches, 25 instrs |
| `140058250` | FUN_140058250 | 410 | 1 | api: FUN_14014aa00 |
| `1400585d0` | FUN_1400585d0 | 107 | 8 | 3 internal callees, 0 branches, 21 instrs |
| `140058640` | FUN_140058640 | 198 | 2 | api: FUN_14014aa00 |
| `140058710` | FUN_140058710 | 3317 | 1 | api: FUN_14014aa00 · text: "Duplicate %s found in different file "%s" at line %i "%s"  ---  "%s", ..." |
| `140059420` | FUN_140059420 | 1336 | 2 | api: FUN_14014aa00 · text: "%s with the same name but different parent name: "%s" (parent "%s") --..." |
| `140059960` | FUN_140059960 | 394 | 2 | 7 internal callees, 6 branches, 110 instrs |
| `140059af0` | FUN_140059af0 | 123 | 2 | 1 internal callees, 3 branches, 26 instrs |
| `140059b70` | FUN_140059b70 | 102 | 1 | 1 internal callees, 2 branches, 27 instrs |
| `140059be0` | FUN_140059be0 | 102 | 2 | 1 internal callees, 2 branches, 27 instrs |
| `140059c50` | FUN_140059c50 | 95 | 0 | api: FUN_14014aa00 |
| `140059cb0` | FUN_140059cb0 | 154 | 0 | api: FUN_14014aa00 |
| `140059d50` | FUN_140059d50 | 241 | 2 | api: FUN_14014aa00 |
| `140059e50` | seCatObject<seCatSpaceBody> | 400 | 5 | seCatObject<seCatSpaceBody> ·  |
| `140059fe0` | FUN_140059fe0 | 3896 | 2 | 4 internal callees, 3 branches, 700 instrs |
| `14005af20` | FUN_14005af20 | 1186 | 1 | 2 internal callees, 0 branches, 202 instrs |
| `14005b3d0` | FUN_14005b3d0 | 53 | 0 | 1 internal callees, 2 branches, 16 instrs |
| `14005b410` | seCatObject<seCatSpaceBody> | 828 | 1 | seCatObject<seCatSpaceBody> ·  |
| `14005b750` | vfunction2 | 199 | 0 | seCatObject<seCatSpaceBody> · api: FUN_14014aa00 |
| `14005b820` | FUN_14005b820 | 242 | 2 | 2 internal callees, 3 branches, 57 instrs |
| `14005b920` | vfunction1 | 265 | 0 | seCatObject<seCatSpaceBody> · api: FUN_14014aa00 · text: "[DELETED]" |
| `14005ba30` | FUN_14005ba30 | 135 | 1 | 1 internal callees, 1 branches, 35 instrs |
| `14005bac0` | FUN_14005bac0 | 155 | 2 | api: FUN_14014aa00 |
| `14005bb60` | FUN_14005bb60 | 191 | 3 | 4 internal callees, 2 branches, 50 instrs |
| `14005bc20` | FUN_14005bc20 | 1139 | 1 | 7 internal callees, 36 branches, 282 instrs |
| `14005c0a0` | FUN_14005c0a0 | 80 | 4 | 0 internal callees, 5 branches, 26 instrs |
| `14005c0f0` | FUN_14005c0f0 | 74 | 1 | 0 internal callees, 5 branches, 25 instrs |
| `14005c140` | FUN_14005c140 | 414 | 3 | api: FUN_14014aa00 |
| `14005c2e0` | FUN_14005c2e0 | 180 | 2 | 2 internal callees, 2 branches, 44 instrs |
| `14005c3a0` | ~seCatalog<seCatStar> | 96 | 1 | seCatalog<seCatStar> ·  |
| `14005c400` | FUN_14005c400 | 198 | 1 | 0 internal callees, 4 branches, 42 instrs |
| `14005c4d0` | FUN_14005c4d0 | 97 | 6 | 2 internal callees, 2 branches, 24 instrs |
| `14005c540` | FUN_14005c540 | 149 | 2 | api: FUN_14014aa00 |
| `14005c5e0` | FUN_14005c5e0 | 3058 | 1 | api: FUN_14014aa00 · text: "Duplicate %s found in different file "%s" at line %i "%s"  ---  "%s", ..." |
| `14005d1e0` | FUN_14005d1e0 | 1288 | 2 | api: FUN_14014aa00 · text: "%s with the same name but different parent name: "%s" (parent "%s") --..." |
| `14005d6f0` | FUN_14005d6f0 | 424 | 1 | api: FUN_14014aa00 |
| `14005d8a0` | seCatObject<seCatStar> | 713 | 3 | seCatObject<seCatStar> ·  |
| `14005db70` | FUN_14005db70 | 371 | 6 | 6 internal callees, 5 branches, 102 instrs |
| `14005dcf0` | FUN_14005dcf0 | 207 | 2 | api: FUN_14014aa00 |
| `14005ddc0` | FUN_14005ddc0 | 99 | 2 | 1 internal callees, 3 branches, 26 instrs |
| `14005de30` | FUN_14005de30 | 100 | 2 | 0 internal callees, 2 branches, 25 instrs |
| `14005dea0` | seCatObject<seCatStar>_Constructor_or_Destructor | 276 | 7 | seCatObject<seCatStar> ·  |
| `14005dfc0` | FUN_14005dfc0 | 151 | 0 | api: FUN_14014aa00 |
| `14005e060` | FUN_14005e060 | 114 | 0 | api: FUN_14014aa00 |
| `14005e0e0` | vfunction2 | 199 | 0 | seCatObject<seCatStar> · api: FUN_14014aa00 |
| `14005e1b0` | vfunction4 | 27 | 0 | seCatObject<seCatStar> ·  |
| `14005e1d0` | vfunction3 | 45 | 0 | seCatObject<seCatStar> ·  |
| `14005e200` | vfunction1 | 1280 | 0 | seCatObject<seCatStar> · api: FUN_14014aa00 · text: "[DELETED]" |
| `14005e710` | FUN_14005e710 | 73 | 0 | 3 internal callees, 3 branches, 23 instrs |
| `14005e760` | FUN_14005e760 | 1139 | 1 | 7 internal callees, 36 branches, 282 instrs |
| `14005ee30` | FUN_14005ee30 | 122 | 7 | 4 internal callees, 3 branches, 31 instrs |
| `14005eeb0` | FUN_14005eeb0 | 195 | 2 | api: FUN_14014aa00 |
| `14005ef80` | FUN_14005ef80 | 3413 | 1 | api: FUN_14014aa00 · text: "Duplicate %s found in different file "%s" at line %i "%s"  ---  "%s", ..." |
| `14005fcf0` | FUN_14005fcf0 | 1336 | 2 | api: FUN_14014aa00 · text: "%s with the same name but different parent name: "%s" (parent "%s") --..." |
| `140060230` | FUN_140060230 | 109 | 1 | 0 internal callees, 3 branches, 26 instrs |
| `1400602a0` | FUN_1400602a0 | 133 | 0 | 0 internal callees, 0 branches, 22 instrs |
| `140060330` | ~sePartVBO | 79 | 0 | sePartVBO · api: FUN_14014aa00 |
| `140060380` | FUN_140060380 | 371 | 2 | 6 internal callees, 5 branches, 102 instrs |
| `140060500` | FUN_140060500 | 123 | 2 | 1 internal callees, 3 branches, 26 instrs |
| `140060580` | FUN_140060580 | 74 | 1 | 0 internal callees, 5 branches, 25 instrs |
| `1400605d0` | seCatObject<seCatCluster>_Constructor_or_Destructor | 380 | 3 | seCatObject<seCatCluster> ·  |
| `140060750` | seCatObject<seCatCluster> | 651 | 3 | seCatObject<seCatCluster> ·  |
| `1400609e0` | FUN_1400609e0 | 154 | 0 | api: FUN_14014aa00 |
| `140060a80` | FUN_140060a80 | 238 | 2 | api: FUN_14014aa00 |
| `140060c00` | FUN_140060c00 | 188 | 1 | 0 internal callees, 0 branches, 36 instrs |
| `140060cc0` | vfunction1 | 265 | 0 | seCatObject<seCatCluster> · api: FUN_14014aa00 · text: "[DELETED]" |
| `140060dd0` | FUN_140060dd0 | 842 | 1 | 2 internal callees, 6 branches, 184 instrs |
| `140061120` | FUN_140061120 | 212 | 2 | 1 internal callees, 4 branches, 48 instrs |
| `140061200` | FUN_140061200 | 471 | 3 | 0 internal callees, 0 branches, 102 instrs |
| `1400613e0` | FUN_1400613e0 | 133 | 4 | 0 internal callees, 3 branches, 39 instrs |
| `140061470` | FUN_140061470 | 195 | 0 | api: FUN_14014aa00 |
| `140061540` | FUN_140061540 | 316 | 2 | 5 internal callees, 9 branches, 85 instrs |
| `140061680` | FUN_140061680 | 403 | 1 | api: FUN_14014aa00 |
| `140061820` | FUN_140061820 | 620 | 1 | api: FUN_14014aa00 |
| `140061a90` | FUN_140061a90 | 102 | 2 | 1 internal callees, 2 branches, 27 instrs |
| `140061b00` | FUN_140061b00 | 154 | 0 | api: FUN_14014aa00 |
| `140061ba0` | FUN_140061ba0 | 918 | 4 | 7 internal callees, 4 branches, 183 instrs |
| `140061f40` | FUN_140061f40 | 231 | 2 | 1 internal callees, 0 branches, 53 instrs |
| `140062030` | FUN_140062030 | 53 | 0 | 1 internal callees, 2 branches, 16 instrs |
| `140062070` | FUN_140062070 | 337 | 6 | 0 internal callees, 0 branches, 76 instrs |
| `1400621d0` | FUN_1400621d0 | 690 | 1 | 0 internal callees, 8 branches, 159 instrs |
| `140062490` | FUN_140062490 | 807 | 1 | 4 internal callees, 9 branches, 156 instrs |
| `140062a10` | FUN_140062a10 | 111 | 5 | api: FUN_14014aa00 |
| `140062a80` | FUN_140062a80 | 109 | 1 | 0 internal callees, 3 branches, 26 instrs |
| `140062af0` | FUN_140062af0 | 127 | 0 | 0 internal callees, 0 branches, 22 instrs |
| `140062b70` | FUN_140062b70 | 33 | 0 | 2 internal callees, 0 branches, 10 instrs |
| `140062ba0` | FUN_140062ba0 | 77 | 0 | 2 internal callees, 2 branches, 22 instrs |
| `140062bf0` | FUN_140062bf0 | 760 | 2 | 1 internal callees, 0 branches, 112 instrs |
| `140062ef0` | FUN_140062ef0 | 363 | 3 | 0 internal callees, 0 branches, 84 instrs |
| `1400632b0` | FUN_1400632b0 | 114 | 10 | 1 internal callees, 3 branches, 31 instrs |
| `140063330` | FUN_140063330 | 111 | 5 | api: FUN_14014aa00 |
| `1400633a0` | FUN_1400633a0 | 109 | 1 | 0 internal callees, 3 branches, 26 instrs |
| `140063410` | FUN_140063410 | 23 | 0 | 1 internal callees, 0 branches, 8 instrs |
| `140063440` | FUN_140063440 | 77 | 0 | 2 internal callees, 2 branches, 22 instrs |
| `140063490` | FUN_140063490 | 99 | 1 | 1 internal callees, 0 branches, 20 instrs |
| `140063500` | FUN_140063500 | 75 | 0 | 2 internal callees, 0 branches, 20 instrs |
| `1400635e0` | FUN_1400635e0 | 243 | 4 | 3 internal callees, 5 branches, 56 instrs |
| `1400636e0` | FUN_1400636e0 | 253 | 2 | text: "Attempt to change read-only variable %s " |
| `1400637e0` | FUN_1400637e0 | 3349 | 7 | 5 internal callees, 7 branches, 607 instrs |
| `140064500` | FUN_140064500 | 1469 | 1 | 2 internal callees, 2 branches, 252 instrs |
| `140064ac0` | FUN_140064ac0 | 524 | 12 | 0 internal callees, 0 branches, 83 instrs |
| `140064cd0` | FUN_140064cd0 | 284 | 4 | 3 internal callees, 6 branches, 67 instrs |
| `140064df0` | FUN_140064df0 | 361 | 1 | 2 internal callees, 0 branches, 80 instrs |
| `140064f60` | FUN_140064f60 | 127 | 2 | 1 internal callees, 1 branches, 33 instrs |
| `140064fe0` | FUN_140064fe0 | 235 | 1 | 0 internal callees, 0 branches, 56 instrs |
| `1400650d0` | FUN_1400650d0 | 58 | 9 | api: FUN_14014aa00 |
| `140065110` | FUN_140065110 | 228 | 2 | 0 internal callees, 0 branches, 39 instrs |
| `140065200` | FUN_140065200 | 131 | 7 | 1 internal callees, 2 branches, 30 instrs |
| `140065290` | FUN_140065290 | 150 | 2 | api: FUN_14014aa00 |
| `140065330` | FUN_140065330 | 354 | 1 | 0 internal callees, 0 branches, 79 instrs |
| `1400654a0` | FUN_1400654a0 | 354 | 7 | 0 internal callees, 0 branches, 79 instrs |
| `140065610` | FUN_140065610 | 103 | 8 | 1 internal callees, 2 branches, 24 instrs |
| `140065680` | FUN_140065680 | 949 | 1 | api: FUN_14014aa00 |
| `140065a40` | FUN_140065a40 | 418 | 2 | 1 internal callees, 2 branches, 76 instrs |
| `140065bf0` | FUN_140065bf0 | 360 | 3 | 2 internal callees, 0 branches, 57 instrs |
| `140065d60` | FUN_140065d60 | 111 | 5 | api: FUN_14014aa00 |
| `140065dd0` | scalar_deleting_destructor | 99 | 0 | seWaypointList · api: FUN_14014aa00 |
| `140065e40` | FUN_140065e40 | 253 | 3 | api: FUN_14014aa00 |
| `140065f40` | FUN_140065f40 | 571 | 1 | api: FUN_14014aa00 |
| `140066180` | FUN_140066180 | 707 | 1 | api: FUN_14014aa00 |
| `140066450` | FUN_140066450 | 133 | 1 | text: "Attempt to change read-only variable %s " |
| `1400664e0` | FUN_1400664e0 | 191 | 4 | text: "Attempt to change read-only variable %s " |
| `1400665a0` | FUN_1400665a0 | 230 | 2 | text: "Attempt to change read-only variable %s " |
| `140066690` | FUN_140066690 | 213 | 2 | text: "Attempt to change read-only variable %s " |
| `140066770` | FUN_140066770 | 204 | 1 | 1 internal callees, 11 branches, 59 instrs |
| `140066840` | FUN_140066840 | 183 | 15 | text: "Attempt to change read-only variable %s " |
| `140066900` | FUN_140066900 | 800 | 1 | 4 internal callees, 2 branches, 163 instrs |
| `140066c20` | FUN_140066c20 | 508 | 1 | 3 internal callees, 17 branches, 146 instrs |
| `140066e20` | FUN_140066e20 | 468 | 1 | 2 internal callees, 17 branches, 137 instrs |
| `140067000` | FUN_140067000 | 446 | 1 | api: FUN_14014aa00 |
| `1400671d0` | FUN_1400671d0 | 446 | 1 | api: FUN_14014aa00 |
| `1400673a0` | FUN_1400673a0 | 1003 | 1 | 5 internal callees, 6 branches, 221 instrs |
| `140067790` | FUN_140067790 | 733 | 2 | 2 internal callees, 6 branches, 148 instrs |
| `140067a70` | FUN_140067a70 | 119 | 3 | 3 internal callees, 5 branches, 32 instrs |
| `140067af0` | FUN_140067af0 | 25 | 1 | 0 internal callees, 2 branches, 7 instrs |
| `140067b10` | FUN_140067b10 | 445 | 2 | 6 internal callees, 6 branches, 115 instrs |
| `140067cd0` | scalar_deleting_destructor | 146 | 0 | seSound · api: FUN_14014aa00 |
| `140067d70` | FUN_140067d70 | 135 | 1 | 1 internal callees, 0 branches, 34 instrs |
| `140067e00` | FUN_140067e00 | 173 | 1 | 1 internal callees, 0 branches, 43 instrs |
| `140067eb0` | FUN_140067eb0 | 246 | 1 | 0 internal callees, 0 branches, 55 instrs |
| `140067fb0` | FUN_140067fb0 | 164 | 3 | 1 internal callees, 0 branches, 40 instrs |
| `140068060` | FUN_140068060 | 236 | 1 | 0 internal callees, 0 branches, 54 instrs |
| `140068150` | FUN_140068150 | 201 | 3 | 1 internal callees, 0 branches, 49 instrs |
| `140068220` | FUN_140068220 | 303 | 1 | 0 internal callees, 0 branches, 67 instrs |
| `140068350` | FUN_140068350 | 314 | 2 | 0 internal callees, 0 branches, 70 instrs |
| `140068490` | FUN_140068490 | 123 | 4 | 0 internal callees, 3 branches, 36 instrs |
| `140068510` | FUN_140068510 | 113 | 2 | 2 internal callees, 0 branches, 29 instrs |
| `140068590` | FUN_140068590 | 137 | 10 | api: FUN_14014aa00 |
| `140068620` | FUN_140068620 | 135 | 5 | api: FUN_14014aa00 |
| `1400686b0` | vfunction3 | 74 | 0 | seContainer<seChartMode,void_(__cdecl_seChartMode::*)(seChartMode::cmFilterMode)___ptr64> ·  |
| `140068700` | vfunction1 | 56 | 1 | seContainer<seChartMode,void_(__cdecl_seChartMode::*)(seChartMode::cmFilterMode)___ptr64> ·  |
| `140068740` | FUN_140068740 | 790 | 1 | api: FUN_14014aa00 |
| `140068a60` | FUN_140068a60 | 145 | 2 | 1 internal callees, 2 branches, 41 instrs |
| `140068b00` | FUN_140068b00 | 166 | 0 | api: FUN_14014aa00 |
| `140068bb0` | FUN_140068bb0 | 68 | 0 | 1 internal callees, 2 branches, 20 instrs |
| `140068c00` | FUN_140068c00 | 207 | 1 | api: FUN_14014aa00 |
| `140068cd0` | ~seCheckBox | 878 | 1 | seCheckBox · api: FUN_14014aa00 |
| `140069040` | FUN_140069040 | 668 | 1 | 1 internal callees, 4 branches, 140 instrs |
| `1400692e0` | FUN_1400692e0 | 660 | 1 | 1 internal callees, 4 branches, 138 instrs |
| `140069580` | seSwitch | 146 | 4 | seSwitch ·  |
| `140069620` | FUN_140069620 | 470 | 1 | api: FUN_14014aa00 |
| `140069800` | FUN_140069800 | 622 | 2 | api: FUN_14014aa00 |
| `140069a80` | FUN_140069a80 | 194 | 2 | 0 internal callees, 2 branches, 42 instrs |
| `140069b50` | FUN_140069b50 | 157 | 0 | api: FUN_14014aa00 |
| `140069d00` | FUN_140069d00 | 31 | 0 | 1 internal callees, 0 branches, 9 instrs |
| `140069d20` | FUN_140069d20 | 198 | 1 | api: FUN_14014aa00 |
| `140069df0` | vfunction1 | 26 | 0 | CCallResult<seSteamInterface,SteamUGCQueryCompleted_t> ·  |
| `140069e10` | vfunction2 | 22 | 0 | CCallResult<seSteamInterface,SteamUGCQueryCompleted_t> ·  |
| `140069e30` | vfunction3 | 6 | 0 | CCallResult<seSteamInterface,SteamUGCQueryCompleted_t> ·  |
| `140069e40` | FUN_140069e40 | 137 | 1 | api: FUN_14014aa00 |
| `140069ed0` | FUN_140069ed0 | 675 | 2 | 3 internal callees, 30 branches, 166 instrs |
| `14006a180` | FUN_14006a180 | 694 | 2 | 3 internal callees, 30 branches, 173 instrs |
| `14006a440` | FUN_14006a440 | 687 | 2 | 3 internal callees, 29 branches, 174 instrs |
| `14006a6f0` | FUN_14006a6f0 | 733 | 2 | 3 internal callees, 35 branches, 189 instrs |
| `14006a9d0` | seVariable | 134 | 6 | seVariable ·  |
| `14006aa60` | FUN_14006aa60 | 104 | 1 | 1 internal callees, 0 branches, 27 instrs |
| `14006aad0` | FUN_14006aad0 | 604 | 1 | 2 internal callees, 8 branches, 141 instrs |
| `14006ad30` | vfunction24 | 6 | 0 | seOculus ·  |
| `14006ad40` | vfunction11 | 13 | 0 | seOculus ·  |
| `14006ad50` | vfunction10 | 13 | 0 | seOculus ·  |
| `14006ad60` | vfunction8 | 14 | 0 | seOculus ·  |
| `14006ad70` | FUN_14006ad70 | 177 | 0 | 2 internal callees, 0 branches, 33 instrs |
| `14006ae40` | vfunction26 | 34 | 0 | seIVRDevice ·  |
| `14006ae70` | vfunction33 | 4 | 0 | seIVRDevice ·  |
| `14006ae80` | FUN_14006ae80 | 176 | 0 | 3 internal callees, 3 branches, 42 instrs |
| `14006af30` | FUN_14006af30 | 378 | 1 | api: FUN_14014aa00 |
| `14006b0b0` | FUN_14006b0b0 | 378 | 1 | api: FUN_14014aa00 |
| `14006b230` | FUN_14006b230 | 25 | 1 | 0 internal callees, 2 branches, 7 instrs |
| `14006b250` | FUN_14006b250 | 25 | 1 | 0 internal callees, 2 branches, 7 instrs |
| `14006b270` | FUN_14006b270 | 399 | 1 | api: FUN_14014aa00 |
| `14006b430` | FUN_14006b430 | 383 | 2 | api: FUN_14014aa00 |
| `14006b5c0` | FUN_14006b5c0 | 375 | 2 | 1 internal callees, 0 branches, 81 instrs |
| `14006b740` | FUN_14006b740 | 109 | 2 | 1 internal callees, 1 branches, 27 instrs |
| `14006b7b0` | FUN_14006b7b0 | 47 | 0 | api: FUN_14014aa00 |
| `14006b7e0` | FUN_14006b7e0 | 656 | 3 | 2 internal callees, 2 branches, 133 instrs |
| `14006ba70` | FUN_14006ba70 | 446 | 1 | api: FUN_14014aa00 |
| `14006bc40` | FUN_14006bc40 | 46 | 0 | 2 internal callees, 0 branches, 11 instrs |
| `14006bc80` | FUN_14006bc80 | 50 | 0 | 2 internal callees, 1 branches, 13 instrs |
| `14006bcc0` | FUN_14006bcc0 | 284 | 7 | api: FUN_14014aa00 |
| `14006bde0` | FUN_14006bde0 | 110 | 9 | 1 internal callees, 2 branches, 35 instrs |
| `14006be50` | FUN_14006be50 | 611 | 1 | 2 internal callees, 8 branches, 140 instrs |
| `14006c0c0` | vfunction8 | 14 | 0 | seVive ·  |
| `14006c0d0` | FUN_14006c0d0 | 58 | 2 | api: VR_GetGenericInterface (OPENVR_API.DLL) · text: "IVROverlay_026" |
| `14006c110` | FUN_14006c110 | 134 | 18 | api: VR_GetInitToken (OPENVR_API.DLL) |
| `14006c1a0` | FUN_14006c1a0 | 102 | 0 | 1 internal callees, 0 branches, 25 instrs |
| `14006c210` | FUN_14006c210 | 106 | 0 | 4 internal callees, 2 branches, 28 instrs |
| `14006c400` | FUN_14006c400 | 972 | 1 | 0 internal callees, 38 branches, 290 instrs |
| `14006c7d0` | FUN_14006c7d0 | 935 | 1 | 1 internal callees, 35 branches, 270 instrs |
| `14006cb80` | FUN_14006cb80 | 470 | 1 | 0 internal callees, 17 branches, 133 instrs |
| `14006cd60` | FUN_14006cd60 | 949 | 1 | 2 internal callees, 23 branches, 260 instrs |
| `14006d120` | FUN_14006d120 | 917 | 1 | 0 internal callees, 37 branches, 260 instrs |
| `14006d510` | FUN_14006d510 | 1292 | 1 | 1 internal callees, 67 branches, 390 instrs |
| `14006da20` | FUN_14006da20 | 643 | 1 | 0 internal callees, 24 branches, 162 instrs |
| `14006dcb0` | FUN_14006dcb0 | 236 | 1 | 0 internal callees, 7 branches, 60 instrs |
| `14006dda0` | FUN_14006dda0 | 386 | 0 | 3 internal callees, 17 branches, 118 instrs |
| `14006df30` | FUN_14006df30 | 244 | 1 | 0 internal callees, 7 branches, 77 instrs |
| `14006e030` | FUN_14006e030 | 333 | 3 | 0 internal callees, 13 branches, 96 instrs |
| `14006e180` | FUN_14006e180 | 1186 | 0 | 8 internal callees, 44 branches, 294 instrs |
| `14006e770` | FUN_14006e770 | 157 | 0 | 1 internal callees, 4 branches, 44 instrs |
| `14006e810` | FUN_14006e810 | 287 | 0 | 1 internal callees, 15 branches, 82 instrs |
| `14006e960` | FUN_14006e960 | 37 | 8 | 2 internal callees, 0 branches, 11 instrs |
| `14006e990` | FUN_14006e990 | 94 | 0 | 3 internal callees, 0 branches, 19 instrs |
| `14006e9f0` | FUN_14006e9f0 | 69 | 1 | 0 internal callees, 5 branches, 24 instrs |
| `14006ea40` | FUN_14006ea40 | 230 | 0 | 1 internal callees, 11 branches, 65 instrs |
| `14006eb30` | FUN_14006eb30 | 18 | 1 | 0 internal callees, 0 branches, 6 instrs |
| `14006eb50` | FUN_14006eb50 | 530 | 1 | 0 internal callees, 29 branches, 123 instrs |
| `14006ed70` | FUN_14006ed70 | 268 | 1 | 0 internal callees, 8 branches, 73 instrs |
| `14006ee80` | FUN_14006ee80 | 370 | 2 | 0 internal callees, 13 branches, 102 instrs |
| `14006f000` | FUN_14006f000 | 1309 | 4 | 0 internal callees, 52 branches, 393 instrs |
| `14006f520` | FUN_14006f520 | 137 | 1 | 1 internal callees, 3 branches, 38 instrs |
| `14006f5b0` | FUN_14006f5b0 | 1057 | 1 | 1 internal callees, 12 branches, 236 instrs |
| `14006f9e0` | FUN_14006f9e0 | 368 | 1 | 3 internal callees, 2 branches, 70 instrs |
| `14006fb50` | FUN_14006fb50 | 1304 | 1 | 1 internal callees, 9 branches, 252 instrs |
| `140070090` | FUN_140070090 | 1333 | 1 | 0 internal callees, 8 branches, 250 instrs |
| `1400705f0` | FUN_1400705f0 | 52 | 1 | 0 internal callees, 0 branches, 14 instrs |
| `140070630` | FUN_140070630 | 98 | 0 | 1 internal callees, 1 branches, 26 instrs |
| `1400706a0` | FUN_1400706a0 | 139 | 0 | 3 internal callees, 3 branches, 39 instrs |
| `140070730` | FUN_140070730 | 52 | 1 | 0 internal callees, 1 branches, 19 instrs |
| `140070770` | FUN_140070770 | 385 | 4 | api: _malloc_base |
| `140070900` | FUN_140070900 | 244 | 2 | api: _malloc_base |
| `140070a00` | FUN_140070a00 | 228 | 1 | 2 internal callees, 5 branches, 69 instrs |
| `140070af0` | FUN_140070af0 | 230 | 1 | 2 internal callees, 5 branches, 73 instrs |
| `140070be0` | FUN_140070be0 | 165 | 0 | 1 internal callees, 1 branches, 42 instrs |
| `140070c90` | FUN_140070c90 | 165 | 0 | 1 internal callees, 1 branches, 42 instrs |
| `140070d40` | FUN_140070d40 | 399 | 0 | 2 internal callees, 17 branches, 116 instrs |
| `140070ed0` | FUN_140070ed0 | 673 | 0 | 1 internal callees, 26 branches, 206 instrs |
| `140071180` | FUN_140071180 | 674 | 0 | 1 internal callees, 26 branches, 208 instrs |
| `140071430` | FUN_140071430 | 309 | 0 | api: FUN_14014aa00 |
| `140071570` | FUN_140071570 | 429 | 0 | api: FUN_14014aa00 |
| `140071720` | FUN_140071720 | 352 | 2 | api: _malloc_base common_getenv<> · text: "JPEGMEM" |
| `140071880` | FUN_140071880 | 1153 | 1 | 0 internal callees, 32 branches, 275 instrs |
| `140071d10` | FUN_140071d10 | 1124 | 1 | 0 internal callees, 38 branches, 240 instrs |
| `1400722a0` | FUN_1400722a0 | 481 | 1 | 0 internal callees, 7 branches, 120 instrs |
| `140072490` | FUN_140072490 | 338 | 1 | 1 internal callees, 5 branches, 80 instrs |
| `1400725f0` | FUN_1400725f0 | 45 | 0 | 0 internal callees, 0 branches, 12 instrs |
| `140072620` | FUN_140072620 | 299 | 4 | 2 internal callees, 15 branches, 82 instrs |
| `140072750` | FUN_140072750 | 83 | 1 | 0 internal callees, 0 branches, 20 instrs |
| `1400727b0` | FUN_1400727b0 | 166 | 1 | 0 internal callees, 19 branches, 46 instrs |
| `140072860` | FUN_140072860 | 742 | 1 | 1 internal callees, 37 branches, 205 instrs |
| `140072b70` | FUN_140072b70 | 2094 | 1 | 12 internal callees, 50 branches, 496 instrs |
| `1400733a0` | FUN_1400733a0 | 382 | 0 | 0 internal callees, 15 branches, 108 instrs |
| `140073520` | FUN_140073520 | 41 | 0 | 0 internal callees, 1 branches, 12 instrs |
| `140073550` | FUN_140073550 | 134 | 13 | 0 internal callees, 4 branches, 43 instrs |
| `1400735e0` | FUN_1400735e0 | 141 | 25 | 0 internal callees, 4 branches, 45 instrs |
| `140073670` | FUN_140073670 | 459 | 5 | 2 internal callees, 14 branches, 127 instrs |
| `140073840` | FUN_140073840 | 462 | 10 | 2 internal callees, 11 branches, 129 instrs |
| `140073a10` | FUN_140073a10 | 979 | 1 | 2 internal callees, 31 branches, 269 instrs |
| `140073df0` | FUN_140073df0 | 608 | 1 | 2 internal callees, 18 branches, 183 instrs |
| `140074050` | FUN_140074050 | 501 | 1 | 2 internal callees, 14 branches, 149 instrs |
| `140074250` | FUN_140074250 | 536 | 1 | 2 internal callees, 20 branches, 153 instrs |
| `140074470` | FUN_140074470 | 632 | 1 | 2 internal callees, 21 branches, 192 instrs |
| `1400746f0` | FUN_1400746f0 | 424 | 1 | 2 internal callees, 17 branches, 133 instrs |
| `1400748a0` | FUN_1400748a0 | 87 | 0 | 2 internal callees, 1 branches, 24 instrs |
| `140074900` | FUN_140074900 | 74 | 0 | 0 internal callees, 3 branches, 25 instrs |
| `140074950` | FUN_140074950 | 82 | 0 | 3 internal callees, 2 branches, 20 instrs |
| `1400749b0` | FUN_1400749b0 | 595 | 0 | 5 internal callees, 28 branches, 175 instrs |
| `140074c10` | FUN_140074c10 | 248 | 0 | 5 internal callees, 8 branches, 58 instrs |
| `140074d20` | FUN_140074d20 | 437 | 0 | 3 internal callees, 18 branches, 114 instrs |
| `140074ee0` | FUN_140074ee0 | 126 | 1 | 0 internal callees, 0 branches, 27 instrs |
| `140074f60` | FUN_140074f60 | 1565 | 1 | 0 internal callees, 19 branches, 428 instrs |
| `140075580` | FUN_140075580 | 1359 | 1 | 6 internal callees, 25 branches, 313 instrs |
| `140075ad0` | FUN_140075ad0 | 639 | 1 | 0 internal callees, 23 branches, 191 instrs |
| `140075d50` | FUN_140075d50 | 381 | 2 | 0 internal callees, 8 branches, 103 instrs |
| `140075ed0` | FUN_140075ed0 | 673 | 1 | 0 internal callees, 8 branches, 182 instrs |
| `140076180` | FUN_140076180 | 168 | 0 | 0 internal callees, 6 branches, 49 instrs |
| `140076230` | FUN_140076230 | 174 | 0 | 0 internal callees, 4 branches, 49 instrs |
| `1400762e0` | FUN_1400762e0 | 361 | 0 | 1 internal callees, 6 branches, 92 instrs |
| `140076450` | FUN_140076450 | 406 | 0 | 0 internal callees, 4 branches, 98 instrs |
| `1400765f0` | FUN_1400765f0 | 586 | 0 | 1 internal callees, 8 branches, 142 instrs |
| `140076840` | FUN_140076840 | 121 | 2 | 0 internal callees, 2 branches, 33 instrs |
| `1400768c0` | FUN_1400768c0 | 332 | 0 | 4 internal callees, 9 branches, 86 instrs |
| `140076a10` | _guard_check_icall | 3 | 6 | 0 internal callees, 0 branches, 1 instrs |
| `140076a60` | FUN_140076a60 | 210 | 0 | 1 internal callees, 5 branches, 58 instrs |
| `140076b40` | FUN_140076b40 | 62 | 0 | 0 internal callees, 0 branches, 18 instrs |
| `140076b80` | FUN_140076b80 | 390 | 0 | 0 internal callees, 3 branches, 107 instrs |
| `140076d10` | FUN_140076d10 | 603 | 0 | 0 internal callees, 3 branches, 162 instrs |
| `140076f70` | FUN_140076f70 | 628 | 1 | 0 internal callees, 5 branches, 149 instrs |
| `140077210` | FUN_140077210 | 337 | 0 | 0 internal callees, 4 branches, 82 instrs |
| `140077390` | FUN_140077390 | 354 | 0 | 2 internal callees, 8 branches, 86 instrs |
| `140077500` | FUN_140077500 | 107 | 0 | 0 internal callees, 4 branches, 30 instrs |
| `140077570` | FUN_140077570 | 171 | 0 | 1 internal callees, 4 branches, 46 instrs |
| `140077620` | FUN_140077620 | 495 | 1 | 0 internal callees, 16 branches, 134 instrs |
| `140077810` | FUN_140077810 | 1420 | 4 | 3 internal callees, 54 branches, 410 instrs |
| `140077da0` | FUN_140077da0 | 345 | 27 | 0 internal callees, 14 branches, 102 instrs |
| `140077f00` | FUN_140077f00 | 281 | 9 | 1 internal callees, 9 branches, 79 instrs |
| `140078050` | FUN_140078050 | 170 | 6 | 0 internal callees, 4 branches, 48 instrs |
| `140078100` | FUN_140078100 | 557 | 0 | 4 internal callees, 17 branches, 148 instrs |
| `140078330` | FUN_140078330 | 638 | 0 | 3 internal callees, 25 branches, 175 instrs |
| `1400785b0` | FUN_1400785b0 | 272 | 0 | 2 internal callees, 9 branches, 77 instrs |
| `1400786c0` | FUN_1400786c0 | 1168 | 0 | 4 internal callees, 48 branches, 304 instrs |
| `140078b50` | FUN_140078b50 | 1158 | 0 | 4 internal callees, 50 branches, 325 instrs |
| `140078fe0` | FUN_140078fe0 | 1161 | 0 | 4 internal callees, 50 branches, 321 instrs |
| `140079470` | FUN_140079470 | 1556 | 0 | 1 internal callees, 48 branches, 390 instrs |
| `140079ae0` | FUN_140079ae0 | 157 | 0 | 0 internal callees, 5 branches, 42 instrs |
| `140079b80` | FUN_140079b80 | 930 | 3 | 0 internal callees, 54 branches, 300 instrs |
| `140079f30` | FUN_140079f30 | 433 | 1 | 1 internal callees, 15 branches, 140 instrs |
| `14007a0f0` | FUN_14007a0f0 | 662 | 1 | 2 internal callees, 10 branches, 163 instrs |
| `14007a390` | FUN_14007a390 | 556 | 2 | 1 internal callees, 20 branches, 161 instrs |
| `14007a5c0` | FUN_14007a5c0 | 749 | 2 | 1 internal callees, 8 branches, 155 instrs |
| `14007a8b0` | FUN_14007a8b0 | 348 | 1 | 3 internal callees, 2 branches, 92 instrs |
| `14007aa10` | FUN_14007aa10 | 706 | 0 | 3 internal callees, 7 branches, 147 instrs |
| `14007ace0` | FUN_14007ace0 | 993 | 0 | 1 internal callees, 7 branches, 210 instrs |
| `14007b0d0` | FUN_14007b0d0 | 398 | 2 | 0 internal callees, 3 branches, 75 instrs |
| `14007b260` | FUN_14007b260 | 42 | 0 | 1 internal callees, 0 branches, 11 instrs |
| `14007b290` | FUN_14007b290 | 336 | 0 | 2 internal callees, 11 branches, 88 instrs |
| `14007b3f0` | FUN_14007b3f0 | 407 | 1 | 1 internal callees, 7 branches, 102 instrs |
| `14007b590` | FUN_14007b590 | 482 | 37 | 0 internal callees, 18 branches, 148 instrs |
| `14007b780` | FUN_14007b780 | 294 | 5 | 1 internal callees, 11 branches, 78 instrs |
| `14007b8b0` | FUN_14007b8b0 | 561 | 0 | 2 internal callees, 17 branches, 143 instrs |
| `14007baf0` | FUN_14007baf0 | 586 | 0 | 2 internal callees, 17 branches, 149 instrs |
| `14007bd40` | FUN_14007bd40 | 160 | 0 | 2 internal callees, 5 branches, 42 instrs |
| `14007bde0` | FUN_14007bde0 | 505 | 0 | 2 internal callees, 17 branches, 123 instrs |
| `14007bfe0` | FUN_14007bfe0 | 988 | 0 | 2 internal callees, 31 branches, 246 instrs |
| `14007c3c0` | FUN_14007c3c0 | 1009 | 0 | 1 internal callees, 41 branches, 258 instrs |
| `14007c810` | FUN_14007c810 | 483 | 0 | 0 internal callees, 17 branches, 106 instrs |
| `14007ca00` | FUN_14007ca00 | 789 | 0 | 1 internal callees, 23 branches, 190 instrs |
| `14007cd20` | FUN_14007cd20 | 3 | 4 | 0 internal callees, 0 branches, 2 instrs |
| `14007cd30` | FUN_14007cd30 | 658 | 0 | 1 internal callees, 20 branches, 159 instrs |
| `14007cfd0` | FUN_14007cfd0 | 540 | 0 | 0 internal callees, 13 branches, 131 instrs |
| `14007d1f0` | FUN_14007d1f0 | 1925 | 0 | 1 internal callees, 63 branches, 486 instrs |
| `14007d980` | FUN_14007d980 | 484 | 1 | 1 internal callees, 6 branches, 114 instrs |
| `14007db70` | FUN_14007db70 | 253 | 2 | 0 internal callees, 1 branches, 61 instrs |
| `14007dc70` | FUN_14007dc70 | 425 | 0 | 0 internal callees, 4 branches, 98 instrs |
| `14007de20` | FUN_14007de20 | 212 | 0 | 0 internal callees, 4 branches, 56 instrs |
| `14007df00` | FUN_14007df00 | 195 | 0 | 0 internal callees, 4 branches, 53 instrs |
| `14007dfd0` | FUN_14007dfd0 | 237 | 0 | 0 internal callees, 4 branches, 62 instrs |
| `14007e0c0` | FUN_14007e0c0 | 177 | 0 | 0 internal callees, 4 branches, 47 instrs |
| `14007e180` | FUN_14007e180 | 184 | 0 | 0 internal callees, 6 branches, 56 instrs |
| `14007e240` | FUN_14007e240 | 97 | 0 | 1 internal callees, 2 branches, 29 instrs |
| `14007e2b0` | FUN_14007e2b0 | 107 | 0 | 0 internal callees, 4 branches, 32 instrs |
| `14007e320` | FUN_14007e320 | 463 | 0 | 0 internal callees, 4 branches, 106 instrs |
| `14007e4f0` | FUN_14007e4f0 | 1374 | 1 | 1 internal callees, 55 branches, 320 instrs |
| `14007ea70` | FUN_14007ea70 | 516 | 1 | 1 internal callees, 17 branches, 139 instrs |
| `14007ec80` | FUN_14007ec80 | 139 | 0 | 1 internal callees, 4 branches, 39 instrs |
| `14007ed10` | FUN_14007ed10 | 161 | 0 | 0 internal callees, 2 branches, 42 instrs |
| `14007edc0` | FUN_14007edc0 | 866 | 0 | 0 internal callees, 20 branches, 213 instrs |
| `14007f130` | FUN_14007f130 | 46 | 0 | 0 internal callees, 0 branches, 12 instrs |
| `14007f160` | FUN_14007f160 | 464 | 1 | 0 internal callees, 7 branches, 124 instrs |
| `14007f330` | FUN_14007f330 | 2025 | 0 | 0 internal callees, 102 branches, 436 instrs |
| `14007fb20` | FUN_14007fb20 | 251 | 0 | 0 internal callees, 7 branches, 74 instrs |
| `14007fc20` | FUN_14007fc20 | 167 | 0 | 0 internal callees, 0 branches, 37 instrs |
| `14007fcd0` | FUN_14007fcd0 | 246 | 0 | 0 internal callees, 3 branches, 71 instrs |
| `14007fdd0` | FUN_14007fdd0 | 193 | 0 | 0 internal callees, 3 branches, 54 instrs |
| `14007fea0` | FUN_14007fea0 | 74 | 3 | 0 internal callees, 3 branches, 25 instrs |
| `14007fef0` | FUN_14007fef0 | 872 | 1 | 1 internal callees, 41 branches, 263 instrs |
| `140080260` | FUN_140080260 | 782 | 41 | 0 internal callees, 40 branches, 237 instrs |
| `140080570` | FUN_140080570 | 353 | 5 | 2 internal callees, 9 branches, 92 instrs |
| `1400806e0` | FUN_1400806e0 | 565 | 0 | 2 internal callees, 16 branches, 148 instrs |
| `140080920` | FUN_140080920 | 735 | 0 | 2 internal callees, 19 branches, 181 instrs |
| `140080c00` | FUN_140080c00 | 185 | 0 | 2 internal callees, 4 branches, 49 instrs |
| `140080cc0` | FUN_140080cc0 | 586 | 0 | 2 internal callees, 22 branches, 154 instrs |
| `140080f10` | FUN_140080f10 | 1165 | 0 | 2 internal callees, 30 branches, 281 instrs |
| `1400813a0` | FUN_1400813a0 | 515 | 0 | 1 internal callees, 16 branches, 131 instrs |
| `1400815b0` | FUN_1400815b0 | 76 | 0 | 0 internal callees, 1 branches, 23 instrs |
| `140081600` | FUN_140081600 | 668 | 0 | 1 internal callees, 18 branches, 171 instrs |
| `1400818a0` | FUN_1400818a0 | 615 | 0 | 1 internal callees, 18 branches, 159 instrs |
| `140081b10` | FUN_140081b10 | 349 | 1 | 1 internal callees, 4 branches, 100 instrs |
| `140081c70` | FUN_140081c70 | 118 | 6 | 1 internal callees, 3 branches, 33 instrs |
| `140081cf0` | FUN_140081cf0 | 161 | 0 | 0 internal callees, 2 branches, 49 instrs |
| `140081da0` | FUN_140081da0 | 599 | 0 | 1 internal callees, 13 branches, 156 instrs |
| `140082000` | FUN_140082000 | 147 | 0 | 2 internal callees, 2 branches, 41 instrs |
| `1400820a0` | FUN_1400820a0 | 170 | 0 | 1 internal callees, 4 branches, 47 instrs |
| `140082150` | FUN_140082150 | 214 | 0 | 1 internal callees, 4 branches, 58 instrs |
| `140082230` | FUN_140082230 | 673 | 0 | 1 internal callees, 4 branches, 180 instrs |
| `1400824e0` | FUN_1400824e0 | 401 | 0 | 1 internal callees, 4 branches, 117 instrs |
| `140082680` | FUN_140082680 | 540 | 1 | 0 internal callees, 20 branches, 141 instrs |
| `1400828f0` | FUN_1400828f0 | 239 | 0 | 0 internal callees, 8 branches, 69 instrs |
| `1400829e0` | FUN_1400829e0 | 1060 | 1 | 0 internal callees, 36 branches, 287 instrs |
| `140082e20` | FUN_140082e20 | 1266 | 1 | 3 internal callees, 60 branches, 343 instrs |
| `140083320` | FUN_140083320 | 313 | 3 | 0 internal callees, 7 branches, 80 instrs |
| `140083460` | FUN_140083460 | 514 | 3 | 0 internal callees, 9 branches, 126 instrs |
| `140083670` | FUN_140083670 | 495 | 0 | 2 internal callees, 12 branches, 130 instrs |
| `140083860` | FUN_140083860 | 55 | 0 | 0 internal callees, 1 branches, 14 instrs |
| `1400838a0` | FUN_1400838a0 | 133 | 0 | 0 internal callees, 5 branches, 39 instrs |
| `140083930` | FUN_140083930 | 394 | 1 | 2 internal callees, 14 branches, 97 instrs |
| `140083ac0` | FUN_140083ac0 | 243 | 0 | 0 internal callees, 11 branches, 69 instrs |
| `140083bc0` | FUN_140083bc0 | 798 | 0 | 1 internal callees, 22 branches, 202 instrs |
| `140083ee0` | FUN_140083ee0 | 788 | 0 | 2 internal callees, 17 branches, 193 instrs |
| `140084200` | FUN_140084200 | 615 | 1 | 1 internal callees, 18 branches, 149 instrs |
| `140084470` | FUN_140084470 | 579 | 0 | 0 internal callees, 3 branches, 104 instrs |
| `1400846c0` | FUN_1400846c0 | 298 | 0 | 0 internal callees, 4 branches, 68 instrs |
| `1400847f0` | FUN_1400847f0 | 178 | 0 | 0 internal callees, 4 branches, 46 instrs |
| `1400848b0` | FUN_1400848b0 | 376 | 0 | 0 internal callees, 4 branches, 87 instrs |
| `140084a30` | FUN_140084a30 | 195 | 0 | 0 internal callees, 4 branches, 54 instrs |
| `140084b00` | FUN_140084b00 | 126 | 0 | 0 internal callees, 4 branches, 34 instrs |
| `140084b80` | FUN_140084b80 | 179 | 0 | 0 internal callees, 4 branches, 49 instrs |
| `140084c40` | FUN_140084c40 | 184 | 0 | 0 internal callees, 6 branches, 56 instrs |
| `140084d00` | FUN_140084d00 | 744 | 1 | 0 internal callees, 45 branches, 203 instrs |
| `140085020` | FUN_140085020 | 622 | 2 | 3 internal callees, 16 branches, 171 instrs |
| `140085290` | FUN_140085290 | 98 | 4 | 0 internal callees, 1 branches, 25 instrs |
| `140085300` | FUN_140085300 | 251 | 8 | 0 internal callees, 9 branches, 82 instrs |
| `140085400` | FUN_140085400 | 339 | 13 | 1 internal callees, 8 branches, 87 instrs |
| `140085560` | FUN_140085560 | 364 | 3 | 1 internal callees, 10 branches, 87 instrs |
| `1400856d0` | FUN_1400856d0 | 213 | 8 | 2 internal callees, 7 branches, 52 instrs |
| `1400857b0` | FUN_1400857b0 | 238 | 4 | 3 internal callees, 6 branches, 56 instrs |
| `1400858a0` | FUN_1400858a0 | 455 | 0 | 2 internal callees, 12 branches, 118 instrs |
| `140085a70` | FUN_140085a70 | 627 | 0 | 3 internal callees, 24 branches, 159 instrs |
| `140085cf0` | FUN_140085cf0 | 247 | 0 | 2 internal callees, 6 branches, 66 instrs |
| `140085df0` | FUN_140085df0 | 847 | 0 | 5 internal callees, 22 branches, 201 instrs |
| `140086140` | FUN_140086140 | 496 | 1 | 1 internal callees, 21 branches, 145 instrs |
| `140086330` | FUN_140086330 | 571 | 0 | 3 internal callees, 15 branches, 150 instrs |
| `140086570` | FUN_140086570 | 281 | 0 | 3 internal callees, 3 branches, 68 instrs |
| `140086690` | FUN_140086690 | 611 | 0 | 0 internal callees, 18 branches, 153 instrs |
| `140086900` | FUN_140086900 | 1364 | 2 | 2 internal callees, 55 branches, 345 instrs |
| `140086e60` | FUN_140086e60 | 317 | 0 | 2 internal callees, 10 branches, 76 instrs |
| `140086fa0` | FUN_140086fa0 | 655 | 0 | 2 internal callees, 20 branches, 161 instrs |
| `140087230` | FUN_140087230 | 723 | 0 | 1 internal callees, 51 branches, 252 instrs |
| `140087510` | FUN_140087510 | 760 | 0 | 1 internal callees, 9 branches, 161 instrs |
| `140087810` | FUN_140087810 | 3032 | 0 | 0 internal callees, 106 branches, 756 instrs |
| `1400883f0` | FUN_1400883f0 | 2316 | 0 | 1 internal callees, 34 branches, 528 instrs |
| `140088d00` | FUN_140088d00 | 992 | 0 | 1 internal callees, 2 branches, 231 instrs |
| `1400890e0` | FUN_1400890e0 | 2155 | 0 | 1 internal callees, 1 branches, 555 instrs |
| `140089950` | FUN_140089950 | 2131 | 0 | 0 internal callees, 0 branches, 479 instrs |
| `14008a1b0` | FUN_14008a1b0 | 1254 | 0 | 0 internal callees, 0 branches, 284 instrs |
| `14008a6a0` | FUN_14008a6a0 | 683 | 0 | 0 internal callees, 0 branches, 155 instrs |
| `14008a950` | FUN_14008a950 | 218 | 0 | 0 internal callees, 0 branches, 48 instrs |
| `14008aa70` | FUN_14008aa70 | 2362 | 0 | 1 internal callees, 2 branches, 554 instrs |
| `14008b3b0` | FUN_14008b3b0 | 2146 | 0 | 1 internal callees, 2 branches, 497 instrs |
| `14008bc20` | FUN_14008bc20 | 2078 | 0 | 1 internal callees, 2 branches, 484 instrs |
| `14008c440` | FUN_14008c440 | 2452 | 0 | 1 internal callees, 2 branches, 575 instrs |
| `14008cde0` | FUN_14008cde0 | 2438 | 0 | 1 internal callees, 2 branches, 555 instrs |
| `14008d770` | FUN_14008d770 | 3035 | 0 | 1 internal callees, 2 branches, 718 instrs |
| `14008e350` | FUN_14008e350 | 2352 | 0 | 1 internal callees, 2 branches, 544 instrs |
| `14008ec80` | FUN_14008ec80 | 2874 | 0 | 1 internal callees, 2 branches, 666 instrs |
| `14008f7c0` | FUN_14008f7c0 | 3065 | 0 | 1 internal callees, 18 branches, 708 instrs |
| `1400903c0` | FUN_1400903c0 | 1691 | 0 | 1 internal callees, 2 branches, 396 instrs |
| `140090a60` | FUN_140090a60 | 2278 | 0 | 1 internal callees, 2 branches, 536 instrs |
| `140091350` | FUN_140091350 | 1437 | 0 | 1 internal callees, 2 branches, 336 instrs |
| `1400918f0` | FUN_1400918f0 | 2078 | 0 | 0 internal callees, 1 branches, 474 instrs |
| `140092110` | FUN_140092110 | 1375 | 0 | 0 internal callees, 0 branches, 322 instrs |
| `140092670` | FUN_140092670 | 490 | 0 | 0 internal callees, 0 branches, 116 instrs |
| `1400928c0` | FUN_1400928c0 | 1923 | 0 | 1 internal callees, 2 branches, 437 instrs |
| `140093050` | FUN_140093050 | 1703 | 0 | 1 internal callees, 2 branches, 396 instrs |
| `140093700` | FUN_140093700 | 2580 | 0 | 1 internal callees, 2 branches, 654 instrs |
| `140094120` | FUN_140094120 | 1757 | 0 | 1 internal callees, 2 branches, 411 instrs |
| `140094800` | FUN_140094800 | 2520 | 0 | 1 internal callees, 17 branches, 586 instrs |
| `1400951e0` | FUN_1400951e0 | 1436 | 0 | 0 internal callees, 0 branches, 323 instrs |
| `140095780` | FUN_140095780 | 524 | 0 | 0 internal callees, 0 branches, 122 instrs |
| `140095a00` | FUN_140095a00 | 1936 | 0 | 1 internal callees, 34 branches, 466 instrs |
| `140096190` | FUN_140096190 | 2216 | 0 | 1 internal callees, 18 branches, 463 instrs |
| `140096a40` | FUN_140096a40 | 1371 | 0 | 0 internal callees, 2 branches, 336 instrs |
| `140096fa0` | FUN_140096fa0 | 763 | 0 | 1 internal callees, 2 branches, 193 instrs |
| `1400972a0` | FUN_1400972a0 | 1887 | 0 | 1 internal callees, 1 branches, 455 instrs |
| `140097a00` | FUN_140097a00 | 1823 | 0 | 1 internal callees, 0 branches, 428 instrs |
| `140098120` | FUN_140098120 | 924 | 0 | 1 internal callees, 0 branches, 233 instrs |
| `1400984c0` | FUN_1400984c0 | 555 | 0 | 1 internal callees, 0 branches, 134 instrs |
| `1400986f0` | FUN_1400986f0 | 141 | 0 | 1 internal callees, 0 branches, 38 instrs |
| `140098780` | FUN_140098780 | 68 | 0 | 1 internal callees, 0 branches, 20 instrs |
| `1400987d0` | FUN_1400987d0 | 1275 | 0 | 1 internal callees, 5 branches, 303 instrs |
| `140098cd0` | FUN_140098cd0 | 1774 | 0 | 1 internal callees, 5 branches, 408 instrs |
| `1400993c0` | FUN_1400993c0 | 2181 | 0 | 1 internal callees, 5 branches, 507 instrs |
| `140099c50` | FUN_140099c50 | 2068 | 0 | 1 internal callees, 5 branches, 479 instrs |
| `14009a470` | FUN_14009a470 | 2471 | 0 | 1 internal callees, 5 branches, 578 instrs |
| `14009ae20` | FUN_14009ae20 | 2385 | 0 | 1 internal callees, 5 branches, 554 instrs |
| `14009b780` | FUN_14009b780 | 2488 | 0 | 1 internal callees, 5 branches, 576 instrs |
| `14009c140` | FUN_14009c140 | 2808 | 0 | 1 internal callees, 5 branches, 651 instrs |
| `14009cc40` | FUN_14009cc40 | 1560 | 0 | 0 internal callees, 2 branches, 370 instrs |
| `14009d260` | FUN_14009d260 | 2029 | 0 | 0 internal callees, 2 branches, 488 instrs |
| `14009da50` | FUN_14009da50 | 1967 | 0 | 0 internal callees, 2 branches, 479 instrs |
| `14009e200` | FUN_14009e200 | 1238 | 0 | 0 internal callees, 2 branches, 301 instrs |
| `14009e6e0` | FUN_14009e6e0 | 1613 | 0 | 0 internal callees, 1 branches, 403 instrs |
| `14009ed30` | FUN_14009ed30 | 1128 | 0 | 1 internal callees, 0 branches, 273 instrs |
| `14009f1a0` | FUN_14009f1a0 | 404 | 0 | 1 internal callees, 0 branches, 101 instrs |
| `14009f340` | FUN_14009f340 | 91 | 0 | 1 internal callees, 0 branches, 25 instrs |
| `14009f3a0` | FUN_14009f3a0 | 2406 | 0 | 1 internal callees, 5 branches, 554 instrs |
| `14009fd10` | FUN_14009fd10 | 1332 | 0 | 2 internal callees, 5 branches, 310 instrs |
| `1400a0250` | FUN_1400a0250 | 1785 | 0 | 2 internal callees, 5 branches, 406 instrs |
| `1400a0950` | FUN_1400a0950 | 791 | 0 | 2 internal callees, 5 branches, 191 instrs |
| `1400a0c70` | FUN_1400a0c70 | 1629 | 0 | 1 internal callees, 1 branches, 384 instrs |
| `1400a12d0` | FUN_1400a12d0 | 1245 | 0 | 1 internal callees, 0 branches, 290 instrs |
| `1400a17b0` | FUN_1400a17b0 | 380 | 0 | 1 internal callees, 0 branches, 94 instrs |
| `1400a1930` | FUN_1400a1930 | 94 | 0 | 1 internal callees, 0 branches, 26 instrs |
| `1400a1990` | FUN_1400a1990 | 1874 | 0 | 0 internal callees, 2 branches, 499 instrs |
| `1400a20f0` | FUN_1400a20f0 | 2036 | 0 | 0 internal callees, 2 branches, 452 instrs |
| `1400a28e4` | bad_alloc | 33 | 1 | std::bad_alloc ·  · text: "bad allocation" |
| `1400a2908` | length_error | 60 | 0 | std::length_error ·  |
| `1400a2944` | length_error | 71 | 1 | std::length_error ·  |
| `1400a298c` | logic_error | 60 | 0 | std::logic_error ·  |
| `1400a29c8` | out_of_range | 60 | 0 | std::out_of_range ·  |
| `1400a2a04` | out_of_range | 71 | 1 | std::out_of_range ·  |
| `1400a2a60` | scalar_deleting_destructor | 66 | 0 | std::__non_rtti_object · api: FUN_14014aa00 |
| `1400a2aa4` | FUN_1400a2aa4 | 31 | 2 | 2 internal callees, 0 branches, 6 instrs |
| `1400a2ac4` | FUN_1400a2ac4 | 34 | 3 | 2 internal callees, 0 branches, 7 instrs |
| `1400a2ae8` | FUN_1400a2ae8 | 34 | 1 | 2 internal callees, 0 branches, 7 instrs |
| `1400a2b0c` | FUN_1400a2b0c | 34 | 2 | 2 internal callees, 0 branches, 7 instrs |
| `1400a2b30` | FUN_1400a2b30 | 317 | 1 | api: FUN_14014aa00 |
| `1400a2c70` | vfunction1 | 33 | 0 | std::_Generic_error_category · api: FUN_14014aa00 |
| `1400a2c94` | FUN_1400a2c94 | 70 | 134 | 3 internal callees, 0 branches, 14 instrs |
| `1400a2cdc` | FUN_1400a2cdc | 8 | 1 | 0 internal callees, 0 branches, 2 instrs |
| `1400a2ce4` | vfunction3 | 82 | 0 | std::_Generic_error_category ·  |
| `1400a2d38` | vfunction2 | 8 | 0 | std::_Generic_error_category ·  · text: "generic" |
| `1400a2d40` | FUN_1400a2d40 | 7 | 82 | 1 internal callees, 0 branches, 2 instrs |
| `1400a2fd8` | FUN_1400a2fd8 | 59 | 1 | 1 internal callees, 0 branches, 16 instrs |
| `1400a3014` | _Xtime_get_ticks | 47 | 1 | 1 internal callees, 0 branches, 11 instrs |
| `1400a31d4` | FUN_1400a31d4 | 8 | 2 | 1 internal callees, 0 branches, 2 instrs |
| `1400a31f0` | FUN_1400a31f0 | 943 | 0 | 5 internal callees, 47 branches, 259 instrs |
| `1400a35a0` | FUN_1400a35a0 | 321 | 1 | 0 internal callees, 14 branches, 93 instrs |
| `1400a36f0` | FUN_1400a36f0 | 343 | 0 | 0 internal callees, 14 branches, 97 instrs |
| `1400a3850` | FUN_1400a3850 | 242 | 1 | 0 internal callees, 14 branches, 74 instrs |
| `1400a3950` | FUN_1400a3950 | 242 | 1 | 0 internal callees, 14 branches, 74 instrs |
| `1400a3a50` | FUN_1400a3a50 | 233 | 0 | 0 internal callees, 13 branches, 72 instrs |
| `1400a3b40` | FUN_1400a3b40 | 489 | 0 | 4 internal callees, 29 branches, 140 instrs |
| `1400a3d30` | FUN_1400a3d30 | 525 | 0 | 4 internal callees, 29 branches, 145 instrs |
| `1400a3f40` | FUN_1400a3f40 | 134 | 1 | 1 internal callees, 6 branches, 45 instrs |
| `1400a3fd0` | thunk_FUN_1400a31f0 | 5 | 3 | 1 internal callees, 1 branches, 1 instrs |
| `1400a3fe0` | thunk_FUN_1400a35a0 | 5 | 28 | 1 internal callees, 1 branches, 1 instrs |
| `1400a3ff0` | thunk_FUN_1400a36f0 | 5 | 4 | 1 internal callees, 1 branches, 1 instrs |
| `1400a4000` | thunk_FUN_1400a3850 | 5 | 26 | 1 internal callees, 1 branches, 1 instrs |
| `1400a4010` | thunk_FUN_1400a3950 | 5 | 17 | 1 internal callees, 1 branches, 1 instrs |
| `1400a4020` | thunk_FUN_1400a3a50 | 5 | 1 | 1 internal callees, 1 branches, 1 instrs |
| `1400a4030` | thunk_FUN_1400a3b40 | 5 | 37 | 1 internal callees, 1 branches, 1 instrs |
| `1400a4040` | thunk_FUN_1400a3d30 | 5 | 20 | 1 internal callees, 1 branches, 1 instrs |
| `1400a4048` | scalar_deleting_destructor | 95 | 0 | std::locale::_Locimp · api: FUN_14014aa00 |
| `1400a40a8` | FUN_1400a40a8 | 60 | 2 | api: _malloc_base |
| `1400a40e4` | FUN_1400a40e4 | 8 | 2 | 0 internal callees, 0 branches, 2 instrs |
| `1400a40ec` | FUN_1400a40ec | 156 | 2 | 6 internal callees, 2 branches, 41 instrs |
| `1400a4188` | FUN_1400a4188 | 123 | 1 | api: FUN_14014aa00 |
| `1400a4204` | _Locinfo_ctor | 105 | 2 | std::_Locinfo ·  |
| `1400a4270` | _Locinfo_dtor | 25 | 2 | std::_Locinfo ·  |
| `1400a428c` | _New_Locimp | 111 | 1 | std::locale::_Locimp ·  |
| `1400a42fc` | FUN_1400a42fc | 50 | 1 | 1 internal callees, 1 branches, 12 instrs |
| `1400a4330` | _Deletegloballocale | 58 | 1 | 1 internal callees, 2 branches, 17 instrs |
| `1400a436c` | FUN_1400a436c | 54 | 0 | 3 internal callees, 0 branches, 11 instrs |
| `1400a43a4` | _Init_locks | 67 | 2 | std::_Init_locks ·  |
| `1400a4494` | _Ios_base_dtor | 117 | 7 | std::ios_base · api: FUN_14014aa00 |
| `1400a450c` | FUN_1400a450c | 133 | 1 | api: FUN_14014aa00 |
| `1400a4594` | FUN_1400a4594 | 179 | 1 | api: common_fsopen<char> |
| `1400a4648` | FUN_1400a4648 | 200 | 1 | api: _calloc_base |
| `1400a4710` | FUN_1400a4710 | 303 | 2 | 5 internal callees, 16 branches, 88 instrs |
| `1400a4840` | FUN_1400a4840 | 319 | 2 | 5 internal callees, 16 branches, 91 instrs |
| `1400a4980` | FUN_1400a4980 | 40 | 2 | text: "success" |
| `1400a49a8` | __uncaught_exception | 5 | 2 | 1 internal callees, 1 branches, 1 instrs |
| `1400a4e10` | FUN_1400a4e10 | 46 | 1 | 0 internal callees, 5 branches, 19 instrs |
| `1400a4e40` | FUN_1400a4e40 | 37 | 2 | 1 internal callees, 1 branches, 11 instrs |
| `1400a4e70` | FUN_1400a4e70 | 36 | 2 | 1 internal callees, 1 branches, 11 instrs |
| `1400b9a80` | FUN_1400b9a80 | 28 | 1 | 0 internal callees, 3 branches, 10 instrs |
| `1400b9aa0` | FUN_1400b9aa0 | 35 | 1 | 0 internal callees, 4 branches, 14 instrs |
| `1400b9ad0` | FUN_1400b9ad0 | 128 | 54 | 3 internal callees, 5 branches, 41 instrs |
| `1400b9b50` | FUN_1400b9b50 | 35 | 2 | 0 internal callees, 4 branches, 15 instrs |
| `1400b9b80` | FUN_1400b9b80 | 52 | 1 | 0 internal callees, 4 branches, 20 instrs |
| `1400b9bc0` | FUN_1400b9bc0 | 25 | 4 | 0 internal callees, 3 branches, 10 instrs |
| `1400b9be0` | FUN_1400b9be0 | 93 | 1 | 0 internal callees, 9 branches, 34 instrs |
| `1400b9c40` | FUN_1400b9c40 | 155 | 1 | 0 internal callees, 11 branches, 51 instrs |
| `1400b9ce0` | FUN_1400b9ce0 | 108 | 34 | 0 internal callees, 7 branches, 36 instrs |
| `1400b9d50` | FUN_1400b9d50 | 132 | 603 | 0 internal callees, 10 branches, 46 instrs |
| `1400bc5e0` | FUN_1400bc5e0 | 25 | 2 | 0 internal callees, 0 branches, 7 instrs |
| `1400bc600` | FUN_1400bc600 | 27 | 2 | 2 internal callees, 1 branches, 8 instrs |
| `1400c9610` | FUN_1400c9610 | 21 | 1 | 0 internal callees, 2 branches, 6 instrs |
| `1400c9630` | FUN_1400c9630 | 21 | 1 | 0 internal callees, 2 branches, 6 instrs |
| `1400c9650` | FUN_1400c9650 | 21 | 1 | 0 internal callees, 2 branches, 6 instrs |
| `1400c9670` | FUN_1400c9670 | 21 | 1 | 0 internal callees, 2 branches, 6 instrs |
| `1400c9690` | FUN_1400c9690 | 21 | 1 | 0 internal callees, 2 branches, 6 instrs |
| `1400c96b0` | FUN_1400c96b0 | 16 | 1 | 0 internal callees, 2 branches, 5 instrs |
| `1400c96c0` | FUN_1400c96c0 | 16 | 2 | 0 internal callees, 2 branches, 5 instrs |
| `1400c96d0` | FUN_1400c96d0 | 16 | 5 | 0 internal callees, 2 branches, 5 instrs |
| `1400c96e0` | FUN_1400c96e0 | 21 | 1 | 0 internal callees, 2 branches, 6 instrs |
| `1400c9700` | FUN_1400c9700 | 42 | 2 | 0 internal callees, 1 branches, 12 instrs |
| `1400c9730` | FUN_1400c9730 | 293 | 1 | 1 internal callees, 3 branches, 71 instrs |
| `1400c9860` | FUN_1400c9860 | 55 | 1 | 1 internal callees, 3 branches, 16 instrs |
| `1400c98a0` | FUN_1400c98a0 | 123 | 5 | text: "ovr_Initialize never called" |
| `1400c9920` | FUN_1400c9920 | 21 | 1 | 0 internal callees, 2 branches, 6 instrs |
| `1400c9940` | FUN_1400c9940 | 19 | 1 | 0 internal callees, 2 branches, 6 instrs |
| `1400c9960` | FUN_1400c9960 | 193 | 1 | 0 internal callees, 1 branches, 49 instrs |
| `1400c9a30` | FUN_1400c9a30 | 32 | 1 | 0 internal callees, 3 branches, 10 instrs |
| `1400c9a50` | FUN_1400c9a50 | 21 | 3 | 0 internal callees, 2 branches, 6 instrs |
| `1400c9a70` | FUN_1400c9a70 | 21 | 3 | 0 internal callees, 2 branches, 6 instrs |
| `1400c9a90` | FUN_1400c9a90 | 333 | 1 | 1 internal callees, 3 branches, 82 instrs |
| `1400c9be0` | FUN_1400c9be0 | 108 | 1 | text: "(Unable to load LibOVR)" |
| `1400c9e80` | FUN_1400c9e80 | 21 | 1 | 0 internal callees, 2 branches, 6 instrs |
| `1400c9ea0` | FUN_1400c9ea0 | 87 | 1 | 2 internal callees, 0 branches, 28 instrs |
| `1400c9f00` | FUN_1400c9f00 | 616 | 2 | 0 internal callees, 0 branches, 137 instrs |
| `1400ca170` | FUN_1400ca170 | 314 | 1 | 1 internal callees, 2 branches, 74 instrs |
| `1400ca340` | __security_check_cookie | 30 | 1673 | 1 internal callees, 2 branches, 8 instrs |
| `1400ca360` | thunk_FUN_14014aa00 | 5 | 6617 | api: FUN_14014aa00 |
| `1400ca368` | __scrt_acquire_startup_lock | 57 | 1 | 1 internal callees, 5 branches, 17 instrs |
| `1400ca3a4` | FUN_1400ca3a4 | 58 | 1 | 4 internal callees, 5 branches, 19 instrs |
| `1400ca3e0` | __scrt_initialize_onexit_tables | 139 | 1 | 3 internal callees, 7 branches, 36 instrs |
| `1400ca46c` | FUN_1400ca46c | 150 | 2 | 0 internal callees, 13 branches, 47 instrs |
| `1400ca504` | __scrt_release_startup_lock | 36 | 1 | 1 internal callees, 2 branches, 13 instrs |
| `1400ca528` | __scrt_uninitialize_crt | 41 | 1 | 2 internal callees, 2 branches, 14 instrs |
| `1400ca554` | _onexit | 58 | 1 | 2 internal callees, 2 branches, 17 instrs |
| `1400ca590` | atexit | 23 | 754 | 1 internal callees, 0 branches, 8 instrs |
| `1400ca5a8` | `eh_vector_destructor_iterator' | 107 | 324 | 1 internal callees, 2 branches, 36 instrs |
| `1400ca614` | FUN_1400ca614 | 90 | 3 | 1 internal callees, 3 branches, 29 instrs |
| `1400ca670` | `eh_vector_constructor_iterator' | 112 | 225 | 1 internal callees, 2 branches, 35 instrs |
| `1400ca6e0` | operator_new | 60 | 439 | api: _malloc_base |
| `1400ca71c` | scalar_deleting_destructor | 43 | 0 | type_info · api: FUN_14014aa00 |
| `1400ca748` | FUN_1400ca748 | 16 | 434 | api: operator_new |
| `1400ca75c` | thunk_FUN_14014aa00 | 5 | 366 | api: FUN_14014aa00 |
| `1400ca764` | operator_new | 5 | 25 | 1 internal callees, 1 branches, 1 instrs |
| `1400ca998` | FUN_1400ca998 | 20 | 43 | 1 internal callees, 0 branches, 6 instrs |
| `1400cab30` | thunk_FUN_14014aa00 | 5 | 3 | api: FUN_14014aa00 |
| `1400cab38` | FUN_1400cab38 | 16 | 17 | 1 internal callees, 1 branches, 5 instrs |
| `1400cab4c` | `eh_vector_copy_constructor_iterator' | 115 | 4 | 1 internal callees, 2 branches, 38 instrs |
| `1400cabc0` | tls_callback_0 | 102 | 1 | 1 internal callees, 5 branches, 26 instrs |
| `1400cac28` | __dyn_tls_on_demand_init | 14 | 44 | 1 internal callees, 0 branches, 4 instrs |
| `1400cac38` | FUN_1400cac38 | 182 | 0 | api: FUN_140145b08 FUN_14007cd20 |
| `1400cacf0` | FUN_1400cacf0 | 16 | 0 | 1 internal callees, 0 branches, 5 instrs |
| `1400cad00` | FUN_1400cad00 | 25 | 0 | 3 internal callees, 0 branches, 6 instrs |
| `1400cad1c` | __scrt_common_main_seh | 343 | 1 | 19 internal callees, 13 branches, 90 instrs |
| `1400cae90` | entry | 18 | 0 | 2 internal callees, 0 branches, 4 instrs |
| `1400caea4` | FUN_1400caea4 | 29 | 0 | 1 internal callees, 0 branches, 8 instrs |
| `1400caec4` | FUN_1400caec4 | 96 | 4 | 1 internal callees, 2 branches, 29 instrs |
| `1400caf24` | FUN_1400caf24 | 127 | 0 | 2 internal callees, 1 branches, 37 instrs |
| `1400cafa4` | FUN_1400cafa4 | 661 | 1 | 0 internal callees, 25 branches, 155 instrs |
| `1400cb250` | __chkstk | 78 | 48 | 0 internal callees, 2 branches, 19 instrs |
| `1400cb2a0` | FUN_1400cb2a0 | 6 | 1 | 0 internal callees, 0 branches, 2 instrs |
| `1400cb2a8` | __scrt_is_ucrt_dll_in_use | 12 | 3 | 0 internal callees, 0 branches, 4 instrs |
| `1400cb2b4` | FUN_1400cb2b4 | 11 | 4 | 0 internal callees, 0 branches, 2 instrs |
| `1400cb448` | thunk_FUN_14007cd20 | 5 | 1 | 1 internal callees, 1 branches, 1 instrs |
| `1400cb4b4` | FUN_1400cb4b4 | 98 | 0 | 3 internal callees, 5 branches, 28 instrs |
| `1400cb518` | FUN_1400cb518 | 31 | 1 | 2 internal callees, 0 branches, 6 instrs |
| `1400cb5e8` | FUN_1400cb5e8 | 6 | 1 | 0 internal callees, 0 branches, 2 instrs |
| `1400cb600` | FUN_1400cb600 | 3 | 1 | 0 internal callees, 0 branches, 2 instrs |
| `1400cb604` | FUN_1400cb604 | 27 | 1 | 2 internal callees, 0 branches, 7 instrs |
| `1400cb620` | FUN_1400cb620 | 12 | 1 | 0 internal callees, 0 branches, 4 instrs |
| `1400cb62c` | FUN_1400cb62c | 8 | 1 | 0 internal callees, 0 branches, 2 instrs |
| `1400cb634` | FUN_1400cb634 | 8 | 1 | 0 internal callees, 0 branches, 2 instrs |
| `1400cb63c` | FUN_1400cb63c | 60 | 1 | 1 internal callees, 3 branches, 17 instrs |
| `1400cb678` | FUN_1400cb678 | 60 | 0 | 1 internal callees, 3 branches, 17 instrs |
| `1400cb6c0` | FUN_1400cb6c0 | 50 | 1 | api: FUN_14014aa00 |
| `1400cb700` | FUN_1400cb700 | 154 | 1 | api: FUN_14014aa00 |
| `1400cb7a0` | FUN_1400cb7a0 | 690 | 1 | api: common_getenv<> · text: "FREETYPE_PROPERTIES" |
| `1400cba60` | FUN_1400cba60 | 29 | 1 | 1 internal callees, 1 branches, 7 instrs |
| `1400cba80` | FUN_1400cba80 | 29 | 1 | 1 internal callees, 1 branches, 7 instrs |
| `1400cbaa0` | FUN_1400cbaa0 | 121 | 0 | 2 internal callees, 4 branches, 36 instrs |
| `1400cbb20` | FUN_1400cbb20 | 196 | 0 | text: "/..namedfork/rsrc" |
| `1400cbbf0` | FUN_1400cbbf0 | 194 | 0 | 2 internal callees, 6 branches, 53 instrs |
| `1400cbcc0` | FUN_1400cbcc0 | 65 | 0 | text: "resource.frk/" |
| `1400cbd10` | FUN_1400cbd10 | 65 | 0 | text: ".resource/" |
| `1400cbd60` | FUN_1400cbd60 | 121 | 0 | 2 internal callees, 4 branches, 36 instrs |
| `1400cbde0` | FUN_1400cbde0 | 121 | 0 | text: ".AppleDouble/" |
| `1400cbe60` | FUN_1400cbe60 | 431 | 1 | 1 internal callees, 27 branches, 120 instrs |
| `1400cc010` | FUN_1400cc010 | 45 | 3 | 0 internal callees, 3 branches, 14 instrs |
| `1400cc040` | FUN_1400cc040 | 755 | 1 | 2 internal callees, 44 branches, 230 instrs |
| `1400cc340` | FUN_1400cc340 | 284 | 13 | 3 internal callees, 9 branches, 86 instrs |
| `1400cc460` | FUN_1400cc460 | 169 | 122 | 1 internal callees, 2 branches, 64 instrs |
| `1400cc510` | FUN_1400cc510 | 226 | 9 | 1 internal callees, 12 branches, 67 instrs |
| `1400cc600` | FUN_1400cc600 | 136 | 3 | 1 internal callees, 7 branches, 43 instrs |
| `1400cc690` | FUN_1400cc690 | 336 | 1 | text: "type42" |
| `1400cc7e0` | FUN_1400cc7e0 | 282 | 2 | 1 internal callees, 15 branches, 83 instrs |
| `1400cc900` | FUN_1400cc900 | 800 | 4 | text: "no error" |
| `1400cce60` | FUN_1400cce60 | 458 | 2 | 2 internal callees, 25 branches, 143 instrs |
| `1400cd030` | FUN_1400cd030 | 85 | 1 | text: "tt-cmaps" |
| `1400cd090` | FUN_1400cd090 | 69 | 9 | 0 internal callees, 2 branches, 23 instrs |
| `1400cd1c0` | FUN_1400cd1c0 | 140 | 26 | 0 internal callees, 7 branches, 44 instrs |
| `1400cd250` | FUN_1400cd250 | 31 | 10 | 1 internal callees, 1 branches, 10 instrs |
| `1400cd270` | FUN_1400cd270 | 127 | 4 | 0 internal callees, 5 branches, 38 instrs |
| `1400cd2f0` | FUN_1400cd2f0 | 434 | 5 | 0 internal callees, 10 branches, 103 instrs |
| `1400cd4b0` | FUN_1400cd4b0 | 97 | 3 | 0 internal callees, 1 branches, 23 instrs |
| `1400cd520` | FUN_1400cd520 | 717 | 17 | 5 internal callees, 43 branches, 208 instrs |
| `1400cd7f0` | FUN_1400cd7f0 | 280 | 2 | 1 internal callees, 17 branches, 89 instrs |
| `1400cd910` | FUN_1400cd910 | 175 | 1 | 2 internal callees, 9 branches, 53 instrs |
| `1400cd9c0` | FUN_1400cd9c0 | 47 | 1 | 1 internal callees, 0 branches, 12 instrs |
| `1400cd9f0` | FUN_1400cd9f0 | 202 | 2 | 0 internal callees, 5 branches, 57 instrs |
| `1400cdac0` | FUN_1400cdac0 | 60 | 9 | 0 internal callees, 0 branches, 14 instrs |
| `1400cdb00` | FUN_1400cdb00 | 206 | 3 | 2 internal callees, 5 branches, 70 instrs |
| `1400cdbd0` | FUN_1400cdbd0 | 47 | 3 | 0 internal callees, 3 branches, 15 instrs |
| `1400cdc00` | FUN_1400cdc00 | 126 | 2 | 0 internal callees, 5 branches, 42 instrs |
| `1400cdc80` | FUN_1400cdc80 | 34 | 2 | 0 internal callees, 4 branches, 13 instrs |
| `1400cdcb0` | FUN_1400cdcb0 | 101 | 3 | 0 internal callees, 5 branches, 33 instrs |
| `1400cdd20` | FUN_1400cdd20 | 85 | 1 | 1 internal callees, 2 branches, 27 instrs |
| `1400cdd80` | FUN_1400cdd80 | 1586 | 8 | text: "font-format" |
| `1400ce3c0` | FUN_1400ce3c0 | 336 | 1 | 0 internal callees, 17 branches, 105 instrs |
| `1400ce510` | FUN_1400ce510 | 370 | 4 | 1 internal callees, 11 branches, 123 instrs |
| `1400ce690` | FUN_1400ce690 | 147 | 1 | 2 internal callees, 2 branches, 48 instrs |
| `1400ce730` | FUN_1400ce730 | 252 | 1 | 1 internal callees, 2 branches, 69 instrs |
| `1400ce830` | FUN_1400ce830 | 269 | 96 | 1 internal callees, 6 branches, 92 instrs |
| `1400ce940` | FUN_1400ce940 | 243 | 3 | 1 internal callees, 6 branches, 84 instrs |
| `1400cea40` | FUN_1400cea40 | 149 | 207 | 0 internal callees, 1 branches, 47 instrs |
| `1400ceae0` | FUN_1400ceae0 | 59 | 1 | 1 internal callees, 1 branches, 14 instrs |
| `1400ceb20` | FUN_1400ceb20 | 440 | 3 | 2 internal callees, 21 branches, 132 instrs |
| `1400cece0` | FUN_1400cece0 | 157 | 1 | 1 internal callees, 3 branches, 42 instrs |
| `1400ced80` | FUN_1400ced80 | 349 | 1 | 2 internal callees, 15 branches, 108 instrs |
| `1400ceee0` | FUN_1400ceee0 | 19 | 1 | 1 internal callees, 0 branches, 5 instrs |
| `1400cef00` | FUN_1400cef00 | 913 | 1 | 0 internal callees, 29 branches, 270 instrs |
| `1400cf2a0` | FUN_1400cf2a0 | 1059 | 1 | 4 internal callees, 21 branches, 257 instrs |
| `1400cf6d0` | FUN_1400cf6d0 | 174 | 7 | 0 internal callees, 5 branches, 57 instrs |
| `1400cf780` | FUN_1400cf780 | 387 | 2 | 0 internal callees, 14 branches, 122 instrs |
| `1400cf910` | FUN_1400cf910 | 174 | 7 | 1 internal callees, 5 branches, 48 instrs |
| `1400cf9c0` | FUN_1400cf9c0 | 61 | 18 | 0 internal callees, 3 branches, 18 instrs |
| `1400cfa00` | FUN_1400cfa00 | 1112 | 2 | 6 internal callees, 60 branches, 317 instrs |
| `1400cfe60` | FUN_1400cfe60 | 1069 | 1 | 6 internal callees, 31 branches, 326 instrs |
| `1400d0290` | FUN_1400d0290 | 151 | 2 | 1 internal callees, 6 branches, 46 instrs |
| `1400d0330` | FUN_1400d0330 | 590 | 1 | 3 internal callees, 32 branches, 164 instrs |
| `1400d0580` | FUN_1400d0580 | 616 | 5 | 3 internal callees, 24 branches, 193 instrs |
| `1400d07f0` | FUN_1400d07f0 | 398 | 2 | 2 internal callees, 22 branches, 130 instrs |
| `1400d0980` | FUN_1400d0980 | 19 | 44 | 0 internal callees, 0 branches, 6 instrs |
| `1400d09a0` | FUN_1400d09a0 | 100 | 4 | 1 internal callees, 8 branches, 33 instrs |
| `1400d0a10` | FUN_1400d0a10 | 251 | 10 | 2 internal callees, 1 branches, 71 instrs |
| `1400d0b10` | FUN_1400d0b10 | 386 | 2 | 2 internal callees, 6 branches, 108 instrs |
| `1400d0ca0` | FUN_1400d0ca0 | 160 | 6 | 1 internal callees, 8 branches, 49 instrs |
| `1400d0d40` | FUN_1400d0d40 | 124 | 1 | 2 internal callees, 2 branches, 34 instrs |
| `1400d0dc0` | FUN_1400d0dc0 | 18 | 2 | 0 internal callees, 3 branches, 7 instrs |
| `1400d0de0` | FUN_1400d0de0 | 278 | 49 | 0 internal callees, 13 branches, 95 instrs |
| `1400d0f00` | FUN_1400d0f00 | 69 | 51 | 0 internal callees, 2 branches, 24 instrs |
| `1400d0f50` | FUN_1400d0f50 | 53 | 18 | 1 internal callees, 1 branches, 17 instrs |
| `1400d0f90` | FUN_1400d0f90 | 69 | 4 | 0 internal callees, 3 branches, 23 instrs |
| `1400d0fe0` | FUN_1400d0fe0 | 27 | 8 | 0 internal callees, 1 branches, 10 instrs |
| `1400d1000` | FUN_1400d1000 | 65 | 22 | 0 internal callees, 1 branches, 20 instrs |
| `1400d1050` | FUN_1400d1050 | 65 | 2 | 0 internal callees, 1 branches, 20 instrs |
| `1400d10a0` | FUN_1400d10a0 | 49 | 42 | 0 internal callees, 1 branches, 15 instrs |
| `1400d10e0` | FUN_1400d10e0 | 50 | 7 | 0 internal callees, 1 branches, 15 instrs |
| `1400d1120` | FUN_1400d1120 | 303 | 3 | 1 internal callees, 14 branches, 101 instrs |
| `1400d1250` | FUN_1400d1250 | 25 | 3 | 0 internal callees, 0 branches, 8 instrs |
| `1400d1270` | FUN_1400d1270 | 4 | 36 | 0 internal callees, 0 branches, 2 instrs |
| `1400d1280` | FUN_1400d1280 | 127 | 22 | 1 internal callees, 4 branches, 42 instrs |
| `1400d1300` | FUN_1400d1300 | 120 | 4 | 1 internal callees, 4 branches, 40 instrs |
| `1400d1380` | FUN_1400d1380 | 130 | 18 | 0 internal callees, 3 branches, 40 instrs |
| `1400d1410` | FUN_1400d1410 | 584 | 42 | 2 internal callees, 25 branches, 172 instrs |
| `1400d16b0` | FUN_1400d16b0 | 159 | 26 | 0 internal callees, 5 branches, 49 instrs |
| `1400d1750` | FUN_1400d1750 | 159 | 14 | 0 internal callees, 5 branches, 49 instrs |
| `1400d17f0` | FUN_1400d17f0 | 141 | 1 | 0 internal callees, 5 branches, 45 instrs |
| `1400d1880` | FUN_1400d1880 | 143 | 58 | 0 internal callees, 5 branches, 45 instrs |
| `1400d1910` | FUN_1400d1910 | 143 | 2 | 0 internal callees, 5 branches, 45 instrs |
| `1400d19a0` | FUN_1400d19a0 | 65 | 31 | 0 internal callees, 3 branches, 21 instrs |
| `1400d19f0` | FUN_1400d19f0 | 73 | 109 | 0 internal callees, 3 branches, 26 instrs |
| `1400d1a40` | FUN_1400d1a40 | 117 | 28 | 0 internal callees, 4 branches, 40 instrs |
| `1400d1ac0` | FUN_1400d1ac0 | 117 | 4 | 1 internal callees, 2 branches, 41 instrs |
| `1400d1b40` | FUN_1400d1b40 | 462 | 6 | 0 internal callees, 14 branches, 155 instrs |
| `1400d1d10` | FUN_1400d1d10 | 121 | 4 | 1 internal callees, 2 branches, 35 instrs |
| `1400d1d90` | FUN_1400d1d90 | 153 | 1 | 1 internal callees, 2 branches, 43 instrs |
| `1400d1e30` | FUN_1400d1e30 | 440 | 1 | 3 internal callees, 19 branches, 118 instrs |
| `1400d1ff0` | FUN_1400d1ff0 | 385 | 3 | 4 internal callees, 8 branches, 98 instrs |
| `1400d2180` | FUN_1400d2180 | 1291 | 1 | text: "type1" |
| `1400d2690` | FUN_1400d2690 | 461 | 1 | text: "truetype" |
| `1400d2860` | FUN_1400d2860 | 323 | 2 | 1 internal callees, 11 branches, 98 instrs |
| `1400d29b0` | FUN_1400d29b0 | 186 | 2 | 0 internal callees, 5 branches, 53 instrs |
| `1400d2a70` | FUN_1400d2a70 | 402 | 3 | 2 internal callees, 17 branches, 115 instrs |
| `1400d2c10` | FUN_1400d2c10 | 107 | 1 | 0 internal callees, 4 branches, 32 instrs |
| `1400d2c80` | FUN_1400d2c80 | 133 | 1 | 0 internal callees, 11 branches, 40 instrs |
| `1400d2d10` | FUN_1400d2d10 | 61 | 1 | 0 internal callees, 2 branches, 18 instrs |
| `1400d2d50` | FUN_1400d2d50 | 188 | 2 | 0 internal callees, 6 branches, 70 instrs |
| `1400d2e10` | FUN_1400d2e10 | 287 | 2 | 0 internal callees, 6 branches, 102 instrs |
| `1400d2f30` | FUN_1400d2f30 | 159 | 4 | 0 internal callees, 2 branches, 50 instrs |
| `1400d2fd0` | FUN_1400d2fd0 | 186 | 4 | 1 internal callees, 6 branches, 55 instrs |
| `1400d3090` | FUN_1400d3090 | 245 | 2 | 1 internal callees, 9 branches, 61 instrs |
| `1400d3190` | FUN_1400d3190 | 93 | 1 | 0 internal callees, 3 branches, 25 instrs |
| `1400d31f0` | FUN_1400d31f0 | 740 | 3 | 1 internal callees, 29 branches, 219 instrs |
| `1400d34e0` | FUN_1400d34e0 | 118 | 3 | 0 internal callees, 3 branches, 31 instrs |
| `1400d3560` | FUN_1400d3560 | 128 | 1 | 1 internal callees, 1 branches, 34 instrs |
| `1400d35e0` | FUN_1400d35e0 | 22 | 1 | 1 internal callees, 0 branches, 5 instrs |
| `1400d3600` | FUN_1400d3600 | 39 | 2 | 1 internal callees, 0 branches, 11 instrs |
| `1400d3630` | FUN_1400d3630 | 127 | 4 | 0 internal callees, 5 branches, 39 instrs |
| `1400d36b0` | FUN_1400d36b0 | 128 | 2 | 1 internal callees, 1 branches, 34 instrs |
| `1400d3730` | thunk_FUN_1400d49e0 | 5 | 3 | 1 internal callees, 1 branches, 1 instrs |
| `1400d3740` | FUN_1400d3740 | 30 | 21 | 1 internal callees, 0 branches, 9 instrs |
| `1400d3760` | FUN_1400d3760 | 228 | 1 | 0 internal callees, 2 branches, 65 instrs |
| `1400d3850` | FUN_1400d3850 | 714 | 1 | 1 internal callees, 38 branches, 210 instrs |
| `1400d3b20` | FUN_1400d3b20 | 140 | 73 | 1 internal callees, 3 branches, 43 instrs |
| `1400d3bb0` | FUN_1400d3bb0 | 10 | 376 | 0 internal callees, 2 branches, 4 instrs |
| `1400d3bc0` | FUN_1400d3bc0 | 69 | 1 | 0 internal callees, 2 branches, 25 instrs |
| `1400d3c10` | FUN_1400d3c10 | 171 | 1 | 0 internal callees, 14 branches, 58 instrs |
| `1400d3cc0` | FUN_1400d3cc0 | 245 | 192 | 1 internal callees, 16 branches, 79 instrs |
| `1400d3dc0` | FUN_1400d3dc0 | 41 | 3 | 0 internal callees, 3 branches, 16 instrs |
| `1400d3df0` | FUN_1400d3df0 | 153 | 14 | 1 internal callees, 10 branches, 49 instrs |
| `1400d3e90` | FUN_1400d3e90 | 182 | 13 | 0 internal callees, 9 branches, 57 instrs |
| `1400d3f50` | FUN_1400d3f50 | 1533 | 3 | text: "truetype" |
| `1400d4550` | FUN_1400d4550 | 320 | 1 | text: "properties" |
| `1400d4690` | FUN_1400d4690 | 24 | 1 | 1 internal callees, 0 branches, 6 instrs |
| `1400d46d0` | FUN_1400d46d0 | 93 | 8 | 0 internal callees, 7 branches, 30 instrs |
| `1400d4730` | FUN_1400d4730 | 107 | 6 | 0 internal callees, 4 branches, 38 instrs |
| `1400d47a0` | FUN_1400d47a0 | 120 | 1 | 0 internal callees, 1 branches, 33 instrs |
| `1400d4820` | FUN_1400d4820 | 247 | 1 | 0 internal callees, 10 branches, 75 instrs |
| `1400d4920` | FUN_1400d4920 | 20 | 62 | 1 internal callees, 0 branches, 4 instrs |
| `1400d4940` | FUN_1400d4940 | 32 | 1 | 0 internal callees, 0 branches, 5 instrs |
| `1400d4960` | FUN_1400d4960 | 113 | 4 | 0 internal callees, 4 branches, 35 instrs |
| `1400d49e0` | FUN_1400d49e0 | 362 | 1 | 2 internal callees, 19 branches, 120 instrs |
| `1400d4bf0` | FUN_1400d4bf0 | 705 | 1 | 5 internal callees, 20 branches, 182 instrs |
| `1400d4ec0` | FUN_1400d4ec0 | 45 | 0 | 0 internal callees, 1 branches, 16 instrs |
| `1400d4ef0` | FUN_1400d4ef0 | 497 | 2 | 3 internal callees, 23 branches, 142 instrs |
| `1400d50f0` | FUN_1400d50f0 | 391 | 2 | text: "type1" |
| `1400d5280` | FUN_1400d5280 | 296 | 3 | 2 internal callees, 11 branches, 85 instrs |
| `1400d53b0` | FUN_1400d53b0 | 214 | 0 | text: "darkening-parameters" |
| `1400d5490` | FUN_1400d5490 | 664 | 0 | text: "darkening-parameters" |
| `1400d5730` | FUN_1400d5730 | 455 | 3 | 3 internal callees, 22 branches, 145 instrs |
| `1400d5900` | FUN_1400d5900 | 161 | 3 | 2 internal callees, 4 branches, 45 instrs |
| `1400d59b0` | FUN_1400d59b0 | 264 | 5 | 3 internal callees, 12 branches, 80 instrs |
| `1400d5ac0` | FUN_1400d5ac0 | 358 | 0 | 7 internal callees, 10 branches, 93 instrs |
| `1400d5c30` | FUN_1400d5c30 | 70 | 0 | 1 internal callees, 0 branches, 20 instrs |
| `1400d5c80` | FUN_1400d5c80 | 114 | 0 | 5 internal callees, 1 branches, 32 instrs |
| `1400d5d00` | FUN_1400d5d00 | 66 | 0 | 1 internal callees, 0 branches, 18 instrs |
| `1400d5e00` | FUN_1400d5e00 | 756 | 1 | 8 internal callees, 36 branches, 202 instrs |
| `1400d6150` | FUN_1400d6150 | 144 | 0 | 1 internal callees, 5 branches, 45 instrs |
| `1400d61e0` | FUN_1400d61e0 | 116 | 0 | 4 internal callees, 2 branches, 31 instrs |
| `1400d6290` | FUN_1400d6290 | 191 | 0 | 0 internal callees, 4 branches, 50 instrs |
| `1400d6350` | FUN_1400d6350 | 741 | 0 | 10 internal callees, 32 branches, 203 instrs |
| `1400d6be0` | FUN_1400d6be0 | 247 | 0 | 5 internal callees, 0 branches, 57 instrs |
| `1400d6ce0` | FUN_1400d6ce0 | 640 | 2 | 1 internal callees, 22 branches, 164 instrs |
| `1400d6f60` | FUN_1400d6f60 | 420 | 4 | 0 internal callees, 31 branches, 130 instrs |
| `1400d7110` | FUN_1400d7110 | 1219 | 1 | 3 internal callees, 59 branches, 327 instrs |
| `1400d75e0` | FUN_1400d75e0 | 395 | 2 | 1 internal callees, 8 branches, 109 instrs |
| `1400d7770` | FUN_1400d7770 | 980 | 1 | 3 internal callees, 40 branches, 266 instrs |
| `1400d7b50` | FUN_1400d7b50 | 195 | 2 | 3 internal callees, 8 branches, 56 instrs |
| `1400d7c20` | FUN_1400d7c20 | 753 | 1 | 1 internal callees, 42 branches, 203 instrs |
| `1400d7f20` | FUN_1400d7f20 | 235 | 2 | 3 internal callees, 8 branches, 63 instrs |
| `1400d8010` | FUN_1400d8010 | 1229 | 1 | 3 internal callees, 58 branches, 312 instrs |
| `1400d84e0` | FUN_1400d84e0 | 965 | 2 | 10 internal callees, 28 branches, 235 instrs |
| `1400d88b0` | FUN_1400d88b0 | 379 | 2 | 2 internal callees, 9 branches, 90 instrs |
| `1400d8a30` | FUN_1400d8a30 | 775 | 1 | 4 internal callees, 36 branches, 214 instrs |
| `1400d8d40` | FUN_1400d8d40 | 193 | 1 | 1 internal callees, 4 branches, 49 instrs |
| `1400d8e10` | FUN_1400d8e10 | 187 | 4 | 3 internal callees, 3 branches, 47 instrs |
| `1400d8ed0` | FUN_1400d8ed0 | 503 | 2 | 2 internal callees, 26 branches, 145 instrs |
| `1400d90d0` | FUN_1400d90d0 | 697 | 2 | 1 internal callees, 32 branches, 193 instrs |
| `1400d9390` | FUN_1400d9390 | 233 | 1 | 1 internal callees, 7 branches, 60 instrs |
| `1400d9480` | FUN_1400d9480 | 2002 | 5 | 4 internal callees, 55 branches, 531 instrs |
| `1400d9c60` | FUN_1400d9c60 | 178 | 2 | 1 internal callees, 5 branches, 52 instrs |
| `1400d9d20` | FUN_1400d9d20 | 452 | 2 | 1 internal callees, 23 branches, 146 instrs |
| `1400d9ef0` | FUN_1400d9ef0 | 314 | 3 | 2 internal callees, 14 branches, 94 instrs |
| `1400da030` | FUN_1400da030 | 799 | 6 | 0 internal callees, 37 branches, 252 instrs |
| `1400da350` | FUN_1400da350 | 1966 | 1 | 2 internal callees, 85 branches, 569 instrs |
| `1400dab10` | FUN_1400dab10 | 448 | 1 | 1 internal callees, 15 branches, 120 instrs |
| `1400dacd0` | FUN_1400dacd0 | 1066 | 2 | 3 internal callees, 45 branches, 293 instrs |
| `1400db100` | FUN_1400db100 | 2431 | 5 | 2 internal callees, 67 branches, 601 instrs |
| `1400dba80` | FUN_1400dba80 | 482 | 4 | 0 internal callees, 19 branches, 133 instrs |
| `1400dbc70` | FUN_1400dbc70 | 3007 | 1 | 3 internal callees, 122 branches, 833 instrs |
| `1400dc830` | FUN_1400dc830 | 965 | 1 | 10 internal callees, 28 branches, 235 instrs |
| `1400dcc00` | FUN_1400dcc00 | 847 | 2 | 2 internal callees, 38 branches, 239 instrs |
| `1400dcf50` | FUN_1400dcf50 | 550 | 2 | 3 internal callees, 17 branches, 169 instrs |
| `1400dd180` | FUN_1400dd180 | 523 | 1 | 6 internal callees, 10 branches, 133 instrs |
| `1400dd390` | FUN_1400dd390 | 1704 | 1 | 12 internal callees, 53 branches, 442 instrs |
| `1400dda40` | FUN_1400dda40 | 325 | 6 | 1 internal callees, 19 branches, 98 instrs |
| `1400ddb90` | FUN_1400ddb90 | 953 | 2 | 0 internal callees, 24 branches, 257 instrs |
| `1400ddf50` | FUN_1400ddf50 | 826 | 2 | 3 internal callees, 20 branches, 245 instrs |
| `1400de290` | FUN_1400de290 | 502 | 1 | 2 internal callees, 13 branches, 138 instrs |
| `1400de490` | FUN_1400de490 | 1615 | 0 | 16 internal callees, 68 branches, 407 instrs |
| `1400deae0` | FUN_1400deae0 | 278 | 0 | 3 internal callees, 3 branches, 57 instrs |
| `1400dec20` | FUN_1400dec20 | 27 | 0 | 1 internal callees, 0 branches, 8 instrs |
| `1400dec60` | FUN_1400dec60 | 332 | 1 | 0 internal callees, 8 branches, 91 instrs |
| `1400dedb0` | FUN_1400dedb0 | 61 | 0 | 1 internal callees, 1 branches, 21 instrs |
| `1400dedf0` | FUN_1400dedf0 | 210 | 0 | 2 internal callees, 10 branches, 64 instrs |
| `1400deed0` | FUN_1400deed0 | 513 | 3 | 6 internal callees, 23 branches, 152 instrs |
| `1400df0e0` | FUN_1400df0e0 | 1765 | 6 | text: "Weight" |
| `1400df7d0` | FUN_1400df7d0 | 210 | 0 | 2 internal callees, 10 branches, 64 instrs |
| `1400df8b0` | FUN_1400df8b0 | 247 | 0 | 3 internal callees, 8 branches, 69 instrs |
| `1400df9d0` | FUN_1400df9d0 | 334 | 0 | 3 internal callees, 8 branches, 87 instrs |
| `1400dfba0` | FUN_1400dfba0 | 492 | 1 | 2 internal callees, 7 branches, 128 instrs |
| `1400dfd90` | FUN_1400dfd90 | 129 | 0 | text: "interpreter-version" |
| `1400dfe20` | FUN_1400dfe20 | 72 | 0 | text: "interpreter-version" |
| `1400dfe70` | FUN_1400dfe70 | 43 | 0 | 0 internal callees, 1 branches, 14 instrs |
| `1400dfea0` | FUN_1400dfea0 | 419 | 0 | 0 internal callees, 17 branches, 119 instrs |
| `1400e0050` | FUN_1400e0050 | 84 | 0 | 2 internal callees, 2 branches, 24 instrs |
| `1400e00b0` | FUN_1400e00b0 | 271 | 0 | 4 internal callees, 12 branches, 73 instrs |
| `1400e0260` | FUN_1400e0260 | 109 | 0 | 2 internal callees, 6 branches, 33 instrs |
| `1400e02d0` | FUN_1400e02d0 | 315 | 8 | 0 internal callees, 11 branches, 62 instrs |
| `1400e0410` | FUN_1400e0410 | 8 | 3 | 0 internal callees, 0 branches, 2 instrs |
| `1400e0420` | FUN_1400e0420 | 33 | 0 | 2 internal callees, 0 branches, 9 instrs |
| `1400e0450` | FUN_1400e0450 | 158 | 4 | 2 internal callees, 3 branches, 41 instrs |
| `1400e04f0` | FUN_1400e04f0 | 242 | 0 | 1 internal callees, 10 branches, 62 instrs |
| `1400e05f0` | FUN_1400e05f0 | 138 | 0 | 1 internal callees, 2 branches, 35 instrs |
| `1400e0730` | FUN_1400e0730 | 163 | 0 | 0 internal callees, 0 branches, 49 instrs |
| `1400e07e0` | FUN_1400e07e0 | 351 | 1 | 0 internal callees, 19 branches, 89 instrs |
| `1400e0940` | FUN_1400e0940 | 98 | 4 | 0 internal callees, 3 branches, 28 instrs |
| `1400e09b0` | FUN_1400e09b0 | 730 | 1 | 2 internal callees, 30 branches, 183 instrs |
| `1400e0c90` | FUN_1400e0c90 | 731 | 1 | 1 internal callees, 8 branches, 167 instrs |
| `1400e0f70` | FUN_1400e0f70 | 617 | 1 | 1 internal callees, 26 branches, 147 instrs |
| `1400e11e0` | FUN_1400e11e0 | 116 | 2 | 0 internal callees, 7 branches, 28 instrs |
| `1400e1260` | FUN_1400e1260 | 586 | 1 | 1 internal callees, 21 branches, 150 instrs |
| `1400e14b0` | FUN_1400e14b0 | 659 | 1 | 1 internal callees, 21 branches, 167 instrs |
| `1400e1750` | FUN_1400e1750 | 421 | 1 | 2 internal callees, 11 branches, 112 instrs |
| `1400e1900` | FUN_1400e1900 | 621 | 1 | 1 internal callees, 26 branches, 138 instrs |
| `1400e1b70` | FUN_1400e1b70 | 529 | 1 | 1 internal callees, 22 branches, 115 instrs |
| `1400e1d90` | FUN_1400e1d90 | 683 | 1 | 0 internal callees, 33 branches, 169 instrs |
| `1400e2040` | FUN_1400e2040 | 516 | 1 | 1 internal callees, 23 branches, 118 instrs |
| `1400e2250` | FUN_1400e2250 | 219 | 2 | 1 internal callees, 7 branches, 62 instrs |
| `1400e2330` | FUN_1400e2330 | 282 | 1 | 0 internal callees, 8 branches, 62 instrs |
| `1400e2450` | FUN_1400e2450 | 14 | 1 | 0 internal callees, 0 branches, 4 instrs |
| `1400e2460` | FUN_1400e2460 | 53 | 0 | 2 internal callees, 0 branches, 16 instrs |
| `1400e24a0` | FUN_1400e24a0 | 163 | 0 | 0 internal callees, 0 branches, 49 instrs |
| `1400e2570` | FUN_1400e2570 | 13 | 2 | 0 internal callees, 0 branches, 4 instrs |
| `1400e2580` | FUN_1400e2580 | 47 | 0 | 2 internal callees, 0 branches, 13 instrs |
| `1400e2650` | FUN_1400e2650 | 86 | 5 | 0 internal callees, 2 branches, 31 instrs |
| `1400e27a0` | FUN_1400e27a0 | 218 | 2 | 0 internal callees, 15 branches, 66 instrs |
| `1400e2880` | FUN_1400e2880 | 150 | 6 | 0 internal callees, 4 branches, 35 instrs |
| `1400e2920` | FUN_1400e2920 | 94 | 0 | 2 internal callees, 2 branches, 27 instrs |
| `1400e2980` | FUN_1400e2980 | 139 | 3 | 1 internal callees, 0 branches, 32 instrs |
| `1400e2a20` | FUN_1400e2a20 | 1011 | 2 | 1 internal callees, 8 branches, 184 instrs |
| `1400e2e20` | FUN_1400e2e20 | 669 | 0 | 2 internal callees, 23 branches, 191 instrs |
| `1400e30c0` | FUN_1400e30c0 | 967 | 3 | 1 internal callees, 7 branches, 180 instrs |
| `1400e3490` | FUN_1400e3490 | 1354 | 1 | 8 internal callees, 47 branches, 325 instrs |
| `1400e3a80` | FUN_1400e3a80 | 1097 | 0 | 3 internal callees, 47 branches, 296 instrs |
| `1400e3ed0` | FUN_1400e3ed0 | 92 | 6 | 0 internal callees, 1 branches, 32 instrs |
| `1400e3f30` | FUN_1400e3f30 | 406 | 1 | 4 internal callees, 16 branches, 119 instrs |
| `1400e40d0` | FUN_1400e40d0 | 770 | 1 | 6 internal callees, 15 branches, 195 instrs |
| `1400e43e0` | FUN_1400e43e0 | 818 | 1 | 6 internal callees, 20 branches, 210 instrs |
| `1400e4720` | FUN_1400e4720 | 8907 | 0 | 29 internal callees, 447 branches, 2125 instrs |
| `1400e6c60` | FUN_1400e6c60 | 2559 | 3 | 12 internal callees, 87 branches, 670 instrs |
| `1400e7660` | FUN_1400e7660 | 14 | 1 | 0 internal callees, 0 branches, 4 instrs |
| `1400e7670` | FUN_1400e7670 | 63 | 0 | 2 internal callees, 0 branches, 18 instrs |
| `1400e76b0` | FUN_1400e76b0 | 448 | 3 | 2 internal callees, 16 branches, 132 instrs |
| `1400e7880` | FUN_1400e7880 | 659 | 1 | 4 internal callees, 25 branches, 180 instrs |
| `1400e7b20` | FUN_1400e7b20 | 258 | 2 | 1 internal callees, 15 branches, 81 instrs |
| `1400e7c30` | FUN_1400e7c30 | 260 | 3 | 1 internal callees, 6 branches, 67 instrs |
| `1400e7d40` | FUN_1400e7d40 | 338 | 3 | 2 internal callees, 15 branches, 103 instrs |
| `1400e7ea0` | FUN_1400e7ea0 | 832 | 3 | 0 internal callees, 48 branches, 201 instrs |
| `1400e8210` | FUN_1400e8210 | 518 | 2 | 6 internal callees, 15 branches, 131 instrs |
| `1400e8420` | FUN_1400e8420 | 454 | 1 | 4 internal callees, 14 branches, 123 instrs |
| `1400e85f0` | FUN_1400e85f0 | 746 | 1 | 9 internal callees, 26 branches, 199 instrs |
| `1400e88e0` | FUN_1400e88e0 | 396 | 2 | 7 internal callees, 17 branches, 109 instrs |
| `1400e8a70` | FUN_1400e8a70 | 1280 | 2 | 6 internal callees, 50 branches, 332 instrs |
| `1400e8f70` | FUN_1400e8f70 | 633 | 1 | 12 internal callees, 21 branches, 161 instrs |
| `1400e91f0` | FUN_1400e91f0 | 311 | 3 | 4 internal callees, 17 branches, 104 instrs |
| `1400e9330` | FUN_1400e9330 | 368 | 4 | 3 internal callees, 15 branches, 116 instrs |
| `1400e94a0` | FUN_1400e94a0 | 347 | 1 | 2 internal callees, 16 branches, 106 instrs |
| `1400e9600` | FUN_1400e9600 | 351 | 2 | 2 internal callees, 18 branches, 115 instrs |
| `1400e9760` | FUN_1400e9760 | 3251 | 3 | 18 internal callees, 84 branches, 800 instrs |
| `1400ea420` | FUN_1400ea420 | 471 | 1 | text: ".notdef" |
| `1400ea600` | FUN_1400ea600 | 638 | 1 | 6 internal callees, 29 branches, 167 instrs |
| `1400ea8a0` | FUN_1400ea8a0 | 433 | 3 | 2 internal callees, 11 branches, 112 instrs |
| `1400eaa60` | FUN_1400eaa60 | 300 | 2 | 5 internal callees, 6 branches, 85 instrs |
| `1400eab90` | FUN_1400eab90 | 427 | 1 | 2 internal callees, 17 branches, 120 instrs |
| `1400ead40` | FUN_1400ead40 | 1464 | 2 | 12 internal callees, 56 branches, 410 instrs |
| `1400eb300` | FUN_1400eb300 | 169 | 2 | 1 internal callees, 4 branches, 47 instrs |
| `1400eb3b0` | FUN_1400eb3b0 | 131 | 3 | 1 internal callees, 1 branches, 36 instrs |
| `1400eb440` | FUN_1400eb440 | 287 | 1 | 2 internal callees, 11 branches, 82 instrs |
| `1400eb560` | FUN_1400eb560 | 488 | 1 | 1 internal callees, 18 branches, 130 instrs |
| `1400eb750` | FUN_1400eb750 | 936 | 1 | 5 internal callees, 37 branches, 224 instrs |
| `1400ebb00` | FUN_1400ebb00 | 148 | 2 | 0 internal callees, 5 branches, 37 instrs |
| `1400ebba0` | FUN_1400ebba0 | 768 | 4 | 8 internal callees, 36 branches, 206 instrs |
| `1400ebea0` | FUN_1400ebea0 | 215 | 2 | 3 internal callees, 1 branches, 42 instrs |
| `1400ebf80` | FUN_1400ebf80 | 1487 | 1 | 7 internal callees, 23 branches, 311 instrs |
| `1400ec550` | FUN_1400ec550 | 377 | 4 | 2 internal callees, 9 branches, 97 instrs |
| `1400ec6d0` | FUN_1400ec6d0 | 22 | 0 | 1 internal callees, 0 branches, 7 instrs |
| `1400ec6f0` | FUN_1400ec6f0 | 531 | 2 | 2 internal callees, 5 branches, 101 instrs |
| `1400ec910` | FUN_1400ec910 | 117 | 0 | text: "pshinter" |
| `1400ec990` | FUN_1400ec990 | 146 | 0 | text: "pshinter" |
| `1400eca30` | FUN_1400eca30 | 142 | 0 | text: "pshinter" |
| `1400ed000` | FUN_1400ed000 | 517 | 0 | 4 internal callees, 3 branches, 102 instrs |
| `1400ed210` | FUN_1400ed210 | 87 | 0 | text: "pshinter" |
| `1400ed320` | FUN_1400ed320 | 640 | 0 | 5 internal callees, 12 branches, 160 instrs |
| `1400ed5a0` | FUN_1400ed5a0 | 193 | 0 | 1 internal callees, 8 branches, 60 instrs |
| `1400ed670` | FUN_1400ed670 | 463 | 0 | 3 internal callees, 10 branches, 103 instrs |
| `1400ed840` | FUN_1400ed840 | 1155 | 0 | 8 internal callees, 29 branches, 272 instrs |
| `1400edd40` | FUN_1400edd40 | 715 | 0 | text: "Weight" |
| `1400ee010` | FUN_1400ee010 | 58 | 0 | 1 internal callees, 1 branches, 20 instrs |
| `1400ee050` | FUN_1400ee050 | 160 | 0 | 3 internal callees, 4 branches, 46 instrs |
| `1400ee0f0` | FUN_1400ee0f0 | 438 | 0 | 3 internal callees, 17 branches, 117 instrs |
| `1400ee2b0` | FUN_1400ee2b0 | 36 | 0 | 1 internal callees, 1 branches, 12 instrs |
| `1400ee2e0` | FUN_1400ee2e0 | 260 | 0 | 3 internal callees, 5 branches, 68 instrs |
| `1400ee3f0` | FUN_1400ee3f0 | 441 | 0 | 4 internal callees, 19 branches, 130 instrs |
| `1400ee5b0` | FUN_1400ee5b0 | 355 | 4 | 1 internal callees, 7 branches, 86 instrs |
| `1400ee720` | FUN_1400ee720 | 291 | 0 | 0 internal callees, 10 branches, 79 instrs |
| `1400ee850` | FUN_1400ee850 | 142 | 0 | 0 internal callees, 6 branches, 46 instrs |
| `1400ee8e0` | FUN_1400ee8e0 | 38 | 0 | 1 internal callees, 0 branches, 11 instrs |
| `1400ee910` | FUN_1400ee910 | 129 | 0 | 0 internal callees, 5 branches, 37 instrs |
| `1400eea70` | FUN_1400eea70 | 2245 | 0 | 2 internal callees, 175 branches, 526 instrs |
| `1400ef400` | FUN_1400ef400 | 161 | 0 | 0 internal callees, 4 branches, 50 instrs |
| `1400ef4b0` | FUN_1400ef4b0 | 383 | 0 | 5 internal callees, 12 branches, 88 instrs |
| `1400ef630` | FUN_1400ef630 | 544 | 0 | 2 internal callees, 16 branches, 126 instrs |
| `1400ef850` | FUN_1400ef850 | 592 | 0 | 3 internal callees, 14 branches, 134 instrs |
| `1400efaa0` | FUN_1400efaa0 | 332 | 0 | 2 internal callees, 12 branches, 88 instrs |
| `1400efbf0` | FUN_1400efbf0 | 38 | 0 | 0 internal callees, 0 branches, 13 instrs |
| `1400efc30` | FUN_1400efc30 | 317 | 0 | 3 internal callees, 6 branches, 83 instrs |
| `1400efd70` | FUN_1400efd70 | 1114 | 0 | text: "StandardEncoding" |
| `1400f01d0` | FUN_1400f01d0 | 895 | 0 | 6 internal callees, 36 branches, 244 instrs |
| `1400f0550` | FUN_1400f0550 | 1620 | 0 | text: ".notdef" |
| `1400f0bb0` | FUN_1400f0bb0 | 84 | 1 | 1 internal callees, 0 branches, 23 instrs |
| `1400f0c10` | FUN_1400f0c10 | 1250 | 1 | 9 internal callees, 65 branches, 331 instrs |
| `1400f1100` | FUN_1400f1100 | 538 | 1 | text: "%!PS-AdobeFont" |
| `1400f1320` | FUN_1400f1320 | 1417 | 1 | text: ".notdef" |
| `1400f18b0` | FUN_1400f18b0 | 88 | 0 | 1 internal callees, 2 branches, 25 instrs |
| `1400f1910` | FUN_1400f1910 | 489 | 4 | 2 internal callees, 10 branches, 122 instrs |
| `1400f1b00` | FUN_1400f1b00 | 599 | 1 | 5 internal callees, 20 branches, 158 instrs |
| `1400f1d60` | FUN_1400f1d60 | 214 | 2 | 6 internal callees, 7 branches, 65 instrs |
| `1400f1e60` | FUN_1400f1e60 | 176 | 2 | 1 internal callees, 4 branches, 52 instrs |
| `1400f1f10` | FUN_1400f1f10 | 195 | 3 | 0 internal callees, 3 branches, 69 instrs |
| `1400f1fe0` | FUN_1400f1fe0 | 956 | 2 | text: "eexec" |
| `1400f23a0` | FUN_1400f23a0 | 664 | 4 | 2 internal callees, 22 branches, 159 instrs |
| `1400f2640` | FUN_1400f2640 | 172 | 0 | 1 internal callees, 9 branches, 49 instrs |
| `1400f26f0` | FUN_1400f26f0 | 361 | 1 | 0 internal callees, 16 branches, 95 instrs |
| `1400f2880` | FUN_1400f2880 | 217 | 4 | 1 internal callees, 11 branches, 71 instrs |
| `1400f2980` | FUN_1400f2980 | 502 | 0 | 7 internal callees, 13 branches, 110 instrs |
| `1400f2b80` | FUN_1400f2b80 | 184 | 0 | 0 internal callees, 7 branches, 57 instrs |
| `1400f2c40` | FUN_1400f2c40 | 62 | 0 | 1 internal callees, 5 branches, 22 instrs |
| `1400f2c80` | FUN_1400f2c80 | 662 | 1 | 4 internal callees, 30 branches, 175 instrs |
| `1400f2fe0` | FUN_1400f2fe0 | 105 | 0 | 0 internal callees, 2 branches, 25 instrs |
| `1400f3050` | FUN_1400f3050 | 43 | 0 | 1 internal callees, 0 branches, 13 instrs |
| `1400f30c0` | FUN_1400f30c0 | 377 | 0 | text: "pshinter" |
| `1400f3240` | FUN_1400f3240 | 184 | 0 | text: "pshinter" |
| `1400f3300` | FUN_1400f3300 | 655 | 0 | text: "pshinter" |
| `1400f3590` | FUN_1400f3590 | 366 | 0 | text: "pshinter" |
| `1400f3700` | FUN_1400f3700 | 94 | 0 | text: "pshinter" |
| `1400f4150` | FUN_1400f4150 | 123 | 0 | 2 internal callees, 4 branches, 29 instrs |
| `1400f4220` | FUN_1400f4220 | 467 | 0 | 1 internal callees, 27 branches, 130 instrs |
| `1400f4630` | FUN_1400f4630 | 604 | 0 | 1 internal callees, 36 branches, 150 instrs |
| `1400f4890` | FUN_1400f4890 | 384 | 0 | text: "/FSType" |
| `1400f4a90` | FUN_1400f4a90 | 149 | 0 | text: "tt-cmaps" |
| `1400f4b30` | FUN_1400f4b30 | 180 | 0 | 1 internal callees, 9 branches, 48 instrs |
| `1400f4d00` | FUN_1400f4d00 | 100 | 0 | 2 internal callees, 5 branches, 30 instrs |
| `1400f4d70` | FUN_1400f4d70 | 1031 | 0 | 5 internal callees, 53 branches, 306 instrs |
| `1400f5180` | FUN_1400f5180 | 369 | 0 | 3 internal callees, 24 branches, 108 instrs |
| `1400f5300` | FUN_1400f5300 | 253 | 0 | 2 internal callees, 11 branches, 82 instrs |
| `1400f5400` | FUN_1400f5400 | 203 | 0 | 2 internal callees, 6 branches, 61 instrs |
| `1400f54d0` | FUN_1400f54d0 | 353 | 0 | 2 internal callees, 11 branches, 110 instrs |
| `1400f5640` | FUN_1400f5640 | 81 | 0 | 1 internal callees, 3 branches, 25 instrs |
| `1400f56a0` | FUN_1400f56a0 | 246 | 0 | 4 internal callees, 10 branches, 64 instrs |
| `1400f57a0` | FUN_1400f57a0 | 127 | 0 | 2 internal callees, 7 branches, 42 instrs |
| `1400f5820` | FUN_1400f5820 | 817 | 1 | 3 internal callees, 21 branches, 208 instrs |
| `1400f5b60` | FUN_1400f5b60 | 380 | 2 | 1 internal callees, 10 branches, 103 instrs |
| `1400f5ce0` | FUN_1400f5ce0 | 772 | 1 | 10 internal callees, 34 branches, 201 instrs |
| `1400f5ff0` | FUN_1400f5ff0 | 1058 | 1 | text: " !"#$%&'()*+,-./0123456789:;<=>?@ABCDEFGHIJKLMNOPQRSTUVWXYZ[\]^_" |
| `1400f6420` | FUN_1400f6420 | 778 | 1 | 4 internal callees, 12 branches, 162 instrs |
| `1400f6730` | FUN_1400f6730 | 1904 | 1 | 19 internal callees, 83 branches, 515 instrs |
| `1400f6ea0` | FUN_1400f6ea0 | 94 | 0 | 1 internal callees, 2 branches, 23 instrs |
| `1400f6f00` | FUN_1400f6f00 | 103 | 0 | 1 internal callees, 1 branches, 28 instrs |
| `1400f6f70` | FUN_1400f6f70 | 449 | 4 | 3 internal callees, 26 branches, 148 instrs |
| `1400f7140` | FUN_1400f7140 | 90 | 1 | 2 internal callees, 2 branches, 26 instrs |
| `1400f71a0` | FUN_1400f71a0 | 175 | 2 | 4 internal callees, 5 branches, 50 instrs |
| `1400f7250` | FUN_1400f7250 | 455 | 1 | 4 internal callees, 16 branches, 129 instrs |
| `1400f7420` | FUN_1400f7420 | 63 | 6 | 0 internal callees, 5 branches, 17 instrs |
| `1400f7460` | FUN_1400f7460 | 449 | 8 | 8 internal callees, 18 branches, 138 instrs |
| `1400f7630` | FUN_1400f7630 | 472 | 3 | 5 internal callees, 20 branches, 133 instrs |
| `1400f7810` | FUN_1400f7810 | 462 | 2 | 1 internal callees, 12 branches, 113 instrs |
| `1400f79e0` | FUN_1400f79e0 | 162 | 19 | 0 internal callees, 8 branches, 53 instrs |
| `1400f7a90` | FUN_1400f7a90 | 80 | 2 | 2 internal callees, 2 branches, 27 instrs |
| `1400f7ae0` | FUN_1400f7ae0 | 859 | 19 | 1 internal callees, 53 branches, 264 instrs |
| `1400f7e40` | FUN_1400f7e40 | 181 | 2 | 2 internal callees, 2 branches, 50 instrs |
| `1400f7f00` | FUN_1400f7f00 | 951 | 3 | 2 internal callees, 63 branches, 275 instrs |
| `1400f8330` | FUN_1400f8330 | 2533 | 2 | 9 internal callees, 74 branches, 592 instrs |
| `1400f8d20` | FUN_1400f8d20 | 148 | 2 | 2 internal callees, 1 branches, 32 instrs |
| `1400f8dc0` | FUN_1400f8dc0 | 1480 | 2 | 13 internal callees, 45 branches, 353 instrs |
| `1400f9390` | FUN_1400f9390 | 208 | 2 | 1 internal callees, 6 branches, 59 instrs |
| `1400f9460` | FUN_1400f9460 | 1028 | 1 | 8 internal callees, 38 branches, 274 instrs |
| `1400f9870` | FUN_1400f9870 | 211 | 1 | 0 internal callees, 12 branches, 65 instrs |
| `1400f9950` | FUN_1400f9950 | 87 | 0 | text: "pshinter" |
| `1400f99b0` | FUN_1400f99b0 | 117 | 0 | text: "pshinter" |
| `1400f9a30` | FUN_1400f9a30 | 157 | 0 | text: "pshinter" |
| `1400f9ad0` | FUN_1400f9ad0 | 123 | 0 | text: "pshinter" |
| `1400f9b50` | FUN_1400f9b50 | 683 | 0 | text: "psaux" |
| `1400f9e00` | FUN_1400f9e00 | 473 | 0 | 1 internal callees, 5 branches, 98 instrs |
| `1400f9fe0` | FUN_1400f9fe0 | 928 | 0 | 8 internal callees, 21 branches, 223 instrs |
| `1400fa380` | FUN_1400fa380 | 398 | 0 | 3 internal callees, 8 branches, 94 instrs |
| `1400fa510` | FUN_1400fa510 | 255 | 0 | 1 internal callees, 5 branches, 57 instrs |
| `1400fa610` | FUN_1400fa610 | 76 | 0 | 0 internal callees, 2 branches, 18 instrs |
| `1400fa720` | FUN_1400fa720 | 1115 | 1 | 11 internal callees, 48 branches, 262 instrs |
| `1400fab80` | FUN_1400fab80 | 1144 | 1 | 9 internal callees, 32 branches, 279 instrs |
| `1400fb000` | FUN_1400fb000 | 590 | 1 | text: "%ADOBeginFontDict" |
| `1400fb250` | FUN_1400fb250 | 955 | 1 | text: "%!PS-Adobe-3.0 Resource-CIDFont" |
| `1400fb610` | FUN_1400fb610 | 1114 | 1 | 7 internal callees, 31 branches, 256 instrs |
| `1400fba70` | FUN_1400fba70 | 1052 | 0 | 7 internal callees, 40 branches, 276 instrs |
| `1400fbe90` | FUN_1400fbe90 | 370 | 0 | 1 internal callees, 3 branches, 74 instrs |
| `1400fc010` | FUN_1400fc010 | 587 | 1 | 3 internal callees, 24 branches, 173 instrs |
| `1400fc260` | FUN_1400fc260 | 86 | 0 | 1 internal callees, 0 branches, 17 instrs |
| `1400fc2c0` | FUN_1400fc2c0 | 124 | 0 | 1 internal callees, 0 branches, 26 instrs |
| `1400fc340` | FUN_1400fc340 | 634 | 0 | 7 internal callees, 14 branches, 163 instrs |
| `1400fc630` | FUN_1400fc630 | 90 | 0 | 0 internal callees, 3 branches, 29 instrs |
| `1400fc690` | FUN_1400fc690 | 171 | 0 | 0 internal callees, 8 branches, 54 instrs |
| `1400fc740` | FUN_1400fc740 | 93 | 0 | 2 internal callees, 3 branches, 27 instrs |
| `1400fc7e0` | FUN_1400fc7e0 | 152 | 0 | 1 internal callees, 5 branches, 43 instrs |
| `1400fc890` | FUN_1400fc890 | 535 | 1 | 1 internal callees, 17 branches, 156 instrs |
| `1400fcab0` | FUN_1400fcab0 | 129 | 0 | 2 internal callees, 2 branches, 37 instrs |
| `1400fcb40` | FUN_1400fcb40 | 238 | 0 | 1 internal callees, 8 branches, 69 instrs |
| `1400fcc30` | FUN_1400fcc30 | 411 | 0 | 2 internal callees, 10 branches, 109 instrs |
| `1400fcdd0` | FUN_1400fcdd0 | 208 | 1 | 3 internal callees, 9 branches, 64 instrs |
| `1400fcea0` | FUN_1400fcea0 | 164 | 2 | 0 internal callees, 6 branches, 46 instrs |
| `1400fcf50` | FUN_1400fcf50 | 727 | 1 | 1 internal callees, 40 branches, 205 instrs |
| `1400fd230` | FUN_1400fd230 | 500 | 2 | 6 internal callees, 17 branches, 134 instrs |
| `1400fd430` | FUN_1400fd430 | 1472 | 1 | 5 internal callees, 84 branches, 418 instrs |
| `1400fda10` | FUN_1400fda10 | 686 | 1 | 0 internal callees, 35 branches, 209 instrs |
| `1400fdcc0` | FUN_1400fdcc0 | 746 | 1 | 6 internal callees, 33 branches, 225 instrs |
| `1400fdfb0` | FUN_1400fdfb0 | 390 | 1 | 0 internal callees, 21 branches, 119 instrs |
| `1400fe140` | FUN_1400fe140 | 1472 | 1 | 7 internal callees, 50 branches, 391 instrs |
| `1400fe700` | FUN_1400fe700 | 1359 | 1 | 7 internal callees, 53 branches, 363 instrs |
| `1400fefc0` | FUN_1400fefc0 | 413 | 0 | 2 internal callees, 2 branches, 81 instrs |
| `1400ff160` | FUN_1400ff160 | 62 | 0 | 2 internal callees, 0 branches, 17 instrs |
| `1400ff1a0` | FUN_1400ff1a0 | 109 | 0 | 2 internal callees, 1 branches, 27 instrs |
| `1400ff210` | FUN_1400ff210 | 107 | 0 | 2 internal callees, 1 branches, 27 instrs |
| `1400ff280` | FUN_1400ff280 | 63 | 0 | 2 internal callees, 1 branches, 16 instrs |
| `1400ff2c0` | FUN_1400ff2c0 | 74 | 0 | 1 internal callees, 1 branches, 20 instrs |
| `1400ff310` | FUN_1400ff310 | 489 | 0 | 2 internal callees, 1 branches, 100 instrs |
| `1400ff510` | FUN_1400ff510 | 56 | 0 | text: "truetype" |
| `1400ff550` | FUN_1400ff550 | 168 | 0 | 1 internal callees, 7 branches, 49 instrs |
| `1400ff610` | FUN_1400ff610 | 298 | 0 | 3 internal callees, 6 branches, 79 instrs |
| `1400ff740` | FUN_1400ff740 | 953 | 0 | text: "StandardEncoding" |
| `1400ffb00` | FUN_1400ffb00 | 1154 | 0 | text: ".notdef" |
| `1400fff90` | FUN_1400fff90 | 1143 | 0 | 2 internal callees, 41 branches, 275 instrs |
| `140100410` | FUN_140100410 | 1253 | 1 | text: "%!PS-TrueTypeFont" |
| `140100900` | FUN_140100900 | 610 | 1 | text: "Type 42" |
| `140100bf0` | FUN_140100bf0 | 62 | 0 | 2 internal callees, 1 branches, 18 instrs |
| `140100c30` | FUN_140100c30 | 925 | 0 | text: "Regular" |
| `140100fd0` | FUN_140100fd0 | 79 | 0 | 1 internal callees, 0 branches, 24 instrs |
| `140101020` | FUN_140101020 | 208 | 0 | 1 internal callees, 5 branches, 68 instrs |
| `1401010f0` | FUN_1401010f0 | 611 | 0 | 2 internal callees, 18 branches, 169 instrs |
| `1401013f0` | FUN_1401013f0 | 1796 | 1 | 10 internal callees, 66 branches, 455 instrs |
| `140101b00` | FUN_140101b00 | 126 | 3 | 2 internal callees, 2 branches, 27 instrs |
| `140101b80` | FUN_140101b80 | 217 | 3 | 3 internal callees, 7 branches, 58 instrs |
| `140101ce0` | FUN_140101ce0 | 244 | 0 | 0 internal callees, 5 branches, 73 instrs |
| `140101de0` | FUN_140101de0 | 392 | 3 | 2 internal callees, 7 branches, 87 instrs |
| `140101f70` | FUN_140101f70 | 480 | 0 | text: "646.1991" |
| `140102150` | FUN_140102150 | 76 | 0 | 1 internal callees, 0 branches, 22 instrs |
| `1401021a0` | FUN_1401021a0 | 216 | 0 | 1 internal callees, 5 branches, 67 instrs |
| `140102280` | FUN_140102280 | 695 | 0 | 4 internal callees, 27 branches, 197 instrs |
| `140102540` | FUN_140102540 | 78 | 0 | 1 internal callees, 2 branches, 26 instrs |
| `1401025d0` | FUN_1401025d0 | 171 | 13 | 0 internal callees, 7 branches, 51 instrs |
| `140102680` | FUN_140102680 | 425 | 2 | 4 internal callees, 18 branches, 121 instrs |
| `140102830` | FUN_140102830 | 470 | 1 | 8 internal callees, 23 branches, 138 instrs |
| `140102a10` | FUN_140102a10 | 745 | 1 | 9 internal callees, 35 branches, 206 instrs |
| `140102d00` | FUN_140102d00 | 152 | 5 | 1 internal callees, 2 branches, 42 instrs |
| `140102da0` | FUN_140102da0 | 560 | 1 | 8 internal callees, 28 branches, 160 instrs |
| `140102fd0` | FUN_140102fd0 | 870 | 1 | 8 internal callees, 42 branches, 248 instrs |
| `140103340` | FUN_140103340 | 713 | 1 | text: "SLANT" |
| `140103610` | FUN_140103610 | 1090 | 2 | text: "FAMILY_NAME" |
| `140103a60` | FUN_140103a60 | 648 | 1 | 4 internal callees, 27 branches, 176 instrs |
| `140103cf0` | FUN_140103cf0 | 118 | 0 | 1 internal callees, 2 branches, 33 instrs |
| `140103d70` | FUN_140103d70 | 35 | 0 | 1 internal callees, 0 branches, 10 instrs |
| `140103da0` | FUN_140103da0 | 1078 | 0 | text: "StartFontMetrics" |
| `140104290` | FUN_140104290 | 209 | 0 | 2 internal callees, 3 branches, 55 instrs |
| `140104370` | FUN_140104370 | 392 | 0 | 3 internal callees, 14 branches, 112 instrs |
| `140104500` | FUN_140104500 | 154 | 0 | 3 internal callees, 5 branches, 46 instrs |
| `1401045a0` | FUN_1401045a0 | 98 | 0 | 1 internal callees, 1 branches, 27 instrs |
| `140104620` | FUN_140104620 | 428 | 4 | 3 internal callees, 34 branches, 127 instrs |
| `1401047d0` | FUN_1401047d0 | 425 | 3 | 4 internal callees, 26 branches, 126 instrs |
| `140104980` | FUN_140104980 | 747 | 1 | 5 internal callees, 41 branches, 210 instrs |
| `140104c70` | FUN_140104c70 | 1303 | 1 | 10 internal callees, 66 branches, 361 instrs |
| `1401051b0` | FUN_1401051b0 | 332 | 0 | 3 internal callees, 9 branches, 90 instrs |
| `140105300` | FUN_140105300 | 35 | 0 | 2 internal callees, 0 branches, 10 instrs |
| `140105330` | FUN_140105330 | 306 | 0 | 1 internal callees, 16 branches, 86 instrs |
| `140105470` | FUN_140105470 | 49 | 0 | 2 internal callees, 0 branches, 14 instrs |
| `1401054b0` | FUN_1401054b0 | 337 | 0 | 2 internal callees, 24 branches, 104 instrs |
| `140105610` | FUN_140105610 | 83 | 0 | 2 internal callees, 0 branches, 23 instrs |
| `1401056e0` | FUN_1401056e0 | 219 | 0 | 1 internal callees, 2 branches, 51 instrs |
| `140105820` | FUN_140105820 | 130 | 0 | 1 internal callees, 1 branches, 36 instrs |
| `1401058b0` | FUN_1401058b0 | 171 | 0 | 2 internal callees, 4 branches, 52 instrs |
| `140105960` | FUN_140105960 | 133 | 0 | 1 internal callees, 6 branches, 45 instrs |
| `1401059f0` | FUN_1401059f0 | 328 | 0 | 2 internal callees, 14 branches, 103 instrs |
| `140105b40` | FUN_140105b40 | 226 | 2 | 0 internal callees, 11 branches, 64 instrs |
| `140105c30` | FUN_140105c30 | 235 | 0 | 1 internal callees, 4 branches, 56 instrs |
| `140105d20` | FUN_140105d20 | 68 | 0 | 0 internal callees, 1 branches, 19 instrs |
| `140105d70` | FUN_140105d70 | 133 | 3 | 1 internal callees, 4 branches, 39 instrs |
| `140105e00` | FUN_140105e00 | 290 | 0 | 1 internal callees, 13 branches, 86 instrs |
| `140105f30` | FUN_140105f30 | 119 | 0 | 1 internal callees, 5 branches, 39 instrs |
| `140105fb0` | FUN_140105fb0 | 206 | 2 | 1 internal callees, 2 branches, 56 instrs |
| `140106080` | FUN_140106080 | 465 | 0 | 2 internal callees, 1 branches, 83 instrs |
| `140106260` | FUN_140106260 | 643 | 0 | 1 internal callees, 16 branches, 166 instrs |
| `140106570` | FUN_140106570 | 563 | 0 | 0 internal callees, 25 branches, 137 instrs |
| `140106a40` | FUN_140106a40 | 121 | 0 | 1 internal callees, 2 branches, 28 instrs |
| `140106ac0` | FUN_140106ac0 | 1053 | 0 | 8 internal callees, 35 branches, 262 instrs |
| `140106ee0` | FUN_140106ee0 | 383 | 0 | 2 internal callees, 7 branches, 85 instrs |
| `140107060` | FUN_140107060 | 277 | 0 | 0 internal callees, 8 branches, 63 instrs |
| `1401071a0` | FUN_1401071a0 | 128 | 0 | 0 internal callees, 8 branches, 44 instrs |
| `140107220` | FUN_140107220 | 219 | 0 | 0 internal callees, 13 branches, 65 instrs |
| `1401073e0` | FUN_1401073e0 | 91 | 0 | 0 internal callees, 3 branches, 29 instrs |
| `140107440` | FUN_140107440 | 81 | 0 | 0 internal callees, 1 branches, 19 instrs |
| `1401074c0` | FUN_1401074c0 | 284 | 2 | 0 internal callees, 16 branches, 89 instrs |
| `1401075e0` | FUN_1401075e0 | 633 | 5 | 2 internal callees, 49 branches, 204 instrs |
| `140107860` | FUN_140107860 | 140 | 4 | 1 internal callees, 4 branches, 40 instrs |
| `1401078f0` | FUN_1401078f0 | 540 | 1 | 7 internal callees, 20 branches, 135 instrs |
| `140107b60` | FUN_140107b60 | 474 | 1 | 6 internal callees, 19 branches, 118 instrs |
| `140107d40` | FUN_140107d40 | 303 | 10 | 2 internal callees, 15 branches, 87 instrs |
| `140107f40` | FUN_140107f40 | 128 | 8 | 1 internal callees, 8 branches, 40 instrs |
| `140107fc0` | FUN_140107fc0 | 100 | 7 | 1 internal callees, 5 branches, 32 instrs |
| `140108030` | FUN_140108030 | 103 | 3 | 0 internal callees, 8 branches, 33 instrs |
| `1401080a0` | FUN_1401080a0 | 147 | 5 | text: "Ascender" |
| `140108140` | FUN_140108140 | 215 | 3 | 1 internal callees, 7 branches, 61 instrs |
| `140108220` | FUN_140108220 | 414 | 1 | 0 internal callees, 22 branches, 121 instrs |
| `1401083c0` | FUN_1401083c0 | 1245 | 1 | 4 internal callees, 42 branches, 333 instrs |
| `1401088a0` | FUN_1401088a0 | 45 | 7 | 0 internal callees, 3 branches, 16 instrs |
| `1401088d0` | FUN_1401088d0 | 305 | 0 | 2 internal callees, 8 branches, 86 instrs |
| `140108a10` | FUN_140108a10 | 95 | 0 | 2 internal callees, 4 branches, 30 instrs |
| `140108a70` | FUN_140108a70 | 28 | 0 | 1 internal callees, 0 branches, 9 instrs |
| `140108a90` | FUN_140108a90 | 596 | 2 | 3 internal callees, 18 branches, 175 instrs |
| `140108cf0` | FUN_140108cf0 | 503 | 1 | 1 internal callees, 25 branches, 148 instrs |
| `140108ef0` | FUN_140108ef0 | 819 | 4 | 2 internal callees, 44 branches, 246 instrs |
| `140109230` | FUN_140109230 | 554 | 3 | 2 internal callees, 29 branches, 160 instrs |
| `140109460` | FUN_140109460 | 855 | 1 | 3 internal callees, 22 branches, 206 instrs |
| `1401097c0` | FUN_1401097c0 | 78 | 0 | 1 internal callees, 1 branches, 19 instrs |
| `140109810` | FUN_140109810 | 224 | 2 | 0 internal callees, 8 branches, 61 instrs |
| `1401098f0` | FUN_1401098f0 | 123 | 2 | 0 internal callees, 3 branches, 34 instrs |
| `140109970` | FUN_140109970 | 112 | 3 | 2 internal callees, 2 branches, 23 instrs |
| `1401099e0` | FUN_1401099e0 | 507 | 1 | 2 internal callees, 12 branches, 162 instrs |
| `140109be0` | FUN_140109be0 | 423 | 3 | 1 internal callees, 19 branches, 125 instrs |
| `140109d90` | FUN_140109d90 | 520 | 6 | 4 internal callees, 3 branches, 120 instrs |
| `140109fa0` | FUN_140109fa0 | 194 | 6 | 2 internal callees, 0 branches, 52 instrs |
| `14010a070` | FUN_14010a070 | 429 | 5 | 4 internal callees, 9 branches, 90 instrs |
| `14010a220` | FUN_14010a220 | 168 | 4 | 3 internal callees, 3 branches, 37 instrs |
| `14010a2d0` | FUN_14010a2d0 | 168 | 2 | 3 internal callees, 1 branches, 38 instrs |
| `14010a380` | FUN_14010a380 | 595 | 3 | 3 internal callees, 14 branches, 149 instrs |
| `14010a5e0` | FUN_14010a5e0 | 670 | 1 | 3 internal callees, 27 branches, 188 instrs |
| `14010a880` | FUN_14010a880 | 1838 | 5 | 5 internal callees, 98 branches, 523 instrs |
| `14010afc0` | FUN_14010afc0 | 511 | 5 | 2 internal callees, 27 branches, 153 instrs |
| `14010b1c0` | FUN_14010b1c0 | 208 | 3 | 1 internal callees, 10 branches, 67 instrs |
| `14010b290` | FUN_14010b290 | 124 | 2 | 0 internal callees, 10 branches, 40 instrs |
| `14010b310` | FUN_14010b310 | 10869 | 6 | 32 internal callees, 374 branches, 2705 instrs |
| `14010e540` | FUN_14010e540 | 87 | 37 | 0 internal callees, 5 branches, 31 instrs |
| `14010e5a0` | FUN_14010e5a0 | 76 | 44 | 0 internal callees, 5 branches, 27 instrs |
| `14010e5f0` | FUN_14010e5f0 | 73 | 16 | 0 internal callees, 6 branches, 25 instrs |
| `14010e640` | FUN_14010e640 | 62 | 19 | 0 internal callees, 3 branches, 18 instrs |
| `14010e680` | FUN_14010e680 | 62 | 11 | 0 internal callees, 3 branches, 18 instrs |
| `14010e6c0` | FUN_14010e6c0 | 70 | 2 | 0 internal callees, 3 branches, 20 instrs |
| `14010e710` | FUN_14010e710 | 234 | 2 | 2 internal callees, 10 branches, 70 instrs |
| `14010e800` | FUN_14010e800 | 343 | 3 | 1 internal callees, 24 branches, 103 instrs |
| `14010e970` | FUN_14010e970 | 199 | 4 | 0 internal callees, 15 branches, 62 instrs |
| `14010ea90` | FUN_14010ea90 | 271 | 3 | 2 internal callees, 16 branches, 85 instrs |
| `14010eba0` | FUN_14010eba0 | 101 | 9 | 0 internal callees, 9 branches, 32 instrs |
| `14010ec10` | FUN_14010ec10 | 165 | 2 | 0 internal callees, 16 branches, 56 instrs |
| `14010ecc0` | FUN_14010ecc0 | 147 | 2 | 0 internal callees, 8 branches, 45 instrs |
| `14010ed60` | FUN_14010ed60 | 284 | 1 | 1 internal callees, 21 branches, 96 instrs |
| `14010ee80` | FUN_14010ee80 | 820 | 0 | text: "Delta" |
| `14010f240` | FUN_14010f240 | 199 | 0 | 0 internal callees, 9 branches, 58 instrs |
| `14010f3b0` | FUN_14010f3b0 | 304 | 2 | 0 internal callees, 13 branches, 89 instrs |
| `14010f4e0` | FUN_14010f4e0 | 152 | 0 | 2 internal callees, 0 branches, 38 instrs |
| `14010f580` | FUN_14010f580 | 272 | 0 | 1 internal callees, 0 branches, 48 instrs |
| `14010f6c0` | FUN_14010f6c0 | 622 | 1 | 2 internal callees, 24 branches, 187 instrs |
| `14010f930` | FUN_14010f930 | 575 | 2 | 2 internal callees, 23 branches, 165 instrs |
| `14010fb70` | FUN_14010fb70 | 296 | 2 | 1 internal callees, 12 branches, 93 instrs |
| `14010fca0` | FUN_14010fca0 | 331 | 4 | 2 internal callees, 9 branches, 100 instrs |
| `14010fdf0` | FUN_14010fdf0 | 1545 | 0 | 11 internal callees, 71 branches, 415 instrs |
| `140110400` | FUN_140110400 | 77 | 0 | 1 internal callees, 2 branches, 24 instrs |
| `140110450` | FUN_140110450 | 792 | 1 | 1 internal callees, 27 branches, 208 instrs |
| `140110770` | FUN_140110770 | 159 | 0 | 1 internal callees, 6 branches, 48 instrs |
| `140110810` | FUN_140110810 | 284 | 0 | 4 internal callees, 7 branches, 76 instrs |
| `140110930` | FUN_140110930 | 158 | 0 | 1 internal callees, 4 branches, 45 instrs |
| `1401109d0` | FUN_1401109d0 | 147 | 0 | 1 internal callees, 4 branches, 45 instrs |
| `140110a70` | FUN_140110a70 | 130 | 6 | 1 internal callees, 2 branches, 37 instrs |
| `140110b00` | FUN_140110b00 | 185 | 4 | 1 internal callees, 3 branches, 58 instrs |
| `140110bc0` | FUN_140110bc0 | 129 | 4 | 1 internal callees, 2 branches, 36 instrs |
| `140110c50` | FUN_140110c50 | 354 | 1 | 2 internal callees, 11 branches, 102 instrs |
| `140110dc0` | FUN_140110dc0 | 502 | 1 | 1 internal callees, 21 branches, 153 instrs |
| `140110fc0` | FUN_140110fc0 | 396 | 2 | 1 internal callees, 12 branches, 115 instrs |
| `140111150` | FUN_140111150 | 311 | 2 | 0 internal callees, 19 branches, 98 instrs |
| `1401112d0` | FUN_1401112d0 | 690 | 0 | 3 internal callees, 13 branches, 172 instrs |
| `140111590` | FUN_140111590 | 156 | 2 | 1 internal callees, 3 branches, 46 instrs |
| `140111630` | FUN_140111630 | 136 | 2 | 2 internal callees, 4 branches, 33 instrs |
| `1401116c0` | FUN_1401116c0 | 392 | 1 | 3 internal callees, 9 branches, 109 instrs |
| `140111850` | FUN_140111850 | 1336 | 1 | 5 internal callees, 40 branches, 357 instrs |
| `140111d90` | FUN_140111d90 | 626 | 1 | 5 internal callees, 33 branches, 176 instrs |
| `140112010` | FUN_140112010 | 598 | 1 | 2 internal callees, 24 branches, 152 instrs |
| `140112270` | FUN_140112270 | 130 | 1 | 0 internal callees, 5 branches, 40 instrs |
| `140112300` | FUN_140112300 | 1081 | 2 | 1 internal callees, 55 branches, 297 instrs |
| `140112740` | FUN_140112740 | 254 | 2 | 0 internal callees, 13 branches, 78 instrs |
| `140112840` | FUN_140112840 | 535 | 2 | 0 internal callees, 41 branches, 166 instrs |
| `140112a60` | FUN_140112a60 | 488 | 2 | 2 internal callees, 15 branches, 146 instrs |
| `140112c50` | FUN_140112c50 | 150 | 2 | 0 internal callees, 8 branches, 47 instrs |
| `140112d10` | FUN_140112d10 | 90 | 0 | 2 internal callees, 0 branches, 25 instrs |
| `140112d90` | FUN_140112d90 | 371 | 0 | 3 internal callees, 12 branches, 99 instrs |
| `140112f10` | FUN_140112f10 | 83 | 0 | 1 internal callees, 1 branches, 24 instrs |
| `140112f80` | FUN_140112f80 | 438 | 0 | 3 internal callees, 13 branches, 89 instrs |
| `140113140` | FUN_140113140 | 32 | 0 | 0 internal callees, 0 branches, 10 instrs |
| `140113170` | FUN_140113170 | 88 | 0 | 2 internal callees, 3 branches, 28 instrs |
| `140113200` | FUN_140113200 | 461 | 0 | 5 internal callees, 15 branches, 126 instrs |
| `1401133d0` | FUN_1401133d0 | 391 | 4 | 0 internal callees, 17 branches, 123 instrs |
| `140113560` | FUN_140113560 | 546 | 3 | 3 internal callees, 18 branches, 165 instrs |
| `140113790` | FUN_140113790 | 382 | 1 | 3 internal callees, 15 branches, 102 instrs |
| `140113910` | FUN_140113910 | 682 | 2 | 3 internal callees, 18 branches, 202 instrs |
| `140113bc0` | FUN_140113bc0 | 829 | 1 | 3 internal callees, 25 branches, 243 instrs |
| `140113f00` | FUN_140113f00 | 1722 | 1 | 0 internal callees, 93 branches, 508 instrs |
| `1401145c0` | FUN_1401145c0 | 154 | 5 | 0 internal callees, 6 branches, 44 instrs |
| `140114660` | FUN_140114660 | 340 | 1 | 1 internal callees, 17 branches, 97 instrs |
| `1401147c0` | FUN_1401147c0 | 440 | 0 | 0 internal callees, 23 branches, 128 instrs |
| `1401149f0` | FUN_1401149f0 | 155 | 1 | 0 internal callees, 7 branches, 46 instrs |
| `140114a90` | FUN_140114a90 | 451 | 2 | 3 internal callees, 18 branches, 142 instrs |
| `140114c60` | FUN_140114c60 | 426 | 2 | 2 internal callees, 18 branches, 137 instrs |
| `140114e10` | FUN_140114e10 | 208 | 4 | 0 internal callees, 8 branches, 55 instrs |
| `140114ee0` | FUN_140114ee0 | 450 | 1 | 1 internal callees, 8 branches, 105 instrs |
| `1401150b0` | FUN_1401150b0 | 352 | 2 | 2 internal callees, 9 branches, 85 instrs |
| `140115310` | FUN_140115310 | 437 | 0 | 0 internal callees, 23 branches, 131 instrs |
| `140115500` | FUN_140115500 | 245 | 0 | 0 internal callees, 8 branches, 76 instrs |
| `140115660` | FUN_140115660 | 551 | 0 | 10 internal callees, 17 branches, 147 instrs |
| `140115890` | FUN_140115890 | 167 | 0 | 1 internal callees, 8 branches, 52 instrs |
| `140115940` | FUN_140115940 | 70 | 0 | 1 internal callees, 1 branches, 19 instrs |
| `140115990` | FUN_140115990 | 97 | 0 | 1 internal callees, 2 branches, 24 instrs |
| `140115a00` | FUN_140115a00 | 153 | 0 | 1 internal callees, 6 branches, 42 instrs |
| `140115aa0` | FUN_140115aa0 | 888 | 0 | 7 internal callees, 25 branches, 216 instrs |
| `140115e20` | FUN_140115e20 | 183 | 0 | 1 internal callees, 7 branches, 50 instrs |
| `140115ee0` | FUN_140115ee0 | 70 | 0 | 1 internal callees, 1 branches, 19 instrs |
| `140115f30` | FUN_140115f30 | 70 | 0 | 1 internal callees, 1 branches, 19 instrs |
| `140115f80` | FUN_140115f80 | 259 | 0 | 1 internal callees, 6 branches, 61 instrs |
| `140116090` | FUN_140116090 | 322 | 0 | 4 internal callees, 7 branches, 81 instrs |
| `1401161e0` | FUN_1401161e0 | 70 | 0 | 1 internal callees, 1 branches, 19 instrs |
| `140116730` | FUN_140116730 | 2595 | 0 | 5 internal callees, 131 branches, 706 instrs |
| `140117160` | FUN_140117160 | 626 | 0 | 2 internal callees, 9 branches, 130 instrs |
| `1401173e0` | FUN_1401173e0 | 560 | 8 | 5 internal callees, 34 branches, 163 instrs |
| `140117610` | FUN_140117610 | 877 | 0 | 8 internal callees, 36 branches, 227 instrs |
| `140117980` | FUN_140117980 | 49 | 0 | 1 internal callees, 0 branches, 12 instrs |
| `1401179d0` | FUN_1401179d0 | 704 | 0 | 5 internal callees, 19 branches, 188 instrs |
| `140117c90` | FUN_140117c90 | 649 | 0 | 7 internal callees, 18 branches, 160 instrs |
| `140117f20` | FUN_140117f20 | 459 | 0 | 4 internal callees, 10 branches, 131 instrs |
| `1401180f0` | FUN_1401180f0 | 67 | 0 | 2 internal callees, 1 branches, 17 instrs |
| `140118140` | FUN_140118140 | 359 | 0 | 0 internal callees, 15 branches, 103 instrs |
| `1401182b0` | FUN_1401182b0 | 1204 | 0 | 5 internal callees, 21 branches, 310 instrs |
| `140118770` | FUN_140118770 | 1306 | 0 | 5 internal callees, 37 branches, 336 instrs |
| `140118c90` | FUN_140118c90 | 67 | 0 | 2 internal callees, 1 branches, 17 instrs |
| `140118ce0` | FUN_140118ce0 | 204 | 0 | 0 internal callees, 5 branches, 55 instrs |
| `140118db0` | FUN_140118db0 | 312 | 2 | 1 internal callees, 17 branches, 85 instrs |
| `140118ef0` | FUN_140118ef0 | 333 | 0 | 1 internal callees, 5 branches, 72 instrs |
| `140119040` | FUN_140119040 | 527 | 2 | 3 internal callees, 24 branches, 145 instrs |
| `140119270` | FUN_140119270 | 540 | 0 | 1 internal callees, 16 branches, 148 instrs |
| `140119490` | FUN_140119490 | 564 | 0 | 0 internal callees, 18 branches, 155 instrs |
| `1401196d0` | FUN_1401196d0 | 114 | 0 | 1 internal callees, 5 branches, 35 instrs |
| `140119750` | FUN_140119750 | 139 | 0 | 1 internal callees, 1 branches, 38 instrs |
| `1401197e0` | FUN_1401197e0 | 509 | 0 | 2 internal callees, 21 branches, 138 instrs |
| `140119ae0` | FUN_140119ae0 | 71 | 0 | 2 internal callees, 1 branches, 21 instrs |
| `140119b30` | FUN_140119b30 | 364 | 0 | 1 internal callees, 23 branches, 104 instrs |
| `140119ca0` | FUN_140119ca0 | 217 | 0 | 0 internal callees, 14 branches, 55 instrs |
| `140119d80` | FUN_140119d80 | 378 | 0 | 3 internal callees, 22 branches, 99 instrs |
| `140119f00` | FUN_140119f00 | 136 | 0 | text: "CHARSET_REGISTRY" |
| `140119fb0` | FUN_140119fb0 | 180 | 0 | 1 internal callees, 6 branches, 48 instrs |
| `14011a100` | FUN_14011a100 | 540 | 1 | 1 internal callees, 20 branches, 151 instrs |
| `14011a400` | FUN_14011a400 | 460 | 0 | 0 internal callees, 22 branches, 128 instrs |
| `14011a630` | FUN_14011a630 | 1075 | 0 | 1 internal callees, 45 branches, 291 instrs |
| `14011aa70` | FUN_14011aa70 | 461 | 0 | 1 internal callees, 19 branches, 126 instrs |
| `14011ac40` | FUN_14011ac40 | 665 | 0 | 2 internal callees, 33 branches, 183 instrs |
| `14011af00` | FUN_14011af00 | 225 | 0 | 1 internal callees, 7 branches, 60 instrs |
| `14011b040` | FUN_14011b040 | 209 | 0 | 0 internal callees, 5 branches, 59 instrs |
| `14011b140` | FUN_14011b140 | 724 | 0 | 1 internal callees, 22 branches, 197 instrs |
| `14011b420` | FUN_14011b420 | 280 | 0 | 0 internal callees, 5 branches, 76 instrs |
| `14011b540` | FUN_14011b540 | 339 | 0 | 0 internal callees, 11 branches, 99 instrs |
| `14011b6e0` | FUN_14011b6e0 | 279 | 0 | 1 internal callees, 8 branches, 76 instrs |
| `14011b880` | FUN_14011b880 | 205 | 0 | 0 internal callees, 5 branches, 61 instrs |
| `14011b9d0` | FUN_14011b9d0 | 451 | 0 | 1 internal callees, 12 branches, 130 instrs |
| `14011bba0` | FUN_14011bba0 | 26 | 0 | 1 internal callees, 0 branches, 7 instrs |
| `14011bbc0` | FUN_14011bbc0 | 90 | 0 | 2 internal callees, 3 branches, 30 instrs |
| `14011bc60` | FUN_14011bc60 | 428 | 0 | 1 internal callees, 11 branches, 124 instrs |
| `14011be10` | FUN_14011be10 | 26 | 0 | 1 internal callees, 0 branches, 7 instrs |
| `14011be30` | FUN_14011be30 | 90 | 0 | 2 internal callees, 3 branches, 30 instrs |
| `14011bed0` | FUN_14011bed0 | 53 | 0 | 1 internal callees, 2 branches, 15 instrs |
| `14011bf50` | FUN_14011bf50 | 882 | 0 | 1 internal callees, 25 branches, 247 instrs |
| `14011c2f0` | FUN_14011c2f0 | 199 | 0 | 3 internal callees, 6 branches, 61 instrs |
| `14011c3c0` | FUN_14011c3c0 | 219 | 0 | 3 internal callees, 5 branches, 66 instrs |
| `14011c4a0` | FUN_14011c4a0 | 219 | 0 | 1 internal callees, 5 branches, 59 instrs |
| `14011c580` | FUN_14011c580 | 350 | 0 | 3 internal callees, 8 branches, 103 instrs |
| `14011c6e0` | FUN_14011c6e0 | 821 | 0 | 5 internal callees, 27 branches, 243 instrs |
| `14011ca20` | FUN_14011ca20 | 78 | 0 | 0 internal callees, 1 branches, 19 instrs |
| `14011ca90` | FUN_14011ca90 | 430 | 1 | 4 internal callees, 25 branches, 126 instrs |
| `14011cc60` | FUN_14011cc60 | 388 | 1 | 1 internal callees, 19 branches, 122 instrs |
| `14011cdf0` | FUN_14011cdf0 | 263 | 2 | 5 internal callees, 8 branches, 86 instrs |
| `14011cf00` | FUN_14011cf00 | 278 | 2 | 5 internal callees, 9 branches, 89 instrs |
| `14011d020` | FUN_14011d020 | 788 | 1 | 9 internal callees, 25 branches, 197 instrs |
| `14011d340` | FUN_14011d340 | 391 | 4 | 7 internal callees, 16 branches, 104 instrs |
| `14011d4d0` | FUN_14011d4d0 | 710 | 1 | 0 internal callees, 4 branches, 195 instrs |
| `14011d7e0` | FUN_14011d7e0 | 1674 | 1 | 7 internal callees, 96 branches, 475 instrs |
| `14011ded0` | FUN_14011ded0 | 568 | 1 | 10 internal callees, 27 branches, 140 instrs |
| `14011e110` | FUN_14011e110 | 39 | 0 | 1 internal callees, 0 branches, 13 instrs |
| `14011e140` | FUN_14011e140 | 448 | 2 | 1 internal callees, 16 branches, 140 instrs |
| `14011e300` | FUN_14011e300 | 298 | 2 | 0 internal callees, 11 branches, 86 instrs |
| `14011e430` | FUN_14011e430 | 431 | 2 | 1 internal callees, 14 branches, 131 instrs |
| `14011e5e0` | FUN_14011e5e0 | 249 | 2 | 0 internal callees, 6 branches, 69 instrs |
| `14011e6e0` | FUN_14011e6e0 | 155 | 3 | 0 internal callees, 5 branches, 44 instrs |
| `14011e780` | FUN_14011e780 | 151 | 3 | 0 internal callees, 5 branches, 44 instrs |
| `14011e820` | FUN_14011e820 | 71 | 1 | 0 internal callees, 2 branches, 22 instrs |
| `14011e870` | FUN_14011e870 | 102 | 1 | 1 internal callees, 2 branches, 29 instrs |
| `14011e8e0` | FUN_14011e8e0 | 140 | 3 | 0 internal callees, 5 branches, 41 instrs |
| `14011e970` | FUN_14011e970 | 277 | 1 | 1 internal callees, 8 branches, 81 instrs |
| `14011ea90` | FUN_14011ea90 | 235 | 2 | 1 internal callees, 5 branches, 66 instrs |
| `14011eb80` | FUN_14011eb80 | 1262 | 2 | 2 internal callees, 51 branches, 353 instrs |
| `14011f070` | FUN_14011f070 | 310 | 2 | 1 internal callees, 19 branches, 95 instrs |
| `14011f1b0` | FUN_14011f1b0 | 301 | 2 | 0 internal callees, 11 branches, 84 instrs |
| `14011f2e0` | FUN_14011f2e0 | 773 | 1 | 5 internal callees, 16 branches, 181 instrs |
| `14011f5f0` | FUN_14011f5f0 | 524 | 1 | 3 internal callees, 17 branches, 140 instrs |
| `14011f800` | FUN_14011f800 | 521 | 1 | 5 internal callees, 23 branches, 138 instrs |
| `14011fa10` | FUN_14011fa10 | 33 | 0 | 1 internal callees, 0 branches, 7 instrs |
| `14011fa40` | FUN_14011fa40 | 159 | 0 | 1 internal callees, 4 branches, 49 instrs |
| `14011fae0` | FUN_14011fae0 | 178 | 1 | 1 internal callees, 4 branches, 54 instrs |
| `14011fba0` | FUN_14011fba0 | 576 | 0 | 0 internal callees, 22 branches, 182 instrs |
| `14011fde0` | FUN_14011fde0 | 786 | 1 | 5 internal callees, 38 branches, 214 instrs |
| `140120160` | FUN_140120160 | 472 | 0 | 0 internal callees, 17 branches, 137 instrs |
| `140120340` | FUN_140120340 | 405 | 1 | 1 internal callees, 5 branches, 106 instrs |
| `1401204e0` | FUN_1401204e0 | 1214 | 2 | 1 internal callees, 39 branches, 325 instrs |
| `1401209f0` | FUN_1401209f0 | 1595 | 1 | 15 internal callees, 59 branches, 441 instrs |
| `140121030` | FUN_140121030 | 79 | 0 | 1 internal callees, 0 branches, 23 instrs |
| `140121080` | FUN_140121080 | 35 | 0 | 1 internal callees, 0 branches, 11 instrs |
| `1401210b0` | FUN_1401210b0 | 28 | 0 | 1 internal callees, 0 branches, 9 instrs |
| `1401210d0` | FUN_1401210d0 | 31 | 0 | 1 internal callees, 0 branches, 10 instrs |
| `1401210f0` | FUN_1401210f0 | 578 | 0 | 2 internal callees, 19 branches, 121 instrs |
| `140121340` | FUN_140121340 | 70 | 0 | 0 internal callees, 0 branches, 15 instrs |
| `140121390` | FUN_140121390 | 35 | 0 | 1 internal callees, 0 branches, 9 instrs |
| `1401213c0` | FUN_1401213c0 | 22 | 0 | 1 internal callees, 0 branches, 5 instrs |
| `1401213e0` | FUN_1401213e0 | 22 | 0 | 1 internal callees, 0 branches, 5 instrs |
| `140121400` | FUN_140121400 | 1280 | 3 | 7 internal callees, 33 branches, 337 instrs |
| `140121900` | FUN_140121900 | 520 | 1 | 5 internal callees, 9 branches, 114 instrs |
| `140121b10` | FUN_140121b10 | 129 | 1 | 4 internal callees, 4 branches, 35 instrs |
| `140121ba0` | FUN_140121ba0 | 315 | 2 | 1 internal callees, 6 branches, 82 instrs |
| `140121d00` | FUN_140121d00 | 185 | 2 | 1 internal callees, 6 branches, 45 instrs |
| `140121dc0` | FUN_140121dc0 | 481 | 1 | 2 internal callees, 12 branches, 133 instrs |
| `140121fb0` | FUN_140121fb0 | 655 | 1 | 2 internal callees, 24 branches, 190 instrs |
| `140122240` | FUN_140122240 | 738 | 3 | 2 internal callees, 12 branches, 201 instrs |
| `140122530` | FUN_140122530 | 469 | 4 | 1 internal callees, 4 branches, 134 instrs |
| `140122710` | FUN_140122710 | 161 | 8 | 1 internal callees, 6 branches, 40 instrs |
| `1401227c0` | FUN_1401227c0 | 493 | 1 | 1 internal callees, 16 branches, 122 instrs |
| `1401229d0` | FUN_1401229d0 | 112 | 0 | 0 internal callees, 5 branches, 38 instrs |
| `140122a40` | FUN_140122a40 | 147 | 0 | 0 internal callees, 6 branches, 48 instrs |
| `140122ae0` | FUN_140122ae0 | 200 | 2 | 2 internal callees, 1 branches, 44 instrs |
| `140122bb0` | FUN_140122bb0 | 2059 | 0 | text: "SPACING" |
| `1401233c0` | FUN_1401233c0 | 71 | 0 | 1 internal callees, 0 branches, 22 instrs |
| `140123410` | FUN_140123410 | 227 | 0 | 1 internal callees, 5 branches, 72 instrs |
| `140123500` | FUN_140123500 | 344 | 0 | 2 internal callees, 10 branches, 89 instrs |
| `140123660` | FUN_140123660 | 208 | 0 | 1 internal callees, 9 branches, 61 instrs |
| `140123760` | FUN_140123760 | 152 | 2 | 2 internal callees, 1 branches, 42 instrs |
| `140123800` | FUN_140123800 | 1294 | 5 | api: FUN_1400d49e0 · text: "COMMENT" |
| `140123d10` | FUN_140123d10 | 187 | 4 | 0 internal callees, 6 branches, 53 instrs |
| `140123dd0` | FUN_140123dd0 | 224 | 5 | 0 internal callees, 7 branches, 60 instrs |
| `140123eb0` | FUN_140123eb0 | 142 | 9 | 0 internal callees, 5 branches, 39 instrs |
| `140123f40` | FUN_140123f40 | 166 | 4 | 0 internal callees, 5 branches, 44 instrs |
| `140123ff0` | FUN_140123ff0 | 369 | 1 | 1 internal callees, 25 branches, 118 instrs |
| `140124170` | FUN_140124170 | 153 | 2 | 1 internal callees, 5 branches, 45 instrs |
| `140124210` | FUN_140124210 | 199 | 3 | 0 internal callees, 7 branches, 55 instrs |
| `1401242e0` | FUN_1401242e0 | 592 | 12 | 2 internal callees, 31 branches, 172 instrs |
| `140124530` | FUN_140124530 | 2641 | 0 | text: "COMMENT" |
| `140124f90` | FUN_140124f90 | 744 | 0 | text: "ENDPROPERTIES" |
| `140125280` | FUN_140125280 | 2201 | 0 | api: FUN_1400d49e0 · text: "COMMENT" |
| `140125b60` | FUN_140125b60 | 805 | 1 | 4 internal callees, 27 branches, 191 instrs |
| `140125e90` | FUN_140125e90 | 485 | 2 | 2 internal callees, 12 branches, 125 instrs |
| `140126080` | FUN_140126080 | 893 | 1 | text: "SLANT" |
| `140126400` | FUN_140126400 | 645 | 1 | 5 internal callees, 20 branches, 165 instrs |
| `1401266b0` | FUN_1401266b0 | 64 | 1 | api: _malloc_base |
| `1401266f0` | FUN_1401266f0 | 194 | 1 | 4 internal callees, 3 branches, 58 instrs |
| `1401267d0` | FUN_1401267d0 | 36 | 0 | 1 internal callees, 0 branches, 12 instrs |
| `140126800` | FUN_140126800 | 100 | 0 | 2 internal callees, 3 branches, 30 instrs |
| `140126890` | FUN_140126890 | 300 | 1 | text: "1.1.4" |
| `1401269c0` | FUN_1401269c0 | 622 | 1 | text: "1.1.4" |
| `140126da0` | FUN_140126da0 | 23 | 4 | 1 internal callees, 0 branches, 6 instrs |
| `140126dc0` | FUN_140126dc0 | 354 | 2 | 5 internal callees, 18 branches, 99 instrs |
| `140126f30` | FUN_140126f30 | 72 | 1 | 1 internal callees, 0 branches, 21 instrs |
| `140126f80` | FUN_140126f80 | 271 | 2 | 2 internal callees, 11 branches, 73 instrs |
| `140127090` | FUN_140127090 | 314 | 3 | 4 internal callees, 10 branches, 90 instrs |
| `1401271d0` | thunk_FUN_1400d3bb0 | 5 | 3 | 1 internal callees, 0 branches, 1 instrs |
| `1401271e0` | FUN_1401271e0 | 155 | 0 | 2 internal callees, 2 branches, 41 instrs |
| `140127290` | FUN_140127290 | 1199 | 3 | 1 internal callees, 42 branches, 323 instrs |
| `140127740` | FUN_140127740 | 1037 | 2 | text: "unknown compression method" |
| `140127b90` | FUN_140127b90 | 228 | 6 | 0 internal callees, 8 branches, 69 instrs |
| `140127c80` | FUN_140127c80 | 492 | 2 | api: FUN_1400d3bb0 |
| `140127e70` | FUN_140127e70 | 185 | 2 | 0 internal callees, 6 branches, 59 instrs |
| `140127f30` | FUN_140127f30 | 3066 | 1 | text: "invalid block type" |
| `140128b60` | FUN_140128b60 | 123 | 2 | 0 internal callees, 5 branches, 42 instrs |
| `140128be0` | FUN_140128be0 | 1296 | 1 | text: "invalid distance code" |
| `140129120` | FUN_140129120 | 99 | 1 | 0 internal callees, 1 branches, 27 instrs |
| `140129190` | FUN_140129190 | 289 | 7 | 1 internal callees, 7 branches, 93 instrs |
| `1401292c0` | FUN_1401292c0 | 515 | 1 | 5 internal callees, 15 branches, 128 instrs |
| `1401294d0` | FUN_1401294d0 | 895 | 1 | 6 internal callees, 38 branches, 231 instrs |
| `140129850` | FUN_140129850 | 205 | 0 | 2 internal callees, 2 branches, 51 instrs |
| `140129920` | FUN_140129920 | 336 | 0 | 4 internal callees, 9 branches, 88 instrs |
| `140129a70` | FUN_140129a70 | 353 | 4 | 1 internal callees, 13 branches, 108 instrs |
| `140129be0` | FUN_140129be0 | 860 | 1 | 6 internal callees, 39 branches, 231 instrs |
| `140129f40` | FUN_140129f40 | 173 | 6 | 1 internal callees, 5 branches, 46 instrs |
| `140129ff0` | FUN_140129ff0 | 1234 | 1 | 2 internal callees, 38 branches, 363 instrs |
| `14012a4e0` | FUN_14012a4e0 | 91 | 1 | 1 internal callees, 2 branches, 28 instrs |
| `14012a540` | FUN_14012a540 | 40 | 1 | 0 internal callees, 1 branches, 9 instrs |
| `14012a568` | FUN_14012a568 | 84 | 1 | 2 internal callees, 1 branches, 22 instrs |
| `14012a5bc` | FUN_14012a5bc | 84 | 1 | 2 internal callees, 1 branches, 22 instrs |
| `14012a610` | FUN_14012a610 | 98 | 2 | 1 internal callees, 4 branches, 31 instrs |
| `14012a674` | FUN_14012a674 | 300 | 1 | 0 internal callees, 13 branches, 86 instrs |
| `14012a7a0` | FUN_14012a7a0 | 42 | 1 | 2 internal callees, 0 branches, 14 instrs |
| `14012a7cc` | FUN_14012a7cc | 5 | 1 | 0 internal callees, 0 branches, 3 instrs |
| `14012a7d4` | FrameUnwindToEmptyState | 100 | 1 | __FrameHandler3 ·  |
| `14012a838` | FrameUnwindToEmptyState | 50 | 1 | __FrameHandler4 ·  |
| `14012a954` | FUN_14012a954 | 33 | 1 | 0 internal callees, 1 branches, 11 instrs |
| `14012a978` | FUN_14012a978 | 309 | 2 | 2 internal callees, 11 branches, 92 instrs |
| `14012aab0` | FUN_14012aab0 | 384 | 2 | 1 internal callees, 4 branches, 102 instrs |
| `14012ae54` | FUN_14012ae54 | 489 | 2 | 0 internal callees, 2 branches, 117 instrs |
| `14012b040` | _CreateFrameInfo | 58 | 2 | 1 internal callees, 2 branches, 18 instrs |
| `14012b07c` | FUN_14012b07c | 82 | 4 | 2 internal callees, 5 branches, 25 instrs |
| `14012b0d0` | FUN_14012b0d0 | 18 | 34 | 1 internal callees, 0 branches, 5 instrs |
| `14012b0e4` | FUN_14012b0e4 | 18 | 23 | 1 internal callees, 0 branches, 5 instrs |
| `14012b0f8` | FUN_14012b0f8 | 24 | 2 | 1 internal callees, 0 branches, 8 instrs |
| `14012b110` | FUN_14012b110 | 24 | 2 | 1 internal callees, 0 branches, 8 instrs |
| `14012b128` | __CxxFrameHandler3 | 134 | 1 | api: FUN_14012db64 |
| `14012b1b0` | FUN_14012b1b0 | 200 | 1 | 3 internal callees, 0 branches, 47 instrs |
| `14012b278` | FUN_14012b278 | 114 | 7 | 2 internal callees, 10 branches, 35 instrs |
| `14012b2ec` | FUN_14012b2ec | 3 | 1 | 0 internal callees, 1 branches, 1 instrs |
| `14012b2f0` | _IsExceptionObjectToBeDestroyed | 47 | 4 | 1 internal callees, 4 branches, 17 instrs |
| `14012b320` | __AdjustPointer | 35 | 8 | 0 internal callees, 1 branches, 11 instrs |
| `14012b344` | FUN_14012b344 | 101 | 2 | 2 internal callees, 5 branches, 28 instrs |
| `14012b3ac` | FUN_14012b3ac | 18 | 2 | 1 internal callees, 0 branches, 5 instrs |
| `14012b3c0` | FUN_14012b3c0 | 18 | 2 | 1 internal callees, 0 branches, 5 instrs |
| `14012b3d4` | Unwind@14012b3d4 | 9 | 0 | 1 internal callees, 0 branches, 2 instrs |
| `14012b3e0` | FUN_14012b3e0 | 126 | 18 | api: _malloc_base FUN_14014aa00 |
| `14012b460` | FUN_14012b460 | 40 | 3 | api: FUN_14014aa00 |
| `14012b488` | FUN_14012b488 | 9 | 1 | 0 internal callees, 0 branches, 3 instrs |
| `14012b494` | purecall | 25 | 5 | 3 internal callees, 1 branches, 6 instrs |
| `14012b4b0` | FUN_14012b4b0 | 302 | 6 | 0 internal callees, 11 branches, 90 instrs |
| `14012b5e0` | FUN_14012b5e0 | 175 | 6 | 0 internal callees, 13 branches, 54 instrs |
| `14012b690` | FUN_14012b690 | 126 | 12 | 0 internal callees, 2 branches, 37 instrs |
| `14012b7c0` | __uncaught_exception | 30 | 0 | 1 internal callees, 1 branches, 10 instrs |
| `14012b7e0` | FUN_14012b7e0 | 532 | 1 | 0 internal callees, 37 branches, 154 instrs |
| `14012b9f4` | __vcrt_initialize | 40 | 1 | 3 internal callees, 4 branches, 14 instrs |
| `14012ba1c` | __vcrt_uninitialize | 25 | 3 | 2 internal callees, 1 branches, 8 instrs |
| `14012bc50` | FUN_14012bc50 | 21 | 1 | 1 internal callees, 1 branches, 7 instrs |
| `14012bc68` | FUN_14012bc68 | 499 | 4 | 0 internal callees, 37 branches, 151 instrs |
| `14012be5c` | longjmp | 40 | 2 | 2 internal callees, 0 branches, 12 instrs |
| `14012be84` | FUN_14012be84 | 31 | 0 | api: FUN_14014aa00 |
| `14012bea4` | FUN_14012bea4 | 24 | 108 | 2 internal callees, 1 branches, 7 instrs |
| `14012bfdc` | __vcrt_initialize_ptd | 71 | 1 | 3 internal callees, 3 branches, 18 instrs |
| `14012c024` | FUN_14012c024 | 37 | 2 | 1 internal callees, 1 branches, 9 instrs |
| `14012c04c` | FUN_14012c04c | 39 | 1 | 1 internal callees, 1 branches, 12 instrs |
| `14012c074` | GetUnwindTryBlock | 41 | 2 | __FrameHandler3 ·  |
| `14012c0a0` | SetState | 12 | 3 | __FrameHandler3 ·  |
| `14012c0ac` | SetUnwindTryBlock | 59 | 1 | __FrameHandler3 ·  |
| `14012c0e8` | FUN_14012c0e8 | 8 | 5 | 1 internal callees, 0 branches, 2 instrs |
| `14012c0f0` | FUN_14012c0f0 | 8 | 2 | 1 internal callees, 0 branches, 2 instrs |
| `14012c0f8` | FUN_14012c0f8 | 101 | 3 | 1 internal callees, 7 branches, 33 instrs |
| `14012c160` | FUN_14012c160 | 237 | 2 | 0 internal callees, 5 branches, 64 instrs |
| `14012c250` | FUN_14012c250 | 491 | 1 | 6 internal callees, 37 branches, 141 instrs |
| `14012c444` | FUN_14012c444 | 494 | 1 | 6 internal callees, 37 branches, 141 instrs |
| `14012c63c` | FUN_14012c63c | 186 | 1 | 5 internal callees, 7 branches, 54 instrs |
| `14012c6fc` | FUN_14012c6fc | 187 | 1 | 5 internal callees, 7 branches, 54 instrs |
| `14012c7c0` | FUN_14012c7c0 | 214 | 2 | 4 internal callees, 1 branches, 58 instrs |
| `14012c898` | FUN_14012c898 | 214 | 2 | 4 internal callees, 1 branches, 58 instrs |
| `14012c970` | FUN_14012c970 | 1259 | 1 | 20 internal callees, 47 branches, 311 instrs |
| `14012ce60` | FUN_14012ce60 | 1331 | 1 | 20 internal callees, 45 branches, 325 instrs |
| `14012d904` | FUN_14012d904 | 287 | 2 | 3 internal callees, 23 branches, 89 instrs |
| `14012da24` | FUN_14012da24 | 319 | 1 | 3 internal callees, 24 branches, 97 instrs |
| `14012db64` | FUN_14012db64 | 556 | 0 | 10 internal callees, 33 branches, 144 instrs |
| `14012dd94` | FUN_14012dd94 | 676 | 1 | 10 internal callees, 30 branches, 168 instrs |
| `14012e03c` | thunk_FUN_14012db64 | 5 | 2 | 1 internal callees, 1 branches, 1 instrs |
| `14012e044` | FUN_14012e044 | 75 | 2 | 2 internal callees, 0 branches, 18 instrs |
| `14012e090` | FUN_14012e090 | 130 | 2 | 1 internal callees, 2 branches, 37 instrs |
| `14012e114` | FUN_14012e114 | 228 | 3 | 0 internal callees, 2 branches, 57 instrs |
| `14012e1f8` | bad_exception | 60 | 0 | std::bad_exception ·  |
| `14012e234` | bad_exception | 33 | 2 | std::bad_exception ·  · text: "bad exception" |
| `14012e258` | FUN_14012e258 | 382 | 0 | 7 internal callees, 8 branches, 96 instrs |
| `14012e444` | FUN_14012e444 | 450 | 0 | 9 internal callees, 10 branches, 112 instrs |
| `14012e684` | DecompHandler | 392 | 5 | FH4::HandlerMap4 ·  |
| `14012e80c` | FUN_14012e80c | 149 | 2 | 1 internal callees, 11 branches, 42 instrs |
| `14012e8a4` | ExFilterRethrowFH4 | 48 | 1 | 2 internal callees, 1 branches, 16 instrs |
| `14012e8d4` | FUN_14012e8d4 | 361 | 2 | 7 internal callees, 14 branches, 105 instrs |
| `14012ea60` | FUN_14012ea60 | 752 | 2 | 11 internal callees, 16 branches, 176 instrs |
| `14012ed6c` | GetHandlerSearchState | 150 | 1 | __FrameHandler3 ·  |
| `14012ee04` | FUN_14012ee04 | 230 | 3 | 4 internal callees, 7 branches, 70 instrs |
| `14012eeec` | FUN_14012eeec | 136 | 2 | 2 internal callees, 6 branches, 41 instrs |
| `14012ef74` | ReadEntry | 158 | 5 | FH4::UWMap4 ·  |
| `14012f014` | FUN_14012f014 | 9 | 2 | 0 internal callees, 1 branches, 3 instrs |
| `14012f020` | FUN_14012f020 | 15 | 2 | 0 internal callees, 1 branches, 5 instrs |
| `14012f030` | FUN_14012f030 | 206 | 1 | 1 internal callees, 7 branches, 69 instrs |
| `14012f100` | FUN_14012f100 | 176 | 1 | 1 internal callees, 9 branches, 51 instrs |
| `14012f1b0` | __vcrt_initialize_locks | 70 | 1 | 2 internal callees, 3 branches, 22 instrs |
| `14012f260` | FUN_14012f260 | 27 | 7 | 1 internal callees, 0 branches, 5 instrs |
| `14012f280` | FUN_14012f280 | 1 | 1 | 0 internal callees, 0 branches, 1 instrs |
| `14012f290` | FUN_14012f290 | 1 | 4 | 0 internal callees, 0 branches, 1 instrs |
| `14012f294` | __except_validate_context_record | 55 | 5 | 0 internal callees, 3 branches, 13 instrs |
| `14012f2cc` | __except_validate_jump_buffer | 63 | 1 | 0 internal callees, 4 branches, 17 instrs |
| `14012f630` | _CallSettingFrame | 64 | 3 | 2 internal callees, 0 branches, 16 instrs |
| `14012f670` | FUN_14012f670 | 42 | 1 | 2 internal callees, 0 branches, 11 instrs |
| `14012f6a0` | FUN_14012f6a0 | 38 | 1 | 1 internal callees, 0 branches, 9 instrs |
| `14012f6d0` | _CallSettingFrameEncoded | 71 | 1 | 2 internal callees, 0 branches, 17 instrs |
| `14012f9a8` | FUN_14012f9a8 | 8 | 1 | 0 internal callees, 0 branches, 2 instrs |
| `14012f9b0` | FUN_14012f9b0 | 155 | 1 | 2 internal callees, 4 branches, 39 instrs |
| `14012fa4c` | FUN_14012fa4c | 182 | 58 | api: _guard_dispatch_icall |
| `14012fb04` | FUN_14012fb04 | 30 | 167 | 1 internal callees, 0 branches, 9 instrs |
| `14012fb6c` | operator()<> | 61 | 1 | 3 internal callees, 0 branches, 19 instrs |
| `14012fbac` | FUN_14012fbac | 431 | 1 | 4 internal callees, 23 branches, 120 instrs |
| `14012fd5c` | FUN_14012fd5c | 438 | 1 | 4 internal callees, 23 branches, 121 instrs |
| `14012ff14` | FUN_14012ff14 | 168 | 5 | 2 internal callees, 7 branches, 42 instrs |
| `14012ffbc` | FUN_14012ffbc | 172 | 3 | 2 internal callees, 7 branches, 42 instrs |
| `140130068` | is_wide_character_specifier<wchar_t> | 62 | 3 | __crt_stdio_output ·  |
| `1401300a8` | FUN_1401300a8 | 692 | 1 | 3 internal callees, 49 branches, 225 instrs |
| `14013035c` | FUN_14013035c | 1898 | 1 | 3 internal callees, 130 branches, 476 instrs |
| `140130ac8` | FUN_140130ac8 | 515 | 2 | 4 internal callees, 31 branches, 145 instrs |
| `140130ccc` | FUN_140130ccc | 521 | 1 | 4 internal callees, 31 branches, 146 instrs |
| `140130ed8` | FUN_140130ed8 | 515 | 2 | 4 internal callees, 31 branches, 145 instrs |
| `1401310dc` | FUN_1401310dc | 521 | 1 | 4 internal callees, 31 branches, 146 instrs |
| `1401312e8` | FUN_1401312e8 | 515 | 2 | 4 internal callees, 31 branches, 145 instrs |
| `1401314ec` | FUN_1401314ec | 521 | 1 | 4 internal callees, 31 branches, 146 instrs |
| `1401316f8` | FUN_1401316f8 | 109 | 1 | 0 internal callees, 5 branches, 34 instrs |
| `140131768` | FUN_140131768 | 132 | 1 | 0 internal callees, 5 branches, 37 instrs |
| `1401317ec` | FUN_1401317ec | 170 | 1 | 0 internal callees, 6 branches, 53 instrs |
| `140131898` | FUN_140131898 | 189 | 1 | 0 internal callees, 6 branches, 56 instrs |
| `140131958` | FUN_140131958 | 132 | 1 | 0 internal callees, 6 branches, 43 instrs |
| `1401319dc` | FUN_1401319dc | 160 | 1 | 0 internal callees, 6 branches, 46 instrs |
| `140131a7c` | FUN_140131a7c | 109 | 1 | 0 internal callees, 5 branches, 34 instrs |
| `140131aec` | FUN_140131aec | 134 | 1 | 0 internal callees, 5 branches, 37 instrs |
| `140131b74` | FUN_140131b74 | 176 | 1 | 0 internal callees, 6 branches, 53 instrs |
| `140131c24` | FUN_140131c24 | 195 | 1 | 0 internal callees, 6 branches, 56 instrs |
| `140131ce8` | FUN_140131ce8 | 132 | 1 | 0 internal callees, 6 branches, 43 instrs |
| `140131d6c` | FUN_140131d6c | 160 | 1 | 0 internal callees, 6 branches, 46 instrs |
| `140131e0c` | FUN_140131e0c | 284 | 1 | 5 internal callees, 0 branches, 67 instrs |
| `140131f28` | FUN_140131f28 | 106 | 2 | 0 internal callees, 9 branches, 42 instrs |
| `140131f94` | FUN_140131f94 | 141 | 3 | 1 internal callees, 3 branches, 41 instrs |
| `140132024` | FUN_140132024 | 142 | 2 | 1 internal callees, 3 branches, 41 instrs |
| `1401320b4` | FUN_1401320b4 | 897 | 1 | 7 internal callees, 57 branches, 244 instrs |
| `140132438` | FUN_140132438 | 871 | 1 | 5 internal callees, 58 branches, 238 instrs |
| `1401327a0` | FUN_1401327a0 | 878 | 1 | 5 internal callees, 56 branches, 235 instrs |
| `140132b10` | FUN_140132b10 | 698 | 1 | 4 internal callees, 50 branches, 195 instrs |
| `140132dcc` | FUN_140132dcc | 708 | 1 | 4 internal callees, 48 branches, 192 instrs |
| `140133090` | FUN_140133090 | 391 | 1 | 2 internal callees, 35 branches, 106 instrs |
| `140133218` | FUN_140133218 | 391 | 2 | 2 internal callees, 35 branches, 106 instrs |
| `1401333a0` | FUN_1401333a0 | 429 | 2 | 2 internal callees, 35 branches, 106 instrs |
| `140133550` | FUN_140133550 | 1336 | 2 | 14 internal callees, 101 branches, 414 instrs |
| `140133a88` | FUN_140133a88 | 1133 | 3 | 13 internal callees, 89 branches, 354 instrs |
| `140133ef8` | FUN_140133ef8 | 1397 | 3 | 13 internal callees, 101 branches, 421 instrs |
| `140134470` | FUN_140134470 | 124 | 2 | text: "(null)" |
| `1401344ec` | FUN_1401344ec | 115 | 1 | text: "(null)" |
| `140134560` | FUN_140134560 | 601 | 2 | 4 internal callees, 25 branches, 168 instrs |
| `1401347bc` | FUN_1401347bc | 634 | 1 | 4 internal callees, 25 branches, 171 instrs |
| `140134a38` | FUN_140134a38 | 210 | 2 | 1 internal callees, 9 branches, 60 instrs |
| `140134b0c` | FUN_140134b0c | 196 | 1 | 3 internal callees, 4 branches, 52 instrs |
| `140134bd0` | FUN_140134bd0 | 182 | 3 | 2 internal callees, 15 branches, 61 instrs |
| `140134c88` | FUN_140134c88 | 153 | 2 | text: "(null)" |
| `140134d24` | FUN_140134d24 | 154 | 1 | text: "(null)" |
| `140134dc0` | FUN_140134dc0 | 192 | 1 | 2 internal callees, 10 branches, 59 instrs |
| `140134e80` | FUN_140134e80 | 118 | 28 | 3 internal callees, 1 branches, 30 instrs |
| `140134ef8` | validate_stream_is_ansi_if_required | 155 | 2 | __acrt_stdio_char_traits<char> ·  |
| `140134f94` | write_string | 163 | 4 | __crt_stdio_output::string_output_adapter<char> ·  |
| `140135038` | write_string | 165 | 2 | __crt_stdio_output::string_output_adapter<wchar_t> ·  |
| `1401350e0` | FUN_1401350e0 | 207 | 4 | 1 internal callees, 12 branches, 68 instrs |
| `1401351b0` | FUN_1401351b0 | 292 | 1 | 3 internal callees, 9 branches, 80 instrs |
| `1401352d4` | FUN_1401352d4 | 593 | 9 | 5 internal callees, 30 branches, 157 instrs |
| `140135528` | FUN_140135528 | 273 | 3 | 3 internal callees, 12 branches, 77 instrs |
| `14013563c` | FUN_14013563c | 601 | 2 | 5 internal callees, 30 branches, 158 instrs |
| `140135898` | FUN_140135898 | 273 | 7 | 3 internal callees, 12 branches, 77 instrs |
| `1401359b0` | FUN_1401359b0 | 131 | 20 | 2 internal callees, 6 branches, 38 instrs |
| `140135a40` | FUN_140135a40 | 126 | 81 | 2 internal callees, 6 branches, 36 instrs |
| `140135ac0` | FUN_140135ac0 | 53 | 4 | 0 internal callees, 4 branches, 17 instrs |
| `140135af8` | parse_floating_point<> | 166 | 1 | 5 internal callees, 7 branches, 42 instrs |
| `140135ba0` | parse_floating_point<> | 166 | 1 | 5 internal callees, 7 branches, 42 instrs |
| `140135c48` | parse_floating_point<> | 166 | 1 | 5 internal callees, 7 branches, 42 instrs |
| `140135cf0` | parse_floating_point<> | 166 | 1 | 5 internal callees, 7 branches, 42 instrs |
| `140135d98` | FUN_140135d98 | 1988 | 2 | 6 internal callees, 163 branches, 656 instrs |
| `14013655c` | FUN_14013655c | 4209 | 2 | 6 internal callees, 331 branches, 1206 instrs |
| `1401375d0` | FUN_1401375d0 | 430 | 1 | text: "INITY" |
| `140137780` | FUN_140137780 | 527 | 1 | text: "INITY" |
| `140137990` | FUN_140137990 | 610 | 1 | 3 internal callees, 44 branches, 187 instrs |
| `140137bf4` | FUN_140137bf4 | 707 | 1 | 3 internal callees, 47 branches, 208 instrs |
| `140137eb8` | FUN_140137eb8 | 121 | 1 | 0 internal callees, 7 branches, 35 instrs |
| `140137f34` | FUN_140137f34 | 142 | 1 | 0 internal callees, 8 branches, 39 instrs |
| `140137fc4` | FUN_140137fc4 | 121 | 1 | 0 internal callees, 7 branches, 35 instrs |
| `140138040` | FUN_140138040 | 142 | 1 | text: "NAN)" |
| `1401380d0` | FUN_1401380d0 | 357 | 2 | 2 internal callees, 20 branches, 97 instrs |
| `140138238` | FUN_140138238 | 472 | 2 | 2 internal callees, 20 branches, 108 instrs |
| `140138410` | FUN_140138410 | 1076 | 1 | 6 internal callees, 81 branches, 338 instrs |
| `140138844` | FUN_140138844 | 254 | 1 | 2 internal callees, 8 branches, 69 instrs |
| `140138944` | FUN_140138944 | 2312 | 1 | 6 internal callees, 162 branches, 595 instrs |
| `14013924c` | FUN_14013924c | 254 | 1 | 2 internal callees, 8 branches, 69 instrs |
| `14013934c` | FUN_14013934c | 161 | 1 | 3 internal callees, 7 branches, 47 instrs |
| `1401393f0` | FUN_1401393f0 | 155 | 1 | 3 internal callees, 7 branches, 47 instrs |
| `14013948c` | FUN_14013948c | 167 | 1 | 3 internal callees, 7 branches, 48 instrs |
| `140139534` | FUN_140139534 | 161 | 1 | 3 internal callees, 7 branches, 48 instrs |
| `1401395d8` | FUN_1401395d8 | 417 | 2 | 2 internal callees, 33 branches, 124 instrs |
| `14013977c` | FUN_14013977c | 476 | 2 | 4 internal callees, 36 branches, 142 instrs |
| `140139958` | FUN_140139958 | 477 | 2 | 3 internal callees, 34 branches, 138 instrs |
| `140139b38` | FUN_140139b38 | 452 | 2 | 3 internal callees, 35 branches, 136 instrs |
| `140139cfc` | FUN_140139cfc | 83 | 4 | 1 internal callees, 3 branches, 26 instrs |
| `140139d50` | FUN_140139d50 | 89 | 4 | 1 internal callees, 4 branches, 27 instrs |
| `140139dac` | _LocaleUpdate | 155 | 21 | _LocaleUpdate ·  |
| `140139e48` | FUN_140139e48 | 98 | 6 | 0 internal callees, 6 branches, 33 instrs |
| `140139eac` | FUN_140139eac | 107 | 6 | 0 internal callees, 6 branches, 35 instrs |
| `140139f18` | FUN_140139f18 | 455 | 1 | text: "__crt_strtox::floating_point_value::as_float" |
| `14013a0e0` | FUN_14013a0e0 | 397 | 1 | text: "__crt_strtox::floating_point_value::as_float" |
| `14013a270` | FUN_14013a270 | 56 | 1 | text: "minkernel\crts\ucrt\inc\corecrt_internal_strtox.h" |
| `14013a2ac` | FUN_14013a2ac | 56 | 1 | text: "minkernel\crts\ucrt\inc\corecrt_internal_strtox.h" |
| `14013a2e8` | FUN_14013a2e8 | 950 | 3 | 1 internal callees, 53 branches, 286 instrs |
| `14013a6a0` | FUN_14013a6a0 | 351 | 1 | 1 internal callees, 13 branches, 114 instrs |
| `14013a800` | FUN_14013a800 | 7424 | 2 | 11 internal callees, 300 branches, 1815 instrs |
| `14013c500` | convert_hexadecimal_string_to_floating_type_common | 172 | 2 | __crt_strtox ·  |
| `14013c5b0` | FUN_14013c5b0 | 1164 | 3 | 1 internal callees, 44 branches, 333 instrs |
| `14013ca3c` | FUN_14013ca3c | 179 | 10 | 0 internal callees, 27 branches, 69 instrs |
| `14013caf0` | FUN_14013caf0 | 241 | 1 | 4 internal callees, 18 branches, 72 instrs |
| `14013cbe4` | process | 234 | 1 | __crt_stdio_input::input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>_> ·  |
| `14013ccd0` | process_conversion_specifier | 286 | 1 | __crt_stdio_input::input_processor<char,__crt_stdio_input::string_input_adapter<char>_> ·  |
| `14013cdf0` | process_conversion_specifier | 289 | 1 | __crt_stdio_input::input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>_> ·  |
| `14013cf14` | process_floating_point_specifier | 110 | 1 | __crt_stdio_input::input_processor<char,__crt_stdio_input::string_input_adapter<char>_> ·  |
| `14013cf84` | process_floating_point_specifier | 117 | 1 | __crt_stdio_input::input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>_> ·  |
| `14013cffc` | process_integer_specifier | 182 | 1 | __crt_stdio_input::input_processor<char,__crt_stdio_input::string_input_adapter<char>_> ·  |
| `14013d0b4` | process_integer_specifier | 189 | 1 | __crt_stdio_input::input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>_> ·  |
| `14013d174` | FUN_14013d174 | 133 | 1 | 1 internal callees, 11 branches, 44 instrs |
| `14013d1fc` | FUN_14013d1fc | 181 | 1 | 3 internal callees, 15 branches, 60 instrs |
| `14013d2b4` | process_state | 192 | 1 | __crt_stdio_input::input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>_> ·  |
| `14013d374` | process_string_specifier | 137 | 1 | __crt_stdio_input::input_processor<char,__crt_stdio_input::string_input_adapter<char>_> ·  |
| `14013d400` | process_string_specifier | 144 | 1 | __crt_stdio_input::input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>_> ·  |
| `14013d490` | FUN_14013d490 | 457 | 1 | 1 internal callees, 46 branches, 128 instrs |
| `14013d65c` | FUN_14013d65c | 456 | 1 | 1 internal callees, 46 branches, 128 instrs |
| `14013d824` | FUN_14013d824 | 159 | 1 | 1 internal callees, 9 branches, 51 instrs |
| `14013d8c4` | FUN_14013d8c4 | 591 | 1 | 1 internal callees, 45 branches, 158 instrs |
| `14013db14` | FUN_14013db14 | 269 | 1 | 0 internal callees, 24 branches, 78 instrs |
| `14013dc24` | FUN_14013dc24 | 295 | 1 | 0 internal callees, 24 branches, 75 instrs |
| `14013dd4c` | FUN_14013dd4c | 406 | 1 | 0 internal callees, 19 branches, 113 instrs |
| `14013dee4` | FUN_14013dee4 | 531 | 1 | 4 internal callees, 22 branches, 149 instrs |
| `14013e0f8` | FUN_14013e0f8 | 106 | 3 | 2 internal callees, 1 branches, 30 instrs |
| `14013e164` | FUN_14013e164 | 115 | 2 | 2 internal callees, 1 branches, 33 instrs |
| `14013e1d8` | write_character | 150 | 1 | __crt_stdio_input::input_processor<char,__crt_stdio_input::string_input_adapter<char>_> ·  |
| `14013e270` | FUN_14013e270 | 169 | 1 | 2 internal callees, 9 branches, 52 instrs |
| `14013e31c` | FUN_14013e31c | 122 | 2 | 3 internal callees, 9 branches, 37 instrs |
| `14013e398` | FUN_14013e398 | 116 | 2 | 3 internal callees, 9 branches, 37 instrs |
| `14013e40c` | FUN_14013e40c | 292 | 2 | 6 internal callees, 4 branches, 73 instrs |
| `14013e530` | FUN_14013e530 | 277 | 1 | 6 internal callees, 4 branches, 73 instrs |
| `14013e648` | FUN_14013e648 | 118 | 5 | 2 internal callees, 7 branches, 37 instrs |
| `14013e6c0` | memcpy_s | 135 | 25 | 4 internal callees, 10 branches, 43 instrs |
| `14013e748` | FUN_14013e748 | 30 | 16 | api: _guard_dispatch_icall |
| `14013e978` | FUN_14013e978 | 10 | 1 | 1 internal callees, 0 branches, 3 instrs |
| `14013e990` | wcsncmp | 52 | 23 | 0 internal callees, 5 branches, 20 instrs |
| `14013e9d0` | FUN_14013e9d0 | 360 | 13 | 2 internal callees, 8 branches, 91 instrs |
| `14013eb40` | FUN_14013eb40 | 401 | 17 | 2 internal callees, 8 branches, 101 instrs |
| `14013ece0` | FUN_14013ece0 | 22 | 10 | 2 internal callees, 1 branches, 5 instrs |
| `14013ed00` | FUN_14013ed00 | 605 | 1 | 2 internal callees, 8 branches, 115 instrs |
| `14013ef60` | FUN_14013ef60 | 260 | 1 | 5 internal callees, 9 branches, 66 instrs |
| `14013f204` | FUN_14013f204 | 18 | 21 | 1 internal callees, 0 branches, 6 instrs |
| `14013f218` | FUN_14013f218 | 239 | 1 | 5 internal callees, 12 branches, 66 instrs |
| `14013f310` | FUN_14013f310 | 568 | 1 | 5 internal callees, 14 branches, 125 instrs |
| `14013f560` | FUN_14013f560 | 458 | 16 | 2 internal callees, 12 branches, 106 instrs |
| `14013f660` | thunk_FUN_14014aa00 | 5 | 41 | 1 internal callees, 1 branches, 1 instrs |
| `14013f670` | _malloc_base | 5 | 16 | 1 internal callees, 1 branches, 1 instrs |
| `14013fa70` | convert_to_stat_mode | 315 | 2 | text: ".exe" |
| `14013fbac` | FUN_14013fbac | 96 | 2 | 2 internal callees, 7 branches, 32 instrs |
| `14013fdb4` | FUN_14013fdb4 | 258 | 6 | 5 internal callees, 13 branches, 71 instrs |
| `14013feb8` | FUN_14013feb8 | 111 | 1 | 0 internal callees, 2 branches, 33 instrs |
| `14013ff28` | FUN_14013ff28 | 836 | 1 | api: FUN_14015020c common_gmtime_s<__int64> |
| `140140270` | thunk_FUN_14013ff28 | 7 | 2 | 1 internal callees, 0 branches, 2 instrs |
| `140140278` | common_fsopen<char> | 185 | 1 | 6 internal callees, 9 branches, 50 instrs |
| `140140334` | common_fsopen<char> | 5 | 1 | 1 internal callees, 1 branches, 1 instrs |
| `14014033c` | FUN_14014033c | 11 | 7 | 1 internal callees, 0 branches, 2 instrs |
| `140140348` | FUN_140140348 | 207 | 3 | 0 internal callees, 13 branches, 60 instrs |
| `140140418` | FUN_140140418 | 37 | 20 | 3 internal callees, 0 branches, 13 instrs |
| `140140440` | FUN_140140440 | 34 | 3 | 1 internal callees, 0 branches, 11 instrs |
| `140140464` | FUN_140140464 | 35 | 25 | 1 internal callees, 0 branches, 9 instrs |
| `140140488` | FUN_140140488 | 35 | 266 | 1 internal callees, 0 branches, 9 instrs |
| `1401404ac` | FUN_1401404ac | 41 | 2 | 2 internal callees, 2 branches, 15 instrs |
| `1401404d8` | FUN_1401404d8 | 122 | 1 | 5 internal callees, 4 branches, 39 instrs |
| `140140554` | FUN_140140554 | 165 | 1 | 7 internal callees, 6 branches, 51 instrs |
| `1401405fc` | FUN_1401405fc | 152 | 122 | 2 internal callees, 4 branches, 40 instrs |
| `140140694` | FUN_140140694 | 156 | 1 | 3 internal callees, 10 branches, 56 instrs |
| `140140730` | FUN_140140730 | 225 | 1 | 3 internal callees, 8 branches, 64 instrs |
| `140140814` | FUN_140140814 | 64 | 1 | 3 internal callees, 0 branches, 20 instrs |
| `140140854` | common_flush_all | 93 | 3 | 1 internal callees, 0 branches, 26 instrs |
| `1401408b4` | FUN_1401408b4 | 140 | 6 | 2 internal callees, 6 branches, 47 instrs |
| `140140940` | FUN_140140940 | 210 | 2 | 5 internal callees, 10 branches, 62 instrs |
| `140140a14` | common_flush_all | 7 | 2 | 1 internal callees, 0 branches, 2 instrs |
| `140140a1c` | fflush | 103 | 4 | 2 internal callees, 6 branches, 30 instrs |
| `140140a84` | FUN_140140a84 | 618 | 1 | 7 internal callees, 34 branches, 181 instrs |
| `140140cf0` | fread | 29 | 82 | 1 internal callees, 0 branches, 8 instrs |
| `140140d10` | fread_s | 165 | 1 | 6 internal callees, 5 branches, 48 instrs |
| `140140db8` | operator()<> | 63 | 1 | 3 internal callees, 0 branches, 19 instrs |
| `140140df8` | FUN_140140df8 | 126 | 1 | 3 internal callees, 0 branches, 35 instrs |
| `140140e78` | FUN_140140e78 | 156 | 1 | 2 internal callees, 4 branches, 45 instrs |
| `140140f14` | FUN_140140f14 | 529 | 1 | 6 internal callees, 26 branches, 155 instrs |
| `140141128` | FUN_140141128 | 161 | 54 | 2 internal callees, 4 branches, 42 instrs |
| `1401411cc` | FUN_1401411cc | 214 | 0 | api: _fgetc_nolock |
| `1401412a4` | thunk_FUN_1401411cc | 5 | 6 | 1 internal callees, 1 branches, 1 instrs |
| `1401412ac` | FUN_1401412ac | 155 | 2 | 4 internal callees, 3 branches, 46 instrs |
| `140141348` | FUN_140141348 | 250 | 1 | 1 internal callees, 13 branches, 75 instrs |
| `140141444` | FUN_140141444 | 234 | 1 | api: FUN_140141760 FUN_140153660 |
| `140141530` | FUN_140141530 | 152 | 2 | 2 internal callees, 4 branches, 40 instrs |
| `1401415c8` | FUN_1401415c8 | 155 | 13 | 2 internal callees, 4 branches, 41 instrs |
| `140141664` | FUN_140141664 | 141 | 1 | 4 internal callees, 3 branches, 40 instrs |
| `1401416f4` | FUN_1401416f4 | 107 | 1 | 4 internal callees, 2 branches, 32 instrs |
| `140141760` | FUN_140141760 | 336 | 2 | api: FUN_140153540 |
| `1401418b0` | FUN_1401418b0 | 347 | 1 | api: FUN_140153540 |
| `140141b94` | FUN_140141b94 | 85 | 2 | 0 internal callees, 5 branches, 28 instrs |
| `140141bec` | FUN_140141bec | 154 | 1 | 2 internal callees, 4 branches, 40 instrs |
| `140141c88` | thunk_FUN_140141760 | 5 | 1 | 1 internal callees, 1 branches, 1 instrs |
| `140141c90` | FUN_140141c90 | 152 | 6 | 2 internal callees, 4 branches, 40 instrs |
| `140141d28` | FUN_140141d28 | 106 | 1 | 2 internal callees, 6 branches, 29 instrs |
| `140141d94` | FUN_140141d94 | 156 | 1 | text: "Visual C++ CRT: Not enough memory to complete call to strerror." |
| `140141e40` | FUN_140141e40 | 49 | 1 | 2 internal callees, 3 branches, 13 instrs |
| `140141e80` | FUN_140141e80 | 132 | 10 | 2 internal callees, 10 branches, 48 instrs |
| `140141f10` | FUN_140141f10 | 346 | 2 | 5 internal callees, 14 branches, 89 instrs |
| `14014206c` | FUN_14014206c | 226 | 7 | 5 internal callees, 12 branches, 61 instrs |
| `140142150` | FUN_140142150 | 316 | 14 | 6 internal callees, 13 branches, 94 instrs |
| `14014228c` | FUN_14014228c | 226 | 2 | 5 internal callees, 12 branches, 61 instrs |
| `140142370` | operator()<> | 61 | 1 | 3 internal callees, 0 branches, 19 instrs |
| `1401423b0` | FUN_1401423b0 | 231 | 1 | 4 internal callees, 6 branches, 62 instrs |
| `140142498` | FUN_140142498 | 309 | 1 | 3 internal callees, 12 branches, 85 instrs |
| `1401425d0` | fsetpos | 53 | 1 | 3 internal callees, 2 branches, 15 instrs |
| `140142608` | fgetpos | 75 | 1 | 3 internal callees, 3 branches, 23 instrs |
| `140142654` | _fgetc_nolock | 67 | 1 | 3 internal callees, 3 branches, 20 instrs |
| `140142698` | _fgetc_nolock | 5 | 1 | 1 internal callees, 1 branches, 1 instrs |
| `1401426a0` | FUN_1401426a0 | 275 | 2 | 7 internal callees, 10 branches, 76 instrs |
| `1401427b4` | FUN_1401427b4 | 286 | 1 | 4 internal callees, 16 branches, 89 instrs |
| `1401428d4` | ungetc | 88 | 2 | 5 internal callees, 2 branches, 27 instrs |
| `14014292c` | FUN_14014292c | 356 | 1 | 6 internal callees, 13 branches, 102 instrs |
| `140142a90` | FUN_140142a90 | 22 | 7 | 1 internal callees, 1 branches, 7 instrs |
| `140142aa8` | FUN_140142aa8 | 152 | 1 | 2 internal callees, 4 branches, 40 instrs |
| `140142c60` | FUN_140142c60 | 17 | 5 | 0 internal callees, 0 branches, 5 instrs |
| `140142cd0` | _get_stream_buffer_pointers | 71 | 1 | 2 internal callees, 5 branches, 22 instrs |
| `140142d60` | FUN_140142d60 | 68 | 23 | 0 internal callees, 4 branches, 20 instrs |
| `140142db0` | FUN_140142db0 | 100 | 6 | 0 internal callees, 4 branches, 22 instrs |
| `140142e20` | FUN_140142e20 | 423 | 1 | 2 internal callees, 8 branches, 90 instrs |
| `140142fd0` | FUN_140142fd0 | 22 | 2 | 2 internal callees, 1 branches, 5 instrs |
| `140142ff0` | thunk_FUN_14014db60 | 5 | 12 | 1 internal callees, 1 branches, 1 instrs |
| `140143000` | FUN_140143000 | 10 | 16 | 0 internal callees, 0 branches, 3 instrs |
| `1401430e0` | _calloc_base | 5 | 2 | 1 internal callees, 1 branches, 1 instrs |
| `1401430e8` | operator()<> | 61 | 1 | 3 internal callees, 0 branches, 19 instrs |
| `140143128` | FUN_140143128 | 669 | 1 | 8 internal callees, 25 branches, 183 instrs |
| `1401433c8` | setlocale | 76 | 3 | 2 internal callees, 0 branches, 21 instrs |
| `140143414` | FUN_140143414 | 47 | 4 | 2 internal callees, 0 branches, 11 instrs |
| `140143444` | FUN_140143444 | 50 | 3 | 2 internal callees, 0 branches, 11 instrs |
| `140143abc` | __pctype_func | 47 | 10 | 2 internal callees, 0 branches, 11 instrs |
| `140143be0` | isalpha | 171 | 2 | 3 internal callees, 4 branches, 47 instrs |
| `140143c90` | isdigit | 166 | 1 | 3 internal callees, 4 branches, 47 instrs |
| `140143d40` | islower | 166 | 1 | 3 internal callees, 4 branches, 47 instrs |
| `140143df0` | isspace | 166 | 3 | 3 internal callees, 4 branches, 47 instrs |
| `140143ea0` | isupper | 166 | 1 | 3 internal callees, 4 branches, 47 instrs |
| `140143f50` | FUN_140143f50 | 141 | 1 | api: _malloc_base |
| `140143fe0` | __crt_time_is_leap_year<> | 90 | 6 | 0 internal callees, 3 branches, 32 instrs |
| `140144040` | FUN_140144040 | 385 | 3 | 0 internal callees, 25 branches, 123 instrs |
| `1401441d0` | FUN_1401441d0 | 518 | 9 | 0 internal callees, 33 branches, 157 instrs |
| `1401443d8` | FUN_1401443d8 | 307 | 1 | 3 internal callees, 11 branches, 79 instrs |
| `14014450c` | toupper | 42 | 1 | 1 internal callees, 3 branches, 14 instrs |
| `140144540` | __strncnt | 21 | 4 | 0 internal callees, 3 branches, 9 instrs |
| `140144560` | FUN_140144560 | 40 | 3 | 2 internal callees, 2 branches, 11 instrs |
| `140144590` | FUN_140144590 | 106 | 10 | 2 internal callees, 7 branches, 34 instrs |
| `140144600` | FUN_140144600 | 287 | 1 | 5 internal callees, 11 branches, 74 instrs |
| `140144720` | FUN_140144720 | 88 | 4 | 0 internal callees, 5 branches, 31 instrs |
| `140144790` | FUN_140144790 | 36 | 6 | 3 internal callees, 3 branches, 9 instrs |
| `1401447c0` | FUN_1401447c0 | 475 | 1 | 7 internal callees, 20 branches, 125 instrs |
| `1401449a0` | FUN_1401449a0 | 87 | 1 | 0 internal callees, 3 branches, 25 instrs |
| `140144a00` | FUN_140144a00 | 36 | 24 | 3 internal callees, 3 branches, 9 instrs |
| `140144a30` | FUN_140144a30 | 450 | 1 | 7 internal callees, 20 branches, 116 instrs |
| `140144c00` | FUN_140144c00 | 517 | 1 | 9 internal callees, 24 branches, 140 instrs |
| `140144e10` | FUN_140144e10 | 123 | 1 | 3 internal callees, 5 branches, 39 instrs |
| `140144e90` | FUN_140144e90 | 197 | 1 | 4 internal callees, 6 branches, 47 instrs |
| `140144f58` | common_getenv<> | 93 | 0 | 6 internal callees, 3 branches, 26 instrs |
| `140144fb8` | FUN_140144fb8 | 137 | 1 | 2 internal callees, 10 branches, 45 instrs |
| `140145044` | FUN_140145044 | 152 | 1 | 2 internal callees, 10 branches, 48 instrs |
| `1401450dc` | FUN_1401450dc | 245 | 0 | 7 internal callees, 15 branches, 77 instrs |
| `1401451d4` | thunk_FUN_1401450dc | 5 | 2 | 1 internal callees, 1 branches, 1 instrs |
| `1401451dc` | common_getenv<> | 5 | 3 | 1 internal callees, 1 branches, 1 instrs |
| `1401451f0` | FUN_1401451f0 | 195 | 2 | 1 internal callees, 9 branches, 48 instrs |
| `1401452bc` | FUN_1401452bc | 363 | 2 | api: _guard_dispatch_icall |
| `140145428` | operator()<> | 56 | 1 | 3 internal callees, 0 branches, 18 instrs |
| `140145460` | FUN_140145460 | 186 | 1 | api: _guard_dispatch_icall |
| `140145698` | FUN_140145698 | 8 | 1 | 0 internal callees, 0 branches, 2 instrs |
| `1401456b0` | _cexit | 13 | 1 | 1 internal callees, 0 branches, 4 instrs |
| `1401456c0` | FUN_1401456c0 | 12 | 4 | 1 internal callees, 0 branches, 3 instrs |
| `1401456cc` | FUN_1401456cc | 59 | 1 | 1 internal callees, 1 branches, 15 instrs |
| `140145708` | FUN_140145708 | 10 | 2 | 1 internal callees, 0 branches, 3 instrs |
| `140145714` | FUN_140145714 | 418 | 2 | 0 internal callees, 36 branches, 130 instrs |
| `1401458b8` | __acrt_allocate_buffer_for_argv | 93 | 2 | 2 internal callees, 4 branches, 29 instrs |
| `140145a94` | FUN_140145a94 | 115 | 1 | 4 internal callees, 6 branches, 34 instrs |
| `140145b08` | FUN_140145b08 | 110 | 1 | 3 internal callees, 6 branches, 33 instrs |
| `140145b78` | FUN_140145b78 | 273 | 1 | 5 internal callees, 12 branches, 84 instrs |
| `140145c8c` | FUN_140145c8c | 285 | 1 | 5 internal callees, 12 branches, 86 instrs |
| `140145dac` | free_environment<> | 65 | 6 | 1 internal callees, 3 branches, 21 instrs |
| `140145df0` | FUN_140145df0 | 222 | 1 | api: FUN_140157290 |
| `140145ed0` | FUN_140145ed0 | 186 | 1 | api: FUN_1401575e8 |
| `140145f8c` | uninitialize_environment_internal<> | 26 | 1 | 1 internal callees, 1 branches, 7 instrs |
| `140145fa8` | uninitialize_environment_internal<> | 26 | 1 | 1 internal callees, 1 branches, 7 instrs |
| `140145fc4` | FUN_140145fc4 | 59 | 2 | 2 internal callees, 5 branches, 17 instrs |
| `140146000` | FUN_140146000 | 59 | 2 | 2 internal callees, 5 branches, 17 instrs |
| `14014603c` | FUN_14014603c | 67 | 1 | 3 internal callees, 0 branches, 13 instrs |
| `140146080` | thunk_FUN_140145b08 | 5 | 1 | 1 internal callees, 1 branches, 1 instrs |
| `140146088` | operator()<> | 59 | 1 | 3 internal callees, 0 branches, 19 instrs |
| `1401460c4` | operator()<> | 59 | 1 | 3 internal callees, 0 branches, 19 instrs |
| `140146100` | FUN_140146100 | 430 | 1 | 2 internal callees, 7 branches, 125 instrs |
| `1401462b0` | FUN_1401462b0 | 277 | 1 | api: _guard_dispatch_icall |
| `1401463c8` | FUN_1401463c8 | 15 | 1 | 1 internal callees, 0 branches, 3 instrs |
| `1401463d8` | FUN_1401463d8 | 67 | 1 | 1 internal callees, 0 branches, 17 instrs |
| `14014641c` | _initialize_onexit_table | 39 | 4 | 0 internal callees, 2 branches, 13 instrs |
| `140146444` | _register_onexit_function | 72 | 2 | 1 internal callees, 0 branches, 20 instrs |
| `1401464a0` | FUN_1401464a0 | 35 | 0 | 1 internal callees, 0 branches, 8 instrs |
| `1401464c4` | FUN_1401464c4 | 16 | 0 | 1 internal callees, 0 branches, 5 instrs |
| `1401464d4` | FUN_1401464d4 | 61 | 0 | 5 internal callees, 0 branches, 17 instrs |
| `14014651c` | FUN_14014651c | 64 | 0 | 1 internal callees, 2 branches, 17 instrs |
| `14014655c` | FUN_14014655c | 91 | 0 | 1 internal callees, 0 branches, 16 instrs |
| `1401465b8` | FUN_1401465b8 | 19 | 1 | 1 internal callees, 0 branches, 3 instrs |
| `1401465cc` | __acrt_uninitialize | 53 | 1 | api: common_flush_all |
| `140146610` | FUN_140146610 | 51 | 4 | api: _guard_dispatch_icall |
| `140146650` | FUN_140146650 | 8 | 1 | 0 internal callees, 0 branches, 2 instrs |
| `140146660` | FUN_140146660 | 55 | 1 | 2 internal callees, 0 branches, 17 instrs |
| `1401466a0` | _set_new_handler | 89 | 0 | 2 internal callees, 0 branches, 26 instrs |
| `14014670c` | FUN_14014670c | 7 | 2 | 0 internal callees, 0 branches, 2 instrs |
| `140146714` | FUN_140146714 | 7 | 1 | 0 internal callees, 0 branches, 2 instrs |
| `140146720` | FUN_140146720 | 32 | 2 | 0 internal callees, 0 branches, 9 instrs |
| `140146740` | FUN_140146740 | 8 | 1 | 0 internal callees, 0 branches, 2 instrs |
| `140146750` | FUN_140146750 | 47 | 2 | api: _guard_dispatch_icall |
| `140146780` | FUN_140146780 | 36 | 1 | 0 internal callees, 0 branches, 10 instrs |
| `1401467a4` | _get_wide_winmain_command_line | 84 | 1 | 0 internal callees, 7 branches, 27 instrs |
| `1401467f8` | FUN_1401467f8 | 54 | 3 | api: _guard_dispatch_icall |
| `140146830` | FUN_140146830 | 60 | 1 | api: _guard_dispatch_icall |
| `14014686c` | FUN_14014686c | 48 | 2 | 2 internal callees, 2 branches, 14 instrs |
| `14014689c` | _set_fmode | 61 | 1 | 2 internal callees, 3 branches, 15 instrs |
| `1401468dc` | FUN_1401468dc | 228 | 2 | 0 internal callees, 11 branches, 57 instrs |
| `1401469c0` | FUN_1401469c0 | 314 | 1 | 7 internal callees, 8 branches, 82 instrs |
| `140146afc` | operator()<<lambda_410d79af7f07d98d83a3f525b3859a53>,<lambda_3e16ef9562a7dcce91392c22ab16ea36>&___ptr64,<lambda_38119f0e861e05405d8a144b9b982f0a>_> | 110 | 1 | __crt_seh_guarded_call<void> ·  |
| `140146b6c` | operator()<<lambda_7f2adfce497ff2baa965cd4f576ecfd1>,<lambda_2a444430fde8c29194d880d93eed5e8f>&___ptr64,<lambda_8dff2cf36a5417162780cd64fa2883ef>&___ptr64> | 41 | 1 | __crt_seh_guarded_call<void> ·  |
| `140146b98` | operator() | 142 | 1 | <lambda_2a444430fde8c29194d880d93eed5e8f> ·  |
| `140146c28` | FUN_140146c28 | 118 | 1 | 2 internal callees, 2 branches, 34 instrs |
| `140146ca0` | FUN_140146ca0 | 129 | 2 | 4 internal callees, 5 branches, 38 instrs |
| `140146d24` | FUN_140146d24 | 12 | 1 | 0 internal callees, 0 branches, 3 instrs |
| `140146d30` | __acrt_uninitialize_locale | 46 | 0 | 1 internal callees, 0 branches, 12 instrs |
| `140146d60` | FUN_140146d60 | 161 | 1 | 3 internal callees, 3 branches, 42 instrs |
| `140146e04` | FUN_140146e04 | 355 | 1 | 4 internal callees, 24 branches, 99 instrs |
| `140146f68` | _configthreadlocale | 105 | 1 | 3 internal callees, 7 branches, 32 instrs |
| `140146fd4` | FUN_140146fd4 | 190 | 1 | 1 internal callees, 4 branches, 46 instrs |
| `140147094` | FUN_140147094 | 1151 | 2 | 15 internal callees, 51 branches, 305 instrs |
| `140147518` | FUN_140147518 | 103 | 4 | 2 internal callees, 3 branches, 37 instrs |
| `140147580` | _wsetlocale | 161 | 2 | 6 internal callees, 2 branches, 41 instrs |
| `140147624` | FUN_140147624 | 489 | 1 | text: "LC_COLLATE" |
| `140147810` | FUN_140147810 | 659 | 1 | text: "LC_COLLATE" |
| `140147aa8` | FUN_140147aa8 | 869 | 3 | api: _guard_dispatch_icall |
| `140147e10` | FUN_140147e10 | 507 | 1 | 7 internal callees, 29 branches, 147 instrs |
| `14014800c` | FUN_14014800c | 70 | 2 | 2 internal callees, 3 branches, 21 instrs |
| `140148054` | FUN_140148054 | 136 | 4 | 3 internal callees, 6 branches, 42 instrs |
| `1401480e0` | FUN_1401480e0 | 242 | 4 | 5 internal callees, 11 branches, 71 instrs |
| `1401481d4` | FUN_1401481d4 | 142 | 3 | 3 internal callees, 6 branches, 41 instrs |
| `140148264` | FUN_140148264 | 105 | 3 | 1 internal callees, 5 branches, 31 instrs |
| `1401482d0` | FUN_1401482d0 | 8 | 3 | 0 internal callees, 0 branches, 3 instrs |
| `1401482e0` | FUN_1401482e0 | 43 | 1 | 2 internal callees, 2 branches, 12 instrs |
| `14014830c` | FUN_14014830c | 8 | 1 | 0 internal callees, 0 branches, 2 instrs |
| `1401484c0` | FUN_1401484c0 | 292 | 1 | 6 internal callees, 9 branches, 69 instrs |
| `1401487f0` | ferror | 44 | 1 | 2 internal callees, 2 branches, 14 instrs |
| `140148820` | FUN_140148820 | 916 | 7 | 5 internal callees, 49 branches, 263 instrs |
| `140148bb8` | FUN_140148bb8 | 729 | 1 | 5 internal callees, 50 branches, 234 instrs |
| `140148e94` | FUN_140148e94 | 1946 | 2 | 5 internal callees, 133 branches, 490 instrs |
| `140149630` | FUN_140149630 | 731 | 1 | 6 internal callees, 45 branches, 229 instrs |
| `14014990c` | FUN_14014990c | 1921 | 1 | 6 internal callees, 126 branches, 480 instrs |
| `14014a090` | FUN_14014a090 | 177 | 12 | 2 internal callees, 5 branches, 48 instrs |
| `14014a144` | FUN_14014a144 | 179 | 1 | 2 internal callees, 5 branches, 48 instrs |
| `14014a1f8` | FUN_14014a1f8 | 177 | 3 | 2 internal callees, 5 branches, 48 instrs |
| `14014a2ac` | FUN_14014a2ac | 179 | 1 | 2 internal callees, 5 branches, 48 instrs |
| `14014a360` | FUN_14014a360 | 176 | 2 | 2 internal callees, 4 branches, 46 instrs |
| `14014a410` | operator()<> | 63 | 1 | 2 internal callees, 0 branches, 19 instrs |
| `14014a450` | operator()<> | 61 | 1 | 3 internal callees, 0 branches, 20 instrs |
| `14014a490` | operator()<> | 69 | 1 | 3 internal callees, 0 branches, 22 instrs |
| `14014a4d8` | operator()<> | 95 | 1 | 3 internal callees, 3 branches, 29 instrs |
| `14014a538` | construct_ptd_array | 205 | 1 | 2 internal callees, 0 branches, 48 instrs |
| `14014a608` | FUN_14014a608 | 32 | 0 | 2 internal callees, 1 branches, 11 instrs |
| `14014a628` | destroy_ptd_array | 245 | 1 | 3 internal callees, 1 branches, 60 instrs |
| `14014a7d8` | replace_current_thread_locale_nolock | 103 | 2 | 3 internal callees, 5 branches, 27 instrs |
| `14014a840` | FUN_14014a840 | 24 | 44 | 2 internal callees, 1 branches, 7 instrs |
| `14014aac0` | __acrt_update_locale_info | 49 | 16 | 1 internal callees, 2 branches, 14 instrs |
| `14014aaf4` | FUN_14014aaf4 | 53 | 1 | 1 internal callees, 2 branches, 15 instrs |
| `14014ab2c` | FUN_14014ab2c | 49 | 8 | 1 internal callees, 2 branches, 14 instrs |
| `14014ab60` | FUN_14014ab60 | 53 | 1 | 1 internal callees, 2 branches, 15 instrs |
| `14014ab98` | FUN_14014ab98 | 915 | 1 | 6 internal callees, 32 branches, 253 instrs |
| `14014af2c` | FUN_14014af2c | 260 | 2 | 3 internal callees, 2 branches, 64 instrs |
| `14014b030` | FUN_14014b030 | 480 | 2 | text: "e+000" |
| `14014b214` | FUN_14014b214 | 213 | 1 | 3 internal callees, 2 branches, 54 instrs |
| `14014b2ec` | FUN_14014b2ec | 333 | 2 | 3 internal callees, 18 branches, 103 instrs |
| `14014b43c` | FUN_14014b43c | 338 | 1 | 4 internal callees, 7 branches, 82 instrs |
| `14014b590` | should_round_up | 278 | 1 | 1 internal callees, 19 branches, 85 instrs |
| `14014b6a8` | FUN_14014b6a8 | 740 | 2 | 7 internal callees, 33 branches, 194 instrs |
| `14014bb40` | FUN_14014bb40 | 159 | 2 | 2 internal callees, 4 branches, 42 instrs |
| `14014bbe0` | FUN_14014bbe0 | 376 | 5 | 3 internal callees, 21 branches, 103 instrs |
| `14014bd58` | FUN_14014bd58 | 163 | 1 | 2 internal callees, 6 branches, 44 instrs |
| `14014bdfc` | FUN_14014bdfc | 56 | 2 | 0 internal callees, 3 branches, 24 instrs |
| `14014be34` | FUN_14014be34 | 445 | 3 | 4 internal callees, 21 branches, 130 instrs |
| `14014bff4` | FUN_14014bff4 | 163 | 5 | 3 internal callees, 6 branches, 49 instrs |
| `14014c098` | FUN_14014c098 | 71 | 1 | 1 internal callees, 3 branches, 20 instrs |
| `14014c0e0` | FUN_14014c0e0 | 437 | 4 | 1 internal callees, 21 branches, 123 instrs |
| `14014c298` | _fileno | 39 | 20 | 2 internal callees, 2 branches, 12 instrs |
| `14014c2c0` | FUN_14014c2c0 | 24 | 1 | 0 internal callees, 0 branches, 6 instrs |
| `14014c2d8` | FUN_14014c2d8 | 73 | 2 | 3 internal callees, 4 branches, 24 instrs |
| `14014c324` | FUN_14014c324 | 199 | 2 | 4 internal callees, 9 branches, 52 instrs |
| `14014c3ec` | FUN_14014c3ec | 61 | 2 | 1 internal callees, 2 branches, 20 instrs |
| `14014c634` | __acrt_initialize_lowio | 59 | 0 | 5 internal callees, 1 branches, 18 instrs |
| `14014c670` | __acrt_uninitialize_lowio | 64 | 0 | 1 internal callees, 2 branches, 18 instrs |
| `14014c71c` | _isctype_l | 264 | 6 | 3 internal callees, 8 branches, 74 instrs |
| `14014c8b0` | fegetround | 20 | 4 | 2 internal callees, 0 branches, 5 instrs |
| `14014c934` | FUN_14014c934 | 56 | 3 | text: "CompareStringEx" |
| `14014cb20` | FUN_14014cb20 | 92 | 1 | api: _guard_dispatch_icall · text: "AppPolicyGetProcessTerminationMethod" |
| `14014cb7c` | FUN_14014cb7c | 92 | 1 | api: _guard_dispatch_icall · text: "AppPolicyGetThreadInitializationType" |
| `14014cbd8` | FUN_14014cbd8 | 74 | 11 | api: _guard_dispatch_icall · text: "AreFileApisANSI" |
| `14014cce8` | FUN_14014cce8 | 164 | 2 | api: _guard_dispatch_icall · text: "EnumSystemLocalesEx" |
| `14014cda4` | FUN_14014cda4 | 10 | 1 | 0 internal callees, 1 branches, 2 instrs |
| `14014cf2c` | FUN_14014cf2c | 135 | 3 | api: _guard_dispatch_icall · text: "LCIDToLocaleName" |
| `14014d0a8` | FUN_14014d0a8 | 98 | 4 | api: _guard_dispatch_icall · text: "LocaleNameToLCID" |
| `14014d10c` | FUN_14014d10c | 80 | 1 | api: _guard_dispatch_icall · text: "RoInitialize" |
| `14014d15c` | FUN_14014d15c | 66 | 1 | api: _guard_dispatch_icall · text: "RoUninitialize" |
| `14014d1a0` | FUN_14014d1a0 | 20 | 1 | 1 internal callees, 0 branches, 6 instrs |
| `14014d1b4` | FUN_14014d1b4 | 423 | 3 | text: "AreFileApisANSI" |
| `14014d38c` | FUN_14014d38c | 66 | 1 | text: "FlsGetValue2" |
| `14014d414` | FUN_14014d414 | 63 | 1 | 2 internal callees, 2 branches, 19 instrs |
| `14014d454` | FUN_14014d454 | 47 | 1 | 2 internal callees, 1 branches, 15 instrs |
| `14014d490` | FUN_14014d490 | 322 | 2 | 1 internal callees, 15 branches, 92 instrs |
| `14014d5e0` | FUN_14014d5e0 | 328 | 2 | 1 internal callees, 11 branches, 99 instrs |
| `14014d730` | FUN_14014d730 | 224 | 1 | 1 internal callees, 5 branches, 60 instrs |
| `14014d810` | FUN_14014d810 | 185 | 1 | 1 internal callees, 5 branches, 55 instrs |
| `14014d8d0` | FUN_14014d8d0 | 558 | 0 | 2 internal callees, 7 branches, 91 instrs |
| `14014db00` | FUN_14014db00 | 92 | 4 | 0 internal callees, 2 branches, 24 instrs |
| `14014db60` | FUN_14014db60 | 61 | 2 | 0 internal callees, 2 branches, 19 instrs |
| `14014dba0` | FUN_14014dba0 | 903 | 6 | 1 internal callees, 29 branches, 172 instrs |
| `14014dfc0` | FUN_14014dfc0 | 178 | 0 | 0 internal callees, 6 branches, 50 instrs |
| `14014e080` | FUN_14014e080 | 195 | 3 | 4 internal callees, 2 branches, 54 instrs |
| `14014e150` | FUN_14014e150 | 42 | 1 | 1 internal callees, 0 branches, 9 instrs |
| `14014e490` | FUN_14014e490 | 42 | 1 | 1 internal callees, 0 branches, 9 instrs |
| `14014e4c0` | FUN_14014e4c0 | 51 | 4 | 1 internal callees, 3 branches, 15 instrs |
| `14014e500` | FUN_14014e500 | 217 | 2 | 3 internal callees, 7 branches, 51 instrs |
| `14014e5e0` | FUN_14014e5e0 | 1242 | 64 | 1 internal callees, 19 branches, 229 instrs |
| `14014eb10` | FUN_14014eb10 | 184 | 463 | 2 internal callees, 4 branches, 41 instrs |
| `14014ed20` | FUN_14014ed20 | 546 | 0 | 4 internal callees, 10 branches, 113 instrs |
| `14014ef50` | FUN_14014ef50 | 61 | 4 | 1 internal callees, 1 branches, 15 instrs |
| `14014ef90` | FUN_14014ef90 | 47 | 4 | 1 internal callees, 2 branches, 13 instrs |
| `14014efc0` | FUN_14014efc0 | 81 | 2 | 1 internal callees, 2 branches, 19 instrs |
| `14014f020` | FUN_14014f020 | 55 | 2 | 1 internal callees, 1 branches, 15 instrs |
| `14014f060` | FUN_14014f060 | 74 | 6 | 1 internal callees, 2 branches, 17 instrs |
| `14014f0b0` | FUN_14014f0b0 | 17 | 6 | 0 internal callees, 1 branches, 6 instrs |
| `14014f1b0` | FUN_14014f1b0 | 81 | 2 | 1 internal callees, 2 branches, 19 instrs |
| `14014f210` | FUN_14014f210 | 54 | 2 | 1 internal callees, 1 branches, 15 instrs |
| `14014f250` | FUN_14014f250 | 74 | 2 | 1 internal callees, 2 branches, 17 instrs |
| `14014f2a0` | FUN_14014f2a0 | 17 | 2 | 0 internal callees, 1 branches, 6 instrs |
| `14014f50c` | FUN_14014f50c | 225 | 2 | api: _malloc_base |
| `14014f5f0` | FUN_14014f5f0 | 177 | 2 | api: FUN_14014aa00 |
| `14014f6b0` | FUN_14014f6b0 | 88 | 3 | 1 internal callees, 3 branches, 28 instrs |
| `14014f708` | FUN_14014f708 | 572 | 0 | 9 internal callees, 21 branches, 164 instrs |
| `14014f948` | thunk_FUN_14014f708 | 5 | 2 | 1 internal callees, 1 branches, 1 instrs |
| `14014fa48` | __acrt_lowio_ensure_fh_exists | 168 | 2 | 5 internal callees, 8 branches, 47 instrs |
| `14014fdfc` | FUN_14014fdfc | 117 | 8 | 3 internal callees, 6 branches, 31 instrs |
| `14014fec4` | FUN_14014fec4 | 8 | 2 | 0 internal callees, 0 branches, 2 instrs |
| `14014fecc` | FUN_14014fecc | 8 | 1 | 0 internal callees, 0 branches, 2 instrs |
| `14014fed4` | FUN_14014fed4 | 8 | 2 | 0 internal callees, 0 branches, 2 instrs |
| `14014fedc` | FUN_14014fedc | 8 | 2 | 0 internal callees, 0 branches, 2 instrs |
| `14014fee4` | FUN_14014fee4 | 8 | 2 | 0 internal callees, 0 branches, 2 instrs |
| `14014feec` | FUN_14014feec | 47 | 5 | 2 internal callees, 2 branches, 13 instrs |
| `14014ff1c` | FUN_14014ff1c | 47 | 5 | 2 internal callees, 2 branches, 13 instrs |
| `14014ff4c` | FUN_14014ff4c | 47 | 5 | 2 internal callees, 2 branches, 13 instrs |
| `14014ff7c` | common_gmtime_s<__int64> | 408 | 0 | 3 internal callees, 8 branches, 108 instrs |
| `140150114` | compute_year | 240 | 1 | 1 internal callees, 4 branches, 70 instrs |
| `140150204` | common_gmtime_s<__int64> | 5 | 4 | 1 internal callees, 1 branches, 1 instrs |
| `14015020c` | FUN_14015020c | 764 | 0 | api: common_gmtime_s<__int64> |
| `14015050c` | thunk_FUN_14015020c | 5 | 2 | 1 internal callees, 1 branches, 1 instrs |
| `140150514` | FUN_140150514 | 761 | 1 | 4 internal callees, 25 branches, 190 instrs |
| `140150810` | FUN_140150810 | 500 | 3 | 3 internal callees, 16 branches, 129 instrs |
| `140150a08` | FUN_140150a08 | 224 | 2 | 5 internal callees, 8 branches, 57 instrs |
| `140150aec` | FUN_140150aec | 637 | 1 | 13 internal callees, 26 branches, 188 instrs |
| `140150ef4` | FUN_140150ef4 | 279 | 1 | api: FUN_1401450dc |
| `14015100c` | FUN_14015100c | 127 | 2 | 3 internal callees, 1 branches, 35 instrs |
| `14015108c` | __tzset | 66 | 3 | 3 internal callees, 2 branches, 19 instrs |
| `1401510d0` | _isindst | 48 | 3 | 3 internal callees, 0 branches, 15 instrs |
| `140151100` | FUN_140151100 | 86 | 1 | 3 internal callees, 1 branches, 24 instrs |
| `140151158` | __acrt_stdio_free_stream | 28 | 4 | 0 internal callees, 0 branches, 9 instrs |
| `140151260` | __acrt_stdio_parse_mode<char> | 705 | 1 | text: "UTF-8" |
| `140151524` | FUN_140151524 | 154 | 1 | 2 internal callees, 2 branches, 42 instrs |
| `1401515c0` | FUN_1401515c0 | 119 | 1 | 3 internal callees, 2 branches, 34 instrs |
| `140151638` | FUN_140151638 | 193 | 1 | 2 internal callees, 6 branches, 48 instrs |
| `1401516fc` | FUN_1401516fc | 152 | 1 | 2 internal callees, 4 branches, 40 instrs |
| `140151864` | __acrt_stdio_free_buffer_nolock | 66 | 3 | 1 internal callees, 2 branches, 23 instrs |
| `140151934` | _commit | 145 | 1 | 3 internal callees, 6 branches, 37 instrs |
| `1401521f4` | FUN_1401521f4 | 152 | 1 | 2 internal callees, 4 branches, 40 instrs |
| `14015228c` | FUN_14015228c | 285 | 5 | 4 internal callees, 10 branches, 79 instrs |
| `140152c08` | FUN_140152c08 | 286 | 1 | 6 internal callees, 12 branches, 79 instrs |
| `140153188` | FUN_140153188 | 362 | 2 | 5 internal callees, 17 branches, 113 instrs |
| `1401532f4` | FUN_1401532f4 | 247 | 1 | 3 internal callees, 8 branches, 74 instrs |
| `140153474` | FUN_140153474 | 203 | 2 | 5 internal callees, 9 branches, 62 instrs |
| `140153540` | FUN_140153540 | 286 | 1 | 4 internal callees, 10 branches, 79 instrs |
| `140153710` | FUN_140153710 | 154 | 1 | 2 internal callees, 4 branches, 40 instrs |
| `1401537ac` | thunk_FUN_140153540 | 5 | 5 | 1 internal callees, 1 branches, 1 instrs |
| `1401537b4` | FUN_1401537b4 | 154 | 15 | 2 internal callees, 4 branches, 40 instrs |
| `140153850` | thunk_FUN_140153660 | 5 | 2 | 1 internal callees, 1 branches, 1 instrs |
| `140153858` | FUN_140153858 | 8 | 2 | 0 internal callees, 0 branches, 2 instrs |
| `140153860` | FUN_140153860 | 8 | 3 | 0 internal callees, 0 branches, 2 instrs |
| `140153868` | FUN_140153868 | 287 | 1 | 2 internal callees, 17 branches, 87 instrs |
| `140153b80` | FUN_140153b80 | 168 | 2 | 2 internal callees, 4 branches, 44 instrs |
| `140153c30` | FUN_140153c30 | 289 | 2 | 2 internal callees, 17 branches, 89 instrs |
| `140153de0` | __acrt_stdio_allocate_buffer_nolock | 107 | 3 | 2 internal callees, 2 branches, 28 instrs |
| `140153f70` | FUN_140153f70 | 409 | 0 | 2 internal callees, 7 branches, 76 instrs |
| `140154110` | FUN_140154110 | 302 | 0 | 1 internal callees, 7 branches, 64 instrs |
| `140154280` | FUN_140154280 | 298 | 136 | 2 internal callees, 9 branches, 59 instrs |
| `1401543e0` | FUN_1401543e0 | 29 | 2 | 0 internal callees, 0 branches, 9 instrs |
| `140154400` | FUN_140154400 | 90 | 1 | 0 internal callees, 3 branches, 27 instrs |
| `140154480` | FUN_140154480 | 10 | 2 | 0 internal callees, 0 branches, 3 instrs |
| `140154490` | FUN_140154490 | 10 | 3 | 0 internal callees, 0 branches, 3 instrs |
| `1401544a0` | FUN_1401544a0 | 29 | 71 | 0 internal callees, 1 branches, 9 instrs |
| `1401544c0` | FUN_1401544c0 | 13 | 1 | 0 internal callees, 0 branches, 4 instrs |
| `1401544d0` | FUN_1401544d0 | 72 | 1 | 2 internal callees, 0 branches, 21 instrs |
| `140154518` | __acrt_get_sigabrt_handler | 46 | 1 | 1 internal callees, 0 branches, 12 instrs |
| `140154548` | FUN_140154548 | 29 | 1 | 0 internal callees, 0 branches, 5 instrs |
| `140154568` | FUN_140154568 | 602 | 1 | api: _guard_dispatch_icall |
| `1401547c4` | FUN_1401547c4 | 275 | 1 | 2 internal callees, 16 branches, 86 instrs |
| `140154c18` | FUN_140154c18 | 182 | 2 | 2 internal callees, 6 branches, 49 instrs |
| `140154cd0` | FUN_140154cd0 | 379 | 3 | 7 internal callees, 14 branches, 108 instrs |
| `1401551a4` | FUN_1401551a4 | 817 | 1 | 8 internal callees, 37 branches, 228 instrs |
| `1401554d8` | __acrt_LCMapStringA | 150 | 5 | 2 internal callees, 1 branches, 35 instrs |
| `1401556cc` | FUN_1401556cc | 250 | 4 | 2 internal callees, 13 branches, 64 instrs |
| `1401557c8` | __acrt_LCMapStringW | 135 | 3 | 2 internal callees, 2 branches, 36 instrs |
| `140155850` | FUN_140155850 | 410 | 2 | 7 internal callees, 20 branches, 101 instrs |
| `1401559f0` | FUN_1401559f0 | 418 | 2 | 8 internal callees, 19 branches, 108 instrs |
| `140155ba0` | FUN_140155ba0 | 257 | 2 | 4 internal callees, 20 branches, 79 instrs |
| `140155cb0` | FUN_140155cb0 | 307 | 17 | 6 internal callees, 6 branches, 77 instrs |
| `140155df0` | FUN_140155df0 | 320 | 17 | 6 internal callees, 6 branches, 81 instrs |
| `140155f30` | FUN_140155f30 | 19 | 12 | 0 internal callees, 0 branches, 4 instrs |
| `140155f50` | FUN_140155f50 | 9 | 10 | 0 internal callees, 0 branches, 3 instrs |
| `140155f98` | FUN_140155f98 | 25 | 1 | 0 internal callees, 0 branches, 6 instrs |
| `140155fb4` | FUN_140155fb4 | 24 | 2 | 0 internal callees, 0 branches, 6 instrs |
| `1401563e0` | FUN_1401563e0 | 389 | 3 | 5 internal callees, 13 branches, 114 instrs |
| `140156568` | thunk_FUN_140155fe0 | 5 | 1 | 1 internal callees, 1 branches, 1 instrs |
| `140156570` | FUN_140156570 | 462 | 1 | 6 internal callees, 10 branches, 122 instrs |
| `1401567c0` | FUN_1401567c0 | 152 | 1 | 1 internal callees, 2 branches, 38 instrs |
| `140156a50` | FUN_140156a50 | 623 | 1 | 8 internal callees, 13 branches, 157 instrs |
| `140156cc0` | update_thread_multibyte_data_internal | 183 | 2 | 4 internal callees, 8 branches, 47 instrs |
| `140156d78` | __acrt_initialize_multibyte | 96 | 2 | 2 internal callees, 1 branches, 19 instrs |
| `140156dd8` | FUN_140156dd8 | 28 | 2 | 2 internal callees, 0 branches, 6 instrs |
| `140157290` | FUN_140157290 | 855 | 0 | 11 internal callees, 43 branches, 229 instrs |
| `14015794c` | FUN_14015794c | 227 | 2 | 5 internal callees, 10 branches, 67 instrs |
| `140157a34` | FUN_140157a34 | 237 | 2 | 5 internal callees, 10 branches, 71 instrs |
| `140157b24` | thunk_FUN_140157290 | 5 | 1 | 1 internal callees, 1 branches, 1 instrs |
| `140157b2c` | thunk_FUN_1401575e8 | 5 | 1 | 1 internal callees, 1 branches, 1 instrs |
| `140157b40` | _recalloc_base | 149 | 7 | 4 internal callees, 7 branches, 46 instrs |
| `140157be8` | FUN_140157be8 | 126 | 1 | api: _guard_dispatch_icall |
| `140157c68` | FUN_140157c68 | 59 | 1 | api: _guard_dispatch_icall |
| `140157cb0` | FUN_140157cb0 | 142 | 2 | 2 internal callees, 8 branches, 43 instrs |
| `140157d40` | FUN_140157d40 | 322 | 28 | 2 internal callees, 17 branches, 98 instrs |
| `140157e9c` | __acrt_locale_free_monetary | 266 | 2 | 1 internal callees, 14 branches, 60 instrs |
| `140157fa8` | FUN_140157fa8 | 1307 | 0 | 4 internal callees, 24 branches, 337 instrs |
| `1401584c4` | __acrt_locale_free_numeric | 108 | 2 | 1 internal callees, 6 branches, 28 instrs |
| `140158530` | FUN_140158530 | 743 | 0 | 5 internal callees, 22 branches, 193 instrs |
| `140158818` | FUN_140158818 | 50 | 10 | 1 internal callees, 2 branches, 16 instrs |
| `14015884c` | initialize_lc_time | 830 | 1 | 2 internal callees, 2 branches, 212 instrs |
| `140158b8c` | __acrt_locale_free_time | 264 | 2 | 2 internal callees, 1 branches, 57 instrs |
| `140158c94` | __acrt_locale_initialize_time | 156 | 0 | 5 internal callees, 5 branches, 40 instrs |
| `140158d30` | FUN_140158d30 | 308 | 4 | 2 internal callees, 21 branches, 93 instrs |
| `140158e70` | FUN_140158e70 | 86 | 3 | 1 internal callees, 3 branches, 27 instrs |
| `140158ec8` | __acrt_add_locale_ref | 139 | 3 | 1 internal callees, 9 branches, 37 instrs |
| `140158f54` | __acrt_free_locale | 374 | 3 | 4 internal callees, 17 branches, 89 instrs |
| `1401590cc` | __acrt_locale_add_lc_time_reference | 39 | 1 | 0 internal callees, 2 branches, 11 instrs |
| `1401590f4` | __acrt_locale_free_lc_time_if_unreferenced | 55 | 1 | 2 internal callees, 3 branches, 18 instrs |
| `14015912c` | __acrt_locale_release_lc_time_reference | 37 | 2 | 0 internal callees, 2 branches, 11 instrs |
| `140159154` | __acrt_release_locale_ref | 168 | 4 | 1 internal callees, 10 branches, 43 instrs |
| `1401591fc` | __acrt_update_thread_locale_data | 109 | 3 | 5 internal callees, 3 branches, 29 instrs |
| `14015926c` | _updatetlocinfoEx_nolock | 101 | 4 | 3 internal callees, 8 branches, 33 instrs |
| `1401592d4` | FUN_1401592d4 | 164 | 1 | 4 internal callees, 3 branches, 39 instrs |
| `14015937c` | GetLocaleNameFromLangCountry | 207 | 2 | 1 internal callees, 10 branches, 65 instrs |
| `14015944c` | GetLocaleNameFromLanguage | 152 | 2 | 1 internal callees, 9 branches, 47 instrs |
| `1401594e4` | FUN_1401594e4 | 753 | 0 | 8 internal callees, 39 branches, 201 instrs |
| `1401597d8` | FUN_1401597d8 | 233 | 0 | 6 internal callees, 5 branches, 61 instrs |
| `1401598c4` | FUN_1401598c4 | 191 | 1 | text: "utf8" |
| `140159984` | FUN_140159984 | 106 | 2 | 3 internal callees, 2 branches, 30 instrs |
| `1401599f0` | TranslateName | 153 | 2 | 1 internal callees, 7 branches, 53 instrs |
| `14015a2a4` | FUN_14015a2a4 | 79 | 3 | 0 internal callees, 5 branches, 25 instrs |
| `14015a464` | FUN_14015a464 | 133 | 2 | 1 internal callees, 4 branches, 46 instrs |
| `14015a9e0` | FUN_14015a9e0 | 21 | 1 | 1 internal callees, 0 branches, 6 instrs |
| `14015a9f8` | FUN_14015a9f8 | 208 | 1 | 1 internal callees, 25 branches, 75 instrs |
| `14015aac8` | FUN_14015aac8 | 272 | 3 | 3 internal callees, 17 branches, 88 instrs |
| `14015abd8` | FUN_14015abd8 | 4734 | 3 | text: "1#IND" |
| `14015be58` | FUN_14015be58 | 162 | 3 | 2 internal callees, 13 branches, 50 instrs |
| `14015befc` | FUN_14015befc | 8 | 3 | 0 internal callees, 0 branches, 3 instrs |
| `14015bf04` | FUN_14015bf04 | 20 | 3 | 0 internal callees, 0 branches, 5 instrs |
| `14015bf18` | FUN_14015bf18 | 95 | 3 | 2 internal callees, 5 branches, 26 instrs |
| `14015bf80` | FUN_14015bf80 | 9 | 1 | 0 internal callees, 0 branches, 3 instrs |
| `14015bf90` | FUN_14015bf90 | 216 | 2 | 0 internal callees, 10 branches, 62 instrs |
| `14015c070` | FUN_14015c070 | 11 | 4 | 0 internal callees, 0 branches, 5 instrs |
| `14015c080` | FUN_14015c080 | 85 | 3 | 0 internal callees, 0 branches, 29 instrs |
| `14015c0e0` | FUN_14015c0e0 | 304 | 1 | 0 internal callees, 21 branches, 87 instrs |
| `14015c210` | FUN_14015c210 | 115 | 2 | 0 internal callees, 0 branches, 43 instrs |
| `14015c284` | FUN_14015c284 | 228 | 1 | 3 internal callees, 12 branches, 73 instrs |
| `14015c36c` | FUN_14015c36c | 167 | 1 | 1 internal callees, 6 branches, 50 instrs |
| `14015c420` | FUN_14015c420 | 114 | 2 | 0 internal callees, 2 branches, 30 instrs |
| `14015c4a0` | FUN_14015c4a0 | 92 | 2 | 0 internal callees, 2 branches, 26 instrs |
| `14015c500` | FUN_14015c500 | 155 | 4 | 1 internal callees, 3 branches, 32 instrs |
| `14015c5a0` | FUN_14015c5a0 | 177 | 6 | 1 internal callees, 3 branches, 33 instrs |
| `14015c660` | FUN_14015c660 | 76 | 2 | 2 internal callees, 1 branches, 26 instrs |
| `14015c6b0` | FUN_14015c6b0 | 126 | 1 | 4 internal callees, 1 branches, 42 instrs |
| `14015c730` | FUN_14015c730 | 32 | 5 | text: "log10" |
| `14015c750` | FUN_14015c750 | 32 | 4 | text: "log10f" |
| `14015c770` | FUN_14015c770 | 32 | 5 | 1 internal callees, 0 branches, 7 instrs |
| `14015c790` | FUN_14015c790 | 153 | 2 | 1 internal callees, 3 branches, 32 instrs |
| `14015c830` | FUN_14015c830 | 32 | 5 | 1 internal callees, 0 branches, 7 instrs |
| `14015c850` | FUN_14015c850 | 162 | 2 | 1 internal callees, 3 branches, 33 instrs |
| `14015c8f4` | FUN_14015c8f4 | 364 | 1 | api: _malloc_base FUN_14014aa00 |
| `14015cae4` | FUN_14015cae4 | 39 | 1 | 1 internal callees, 0 branches, 10 instrs |
| `14015cb0c` | common_sopen_dispatch<> | 195 | 1 | 4 internal callees, 8 branches, 54 instrs |
| `14015cbd0` | FUN_14015cbd0 | 639 | 1 | 6 internal callees, 43 branches, 182 instrs |
| `14015ce50` | FUN_14015ce50 | 530 | 1 | 4 internal callees, 42 branches, 160 instrs |
| `14015d064` | truncate_ctrl_z_if_present | 193 | 1 | 5 internal callees, 9 branches, 57 instrs |
| `14015d128` | FUN_14015d128 | 283 | 1 | 5 internal callees, 10 branches, 77 instrs |
| `14015d244` | FID_conflict:_sopen_s | 50 | 1 | 1 internal callees, 0 branches, 13 instrs |
| `14015d68c` | FUN_14015d68c | 64 | 2 | 2 internal callees, 3 branches, 17 instrs |
| `14015d6cc` | FUN_14015d6cc | 339 | 1 | 3 internal callees, 15 branches, 104 instrs |
| `14015d820` | __acrt_CompareStringW | 189 | 1 | 2 internal callees, 5 branches, 54 instrs |
| `14015dc70` | __acrt_CompareStringA | 137 | 1 | 2 internal callees, 1 branches, 32 instrs |
| `14015dcfc` | FUN_14015dcfc | 20 | 0 | 1 internal callees, 0 branches, 6 instrs |
| `14015dd58` | FUN_14015dd58 | 211 | 1 | 2 internal callees, 6 branches, 65 instrs |
| `14015de2c` | common_xtox_s<unsigned_long,wchar_t> | 105 | 1 | 3 internal callees, 5 branches, 33 instrs |
| `14015de98` | FID_conflict:_ltow_s | 32 | 2 | 1 internal callees, 2 branches, 11 instrs |
| `14015dec0` | FUN_14015dec0 | 54 | 4 | 0 internal callees, 3 branches, 20 instrs |
| `14015df00` | FUN_14015df00 | 111 | 4 | api: FUN_14015ea10 |
| `14015df70` | FUN_14015df70 | 32 | 3 | 2 internal callees, 0 branches, 11 instrs |
| `14015df90` | FUN_14015df90 | 97 | 2 | 3 internal callees, 2 branches, 30 instrs |
| `14015e000` | FUN_14015e000 | 81 | 1 | 3 internal callees, 2 branches, 25 instrs |
| `14015e060` | FUN_14015e060 | 1386 | 41 | 1 internal callees, 20 branches, 255 instrs |
| `14015e610` | FUN_14015e610 | 36 | 1 | 1 internal callees, 0 branches, 9 instrs |
| `14015e634` | FUN_14015e634 | 152 | 1 | 2 internal callees, 4 branches, 40 instrs |
| `14015e990` | FUN_14015e990 | 100 | 1 | 1 internal callees, 2 branches, 32 instrs |
| `14015ea00` | thunk_FUN_14015ea10 | 5 | 3 | 1 internal callees, 1 branches, 1 instrs |
| `14015ea10` | FUN_14015ea10 | 634 | 0 | 2 internal callees, 35 branches, 187 instrs |
| `14015ecc0` | _FindPESection | 68 | 1 | 0 internal callees, 4 branches, 23 instrs |
| `14015ed10` | FUN_14015ed10 | 72 | 1 | 2 internal callees, 3 branches, 23 instrs |
| `14015ed60` | FUN_14015ed60 | 43 | 1 | 0 internal callees, 2 branches, 14 instrs |
| `14015ed8c` | __GSHandlerCheck_SEH | 133 | 0 | 2 internal callees, 1 branches, 40 instrs |
| `14015ee14` | FUN_14015ee14 | 127 | 0 | 2 internal callees, 1 branches, 37 instrs |
| `14015ee94` | FUN_14015ee94 | 74 | 0 | 3 internal callees, 3 branches, 21 instrs |
| `14015ef0c` | FUN_14015ef0c | 124 | 5 | 0 internal callees, 6 branches, 38 instrs |
| `14015f0f0` | FUN_14015f0f0 | 146 | 0 | 1 internal callees, 8 branches, 46 instrs |
| `14015f190` | FUN_14015f190 | 76 | 0 | 1 internal callees, 1 branches, 24 instrs |
| `14015f1f0` | FUN_14015f1f0 | 185 | 0 | 4 internal callees, 6 branches, 51 instrs |
| `14015f2b0` | FUN_14015f2b0 | 169 | 0 | 3 internal callees, 6 branches, 48 instrs |
| `14015f360` | FUN_14015f360 | 39 | 0 | 1 internal callees, 2 branches, 13 instrs |
| `14015f390` | FUN_14015f390 | 1327 | 2 | api: FUN_14014aa00 · text: "Detail" |
| `14015f8d0` | FUN_14015f8d0 | 3742 | 2 | api: FUN_14014aa00 · text: "Color" |
| `140160780` | FUN_140160780 | 328 | 0 | api: FUN_14014aa00 · text: "Loading planet materials presets " |
| `1401608d0` | FUN_1401608d0 | 138 | 5 | 0 internal callees, 1 branches, 26 instrs |
| `140160a80` | FUN_140160a80 | 97 | 0 | 2 internal callees, 2 branches, 27 instrs |
| `140160af0` | FUN_140160af0 | 258 | 0 | 2 internal callees, 10 branches, 75 instrs |
| `140160c00` | FUN_140160c00 | 2142 | 1 | api: FUN_14014aa00 · text: "seBiomePresetStorage::FindPresetForPlanet(): Body "%s" has invalid Sur..." |
| `140161470` | FUN_140161470 | 757 | 3 | 0 internal callees, 60 branches, 197 instrs |
| `140161770` | FUN_140161770 | 465 | 0 | api: FUN_14014aa00 · text: "seBiomePresetStorage::Init(): Preset "%s" has unknown UseFor object "%..." |
| `140161a10` | FUN_140161a10 | 1087 | 1 | api: FUN_14014aa00 · text: "Loading planet biome presets " |
| `140161eb0` | FUN_140161eb0 | 685 | 5 | 6 internal callees, 5 branches, 155 instrs |
| `1401621c0` | FUN_1401621c0 | 751 | 7 | 6 internal callees, 7 branches, 165 instrs |
| `140162660` | FUN_140162660 | 7981 | 1 | api: FUN_14014aa00 · text: "UseFor    "" |
| `1401645a0` | FUN_1401645a0 | 4869 | 1 | api: FUN_14014aa00 · text: "UseFor" |
| `1401658c0` | FUN_1401658c0 | 551 | 2 | 0 internal callees, 35 branches, 149 instrs |
| `140165cb0` | FUN_140165cb0 | 250 | 0 | 0 internal callees, 16 branches, 55 instrs |
| `140165db0` | FUN_140165db0 | 110 | 1 | 0 internal callees, 7 branches, 25 instrs |
| `140165e30` | FUN_140165e30 | 1498 | 1 | text: "Planet preset "%s": Maximum number of materials per planet (%i) is rea..." |
| `140166410` | FUN_140166410 | 689 | 2 | 0 internal callees, 41 branches, 134 instrs |
| `1401666d0` | FUN_1401666d0 | 656 | 2 | 0 internal callees, 6 branches, 96 instrs |
| `140166970` | FUN_140166970 | 103 | 0 | text: "Mineral" |
| `1401669e0` | FUN_1401669e0 | 103 | 0 | text: "Detail" |
| `140166a50` | FUN_140166a50 | 103 | 0 | text: "Large" |
| `140166ac0` | FUN_140166ac0 | 103 | 0 | text: "Bottom" |
| `140167d70` | FUN_140167d70 | 356 | 0 | 2 internal callees, 10 branches, 78 instrs |
| `140167f30` | FUN_140167f30 | 406 | 0 | 5 internal callees, 9 branches, 89 instrs |
| `140168bd0` | FUN_140168bd0 | 5619 | 1 | api: FUN_14014aa00 · text: " LOADING GALAXIES " |
| `14016a1d0` | FUN_14016a1d0 | 784 | 1 | api: FUN_14014aa00 · text: "Loading image "%s" " |
| `14016a4f0` | vfunction5 | 667 | 0 | seGalaxyCatalog · api: FUN_14014aa00 · text: "Loading galaxies catalogs " |
| `14016b430` | FUN_14016b430 | 2736 | 1 | api: FUN_14014aa00 · text: "LogLevel" |
| `14016d9d0` | vfunction4 | 76 | 0 | seGalaxyCatalog ·  |
| `14016da30` | vfunction9 | 40 | 0 | seGalaxyCatalog ·  |
| `14016da60` | vfunction8 | 22 | 0 | seGalaxyCatalog ·  |
| `14016da80` | vfunction7 | 49 | 0 | seGalaxyCatalog ·  |
| `14016dac0` | vfunction6 | 22 | 0 | seGalaxyCatalog ·  |
| `14016dae0` | vfunction3 | 3 | 0 | seGalaxyCatalog ·  |
| `14016daf0` | vfunction2 | 1353 | 0 | seGalaxyCatalog · api: FUN_14014aa00 · text: "Galaxy "%s" has too displaced RA (%g) compared to the original RA (%g)..." |
| `14016e050` | vfunction1 | 149 | 0 | seGalaxyCatalog ·  |
| `14016e0f0` | ~seGalaxyCatalog | 44 | 0 | seGalaxyCatalog ·  |
| `14016e130` | FUN_14016e130 | 447 | 1 | 1 internal callees, 0 branches, 66 instrs |
| `14016e300` | FUN_14016e300 | 781 | 1 | 1 internal callees, 16 branches, 154 instrs |
| `14016e620` | FUN_14016e620 | 1505 | 1 | 1 internal callees, 26 branches, 337 instrs |
| `14016ec10` | FUN_14016ec10 | 1177 | 1 | 2 internal callees, 19 branches, 209 instrs |
| `14016f0b0` | FUN_14016f0b0 | 787 | 3 | 3 internal callees, 15 branches, 161 instrs |
| `14016f3d0` | FUN_14016f3d0 | 197 | 0 | 5 internal callees, 4 branches, 43 instrs |
| `14016f4c0` | FUN_14016f4c0 | 335 | 0 | text: "seGalOctree::InitParticles(): Unable to map the vertex buffer " |
| `14016f620` | vfunction16 | 72 | 0 | seGalOctree ·  |
| `14016f670` | vfunction15 | 190 | 0 | seGalOctree ·  |
| `14016f740` | vfunction13 | 239 | 0 | seGalOctree ·  |
| `14016f840` | vfunction11 | 1204 | 0 | seGalOctree ·  |
| `14016fd00` | FUN_14016fd00 | 1154 | 1 | 0 internal callees, 8 branches, 217 instrs |
| `140170190` | vfunction2 | 535 | 0 | seGalOctree ·  |
| `1401703b0` | vfunction1 | 534 | 0 | seGalOctree ·  |
| `1401705d0` | vfunction8 | 229 | 0 | seGalOctree ·  |
| `1401706c0` | vfunction7 | 235 | 0 | seGalOctree ·  |
| `1401707c0` | vfunction6 | 226 | 0 | seGalOctree ·  |
| `1401708b0` | vfunction5 | 232 | 0 | seGalOctree ·  |
| `1401709a0` | FUN_1401709a0 | 416 | 5 | api: FUN_14014aa00 |
| `140170b50` | FUN_140170b50 | 235 | 0 | 1 internal callees, 7 branches, 68 instrs |
| `140170c50` | FUN_140170c50 | 74 | 0 | 1 internal callees, 1 branches, 22 instrs |
| `140170ca0` | FUN_140170ca0 | 115 | 0 | api: FUN_14014aa00 · text: "Destroying nebulae " |
| `140170d20` | FUN_140170d20 | 1728 | 1 | api: FUN_14014aa00 · text: "INITIALIZING NEBULAE" |
| `1401713f0` | FUN_1401713f0 | 1638 | 1 | api: FUN_14014aa00 · text: " LOADING NEBULAE " |
| `140171a60` | vfunction5 | 586 | 0 | seNebulaCatalog · api: FUN_14014aa00 · text: "Loading nebulae catalogs " |
| `140171cc0` | FUN_140171cc0 | 1841 | 1 | api: FUN_14014aa00 · text: "LogLevel" |
| `140172400` | FUN_140172400 | 4773 | 1 | api: FUN_14014aa00 · text: "Nebula "%s" no RA  value, random value %g assigned " |
| `1401736b0` | vfunction4 | 76 | 0 | seNebulaCatalog ·  |
| `140173710` | vfunction9 | 44 | 0 | seNebulaCatalog ·  |
| `140173750` | vfunction8 | 26 | 0 | seNebulaCatalog ·  |
| `140173770` | vfunction7 | 53 | 0 | seNebulaCatalog ·  |
| `1401737b0` | vfunction6 | 23 | 0 | seNebulaCatalog ·  |
| `1401737d0` | vfunction3 | 3 | 0 | seNebulaCatalog ·  |
| `1401737e0` | vfunction2 | 1363 | 0 | seNebulaCatalog · api: FUN_14014aa00 · text: "Nebula "%s" has too displaced RA (%g) compared to the original RA (%g)..." |
| `140173d40` | vfunction1 | 195 | 0 | seNebulaCatalog ·  |
| `140173e10` | FUN_140173e10 | 284 | 0 | 1 internal callees, 0 branches, 42 instrs |
| `140173f30` | vfunction4 | 286 | 0 | seOrbitDEA ·  |
| `140174060` | vfunction3 | 286 | 0 | seOrbitDEA ·  |
| `140174190` | FUN_140174190 | 266 | 2 | 3 internal callees, 3 branches, 66 instrs |
| `1401742a0` | FUN_1401742a0 | 876 | 1 | 3 internal callees, 8 branches, 187 instrs |
| `140174800` | FUN_140174800 | 467 | 1 | 2 internal callees, 11 branches, 118 instrs |
| `1401749e0` | FUN_1401749e0 | 2027 | 8 | api: FUN_14014aa00 · text: "_Secular.DAT" |
| `140176380` | vfunction2 | 117 | 0 | seOrbitDEA ·  |
| `140176d80` | FUN_140176d80 | 924 | 1 | api: FUN_14014aa00 · text: "No DEA (analytic JPL) ephemerides file specified. DEAxxx orbital solut..." |
| `140177130` | FUN_140177130 | 128 | 0 | text: "DEAMaxTerms" |
| `1401771b0` | vfunction4 | 278 | 0 | seOrbitHTC20 ·  |
| `1401772d0` | vfunction3 | 278 | 0 | seOrbitHTC20 ·  |
| `1401773f0` | FUN_1401773f0 | 684 | 2 | 2 internal callees, 4 branches, 131 instrs |
| `1401776b0` | vfunction2 | 71 | 0 | seOrbitHTC20 ·  |
| `1401777a0` | vfunction4 | 278 | 0 | seOrbitNoy ·  |
| `1401778c0` | vfunction3 | 278 | 0 | seOrbitNoy ·  |
| `1401779e0` | FUN_1401779e0 | 522 | 2 | 3 internal callees, 2 branches, 113 instrs |
| `140177bf0` | FUN_140177bf0 | 931 | 1 | 2 internal callees, 8 branches, 198 instrs |
| `140177fa0` | vfunction2 | 519 | 0 | seOrbitNoy ·  |
| `1401782a0` | FUN_1401782a0 | 885 | 2 | api: FUN_14014aa00 · text: "Detail " |
| `1401788d0` | FUN_1401788d0 | 3806 | 3 | api: FUN_14014aa00 · text: "Loading detail textures from "%s" " |
| `14017a920` | FUN_14017a920 | 1545 | 2 | api: FUN_14014aa00 · text: "dds/tga/png/jpg/tif" |
| `14017af40` | FUN_14017af40 | 221 | 2 | 4 internal callees, 3 branches, 47 instrs |
| `14017b030` | FUN_14017b030 | 227 | 2 | 2 internal callees, 0 branches, 45 instrs |
| `14017b1a0` | FUN_14017b1a0 | 172 | 2 | 3 internal callees, 3 branches, 45 instrs |
| `14017ba40` | FUN_14017ba40 | 66 | 1 | 0 internal callees, 1 branches, 14 instrs |
| `14017bfd0` | FUN_14017bfd0 | 237 | 0 | text: "seAsyncVideoRecorder::TriggerCapture" |
| `14017c0d0` | FUN_14017c0d0 | 599 | 5 | 7 internal callees, 15 branches, 140 instrs |
| `14017c9d0` | FUN_14017c9d0 | 97 | 0 | 3 internal callees, 2 branches, 24 instrs |
| `14017ca40` | FUN_14017ca40 | 253 | 0 | text: "seVideoRecorder::SetConfig(): Stream already created, can't change the..." |
| `14017cb60` | FUN_14017cb60 | 123 | 0 | text: "seVideoRecorder::Init(): Failed to load ffmpeg libraries " |
| `14017cbf0` | FUN_14017cbf0 | 124 | 1 | 5 internal callees, 1 branches, 24 instrs |
| `14017cc80` | FUN_14017cc80 | 1789 | 1 | text: "h264_nvenc" |
| `14017d390` | FUN_14017d390 | 630 | 2 | 3 internal callees, 11 branches, 142 instrs |
| `14017d910` | FUN_14017d910 | 46 | 0 | text: "seVideoRecorder::Init(): Failed to load ffmpeg libraries " |
| `14017da80` | FUN_14017da80 | 490 | 1 | api: FUN_14014aa00 · text: "seVideoRecorder::StartCapture() Capture started with encoder: "%s", fo..." |
| `14017dc80` | FUN_14017dc80 | 5211 | 1 | api: FUN_14014aa00 FUN_1400a3850 · text: "seVideoRecorder::SetOptions(): Can't read options from the config file..." |
| `14017f0f0` | FUN_14017f0f0 | 2831 | 1 | api: FUN_14014aa00 FUN_1400a3850 · text: "Encoder" |
| `14017fc10` | FUN_14017fc10 | 1249 | 1 | api: FUN_14014aa00 · text: "CommonOptions" |
| `140180170` | FUN_140180170 | 160 | 5 | 0 internal callees, 7 branches, 44 instrs |
| `140180a00` | FUN_140180a00 | 305 | 0 | 0 internal callees, 17 branches, 90 instrs |
| `140180c10` | FUN_140180c10 | 296 | 0 | api: FUN_14014aa00 · text: "seVideoRecorder::CreateEncoder2(): Failed to find encoder for format "..." |
| `140180d40` | FUN_140180d40 | 316 | 0 | api: FUN_14014aa00 · text: "seVideoRecorder::CreateEncoder2(): Failed to find encoder for format "..." |
| `140180e90` | FUN_140180e90 | 172 | 20 | text: "%s(): FFMpeg: "%s" failed with an error: %s " |
| `140181040` | FUN_140181040 | 50 | 0 | 2 internal callees, 0 branches, 11 instrs |
| `140184c20` | FUN_140184c20 | 15 | 0 | 1 internal callees, 0 branches, 5 instrs |
| `140184c40` | FUN_140184c40 | 1234 | 1 | 0 internal callees, 0 branches, 156 instrs |
| `140185120` | FUN_140185120 | 608 | 5 | api: FUN_14014aa00 |
| `140185390` | FUN_140185390 | 354 | 2 | 5 internal callees, 12 branches, 95 instrs |
| `140185500` | FUN_140185500 | 228 | 2 | text: "Loading image" |
| `140186060` | FUN_140186060 | 86 | 0 | api: FUN_14014aa00 |
| `140186140` | FUN_140186140 | 242 | 0 | 0 internal callees, 4 branches, 64 instrs |
| `140186270` | FUN_140186270 | 250 | 0 | 2 internal callees, 6 branches, 73 instrs |
| `140186370` | FUN_140186370 | 383 | 0 | text: "seImage::CreateTGA(): Illegal image format " |
| `140186870` | FUN_140186870 | 81 | 0 | text: "seImage::SaveJPG(): %s " |
| `1401868d0` | FUN_1401868d0 | 84 | 0 | text: "seImage::SaveJPG(): %s " |
| `140186930` | FUN_140186930 | 1187 | 1 | text: "seImage::CreateJPG(): Illegal image format " |
| `140186de0` | FUN_140186de0 | 706 | 1 | text: "seImage::CreateDDS(): Illegal image format " |
| `140187e50` | FUN_140187e50 | 81 | 0 | text: "seImage::LoadJPG(): %s " |
| `140187eb0` | FUN_140187eb0 | 84 | 0 | text: "seImage::LoadJPG(): %s " |
| `140187f10` | FUN_140187f10 | 2323 | 1 | api: FUN_14014aa00 · text: "seImage::LoadJPG(): Can't allocate %d bytes to load image " |
| `140188e40` | FUN_140188e40 | 189 | 0 | text: "libtiff in module %s: "%s" " |
| `140188f10` | FUN_140188f10 | 182 | 0 | 1 internal callees, 1 branches, 46 instrs |
| `140189190` | FUN_140189190 | 9 | 1 | 0 internal callees, 0 branches, 3 instrs |
| `140189360` | FUN_140189360 | 216 | 1 | 0 internal callees, 14 branches, 70 instrs |
| `140189540` | FUN_140189540 | 110 | 0 | 1 internal callees, 0 branches, 29 instrs |
| `1401895c0` | FUN_1401895c0 | 153 | 2 | 0 internal callees, 15 branches, 56 instrs |
| `140189660` | FUN_140189660 | 675 | 2 | api: FUN_14014aa00 |
| `140189910` | FUN_140189910 | 458 | 12 | 0 internal callees, 12 branches, 117 instrs |
| `140189ae0` | FUN_140189ae0 | 89 | 2 | 0 internal callees, 3 branches, 30 instrs |
| `140189b40` | FUN_140189b40 | 57 | 0 | 0 internal callees, 1 branches, 14 instrs |
| `140189b80` | FUN_140189b80 | 104 | 0 | 0 internal callees, 0 branches, 19 instrs |
| `140189c20` | FUN_140189c20 | 80 | 0 | 0 internal callees, 0 branches, 16 instrs |
| `140189c80` | FUN_140189c80 | 234 | 7 | 0 internal callees, 4 branches, 51 instrs |
| `140189d70` | FUN_140189d70 | 86 | 1 | 2 internal callees, 1 branches, 21 instrs |
| `140189dd0` | FUN_140189dd0 | 31 | 0 | 1 internal callees, 0 branches, 9 instrs |
| `140189e30` | FUN_140189e30 | 131 | 2 | 3 internal callees, 4 branches, 37 instrs |
| `14018a080` | FUN_14018a080 | 913 | 1 | 2 internal callees, 41 branches, 207 instrs |
| `14018a420` | FUN_14018a420 | 700 | 3 | 0 internal callees, 21 branches, 138 instrs |
| `14018a6f0` | FUN_14018a6f0 | 749 | 2 | 2 internal callees, 22 branches, 158 instrs |
| `14018a9f0` | FUN_14018a9f0 | 1191 | 1 | api: FUN_14014aa00 |
| `14018aea0` | FUN_14018aea0 | 1188 | 1 | 4 internal callees, 28 branches, 276 instrs |
| `14018b350` | FUN_14018b350 | 1161 | 1 | 4 internal callees, 26 branches, 273 instrs |
| `14018b850` | FUN_14018b850 | 93 | 3 | 0 internal callees, 5 branches, 26 instrs |
| `14018b8f0` | FUN_14018b8f0 | 1252 | 2 | 1 internal callees, 61 branches, 309 instrs |
| `14018bde0` | FUN_14018bde0 | 263 | 2 | 2 internal callees, 8 branches, 66 instrs |
| `14018c010` | FUN_14018c010 | 306 | 0 | text: "Envmaps    : resolution %ix%i VRAM %1.2f Mb count %i (%i chains) " |
| `14018c150` | FUN_14018c150 | 241 | 2 | 0 internal callees, 10 branches, 62 instrs |
| `14018c250` | FUN_14018c250 | 241 | 0 | 0 internal callees, 10 branches, 62 instrs |
| `14018c350` | FUN_14018c350 | 18 | 0 | 2 internal callees, 0 branches, 4 instrs |
| `14018c370` | FUN_14018c370 | 238 | 4 | api: FUN_14014aa00 |
| `14018c470` | FUN_14018c470 | 1019 | 4 | text: "seEnvMapManager::CreateMainBuffers(): Can't allocate memory for envMap..." |
| `14018c880` | FUN_14018c880 | 21 | 0 | 1 internal callees, 0 branches, 5 instrs |
| `14018c8d0` | FUN_14018c8d0 | 242 | 0 | text: "Initializing envmap storage " |
| `14018c9d0` | FUN_14018c9d0 | 303 | 0 | text: "MSAALevelEnv" |
| `14018cb10` | FUN_14018cb10 | 18 | 0 | 2 internal callees, 0 branches, 4 instrs |
| `14018cb30` | FUN_14018cb30 | 2811 | 1 | text: "impostors (tex%i)" |
| `14018dae0` | FUN_14018dae0 | 182 | 0 | 2 internal callees, 2 branches, 40 instrs |
| `14018dba0` | FUN_14018dba0 | 416 | 0 | 2 internal callees, 17 branches, 102 instrs |
| `14018dd50` | FUN_14018dd50 | 49 | 1 | 1 internal callees, 0 branches, 9 instrs |
| `14018dd90` | FUN_14018dd90 | 36 | 0 | 1 internal callees, 0 branches, 7 instrs |
| `14018ddc0` | FUN_14018ddc0 | 1170 | 12 | 6 internal callees, 33 branches, 254 instrs |
| `14018e260` | FUN_14018e260 | 570 | 7 | text: "seFBO::Unbind" |
| `14018e510` | FUN_14018e510 | 250 | 10 | 0 internal callees, 8 branches, 54 instrs |
| `14018e6b0` | FUN_14018e6b0 | 234 | 2 | 4 internal callees, 5 branches, 63 instrs |
| `14018ed10` | FUN_14018ed10 | 240 | 0 | 3 internal callees, 4 branches, 52 instrs |
| `14018ef10` | FUN_14018ef10 | 208 | 9 | text: "seFBO::Unbind" |
| `14018f200` | FUN_14018f200 | 240 | 1 | 4 internal callees, 7 branches, 63 instrs |
| `14018f450` | FUN_14018f450 | 144 | 4 | 2 internal callees, 4 branches, 33 instrs |
| `14018f570` | FUN_14018f570 | 607 | 3 | 0 internal callees, 32 branches, 154 instrs |
| `14018f9f0` | FUN_14018f9f0 | 2646 | 5 | 4 internal callees, 69 branches, 594 instrs |
| `140190450` | FUN_140190450 | 604 | 2 | 0 internal callees, 9 branches, 133 instrs |
| `1401906c0` | FUN_1401906c0 | 219 | 0 | 0 internal callees, 14 branches, 60 instrs |
| `1401907b0` | FUN_1401907b0 | 504 | 1 | 0 internal callees, 16 branches, 118 instrs |
| `1401909b0` | FUN_1401909b0 | 300 | 0 | 0 internal callees, 16 branches, 83 instrs |
| `140190af0` | FUN_140190af0 | 507 | 3 | 0 internal callees, 26 branches, 137 instrs |
| `140190d00` | FUN_140190d00 | 216 | 5 | 0 internal callees, 14 branches, 63 instrs |
| `140190de0` | FUN_140190de0 | 376 | 0 | 0 internal callees, 19 branches, 102 instrs |
| `140190f60` | FUN_140190f60 | 394 | 0 | 0 internal callees, 20 branches, 104 instrs |
| `1401910f0` | FUN_1401910f0 | 439 | 2 | 0 internal callees, 15 branches, 109 instrs |
| `1401912e0` | FUN_1401912e0 | 816 | 1 | text: "Volumes FBO: resolution %ix%i VRAM %1.2f Mb count 1 " |
| `140191620` | FUN_140191620 | 602 | 2 | 0 internal callees, 19 branches, 139 instrs |
| `140191880` | FUN_140191880 | 602 | 1 | 0 internal callees, 19 branches, 139 instrs |
| `140191ae0` | FUN_140191ae0 | 167 | 0 | 2 internal callees, 9 branches, 37 instrs |
| `140191b90` | FUN_140191b90 | 146 | 4 | api: FUN_14014aa00 |
| `140191c30` | FUN_140191c30 | 714 | 3 | text: "seImpostorManager::Init(): Can't allocate memory for ppImpostors " |
| `140191f00` | FUN_140191f00 | 23 | 0 | 3 internal callees, 0 branches, 5 instrs |
| `140191f20` | FUN_140191f20 | 214 | 4 | api: FUN_14014aa00 |
| `140192000` | FUN_140192000 | 945 | 3 | text: "seImpostorManager::CreateMainBuffers(): Can't allocate memory for impo..." |
| `140192480` | FUN_140192480 | 214 | 2 | text: "seImpostorManager::GetUpscaleShaderDefines(): Invalid upscaleMode (%i)..." |
| `140192560` | FUN_140192560 | 714 | 2 | api: FUN_14014aa00 · text: "Nearest" |
| `140192840` | FUN_140192840 | 26 | 0 | 2 internal callees, 0 branches, 6 instrs |
| `140192860` | FUN_140192860 | 2865 | 1 | api: FUN_14014aa00 · text: "Initializing impostor storage " |
| `1401933a0` | FUN_1401933a0 | 2086 | 1 | text: "SolidResolution" |
| `140193bd0` | FUN_140193bd0 | 44 | 0 | 3 internal callees, 0 branches, 8 instrs |
| `140193c10` | FUN_140193c10 | 18 | 0 | 2 internal callees, 0 branches, 4 instrs |
| `140193c30` | FUN_140193c30 | 465 | 17 | text: "Render buffers VRAM stats " |
| `140193e10` | FUN_140193e10 | 366 | 0 | text: "Initializing NVAPI " |
| `140193f90` | FUN_140193f90 | 413 | 1 | text: "Initializing NVAPI " |
| `140194180` | FUN_140194180 | 1755 | 1 | api: FUN_14014aa00 · text: "Layer %i" |
| `140194980` | FUN_140194980 | 104 | 0 | text: "seLandTextureArray::ReleaseLayer(): Array underflow " |
| `1401949f0` | FUN_1401949f0 | 222 | 20 | text: "seLandTextureArray::AllocateLayer(): Array overflow " |
| `140194b50` | FUN_140194b50 | 113 | 0 | 1 internal callees, 9 branches, 31 instrs |
| `140194ee0` | FUN_140194ee0 | 1351 | 3 | resolves: Alpha · text: "Alpha" |
| `140195430` | FUN_140195430 | 49 | 0 | text: "INITIALIZING ENGINE:  Allocating terrain texture arrays" |
| `140195470` | FUN_140195470 | 40 | 0 | 1 internal callees, 0 branches, 9 instrs |
| `1401954a0` | FUN_1401954a0 | 135 | 0 | 1 internal callees, 0 branches, 24 instrs |
| `140195540` | FUN_140195540 | 80 | 0 | text: "seLandTextureArray::ReleaseLayer(): Array underflow " |
| `1401955a0` | FUN_1401955a0 | 161 | 0 | text: "seLandTextureArray::AllocateLayer(): Array overflow " |
| `140195650` | FUN_140195650 | 129 | 3 | 0 internal callees, 3 branches, 35 instrs |
| `1401959f0` | FUN_1401959f0 | 67 | 0 | 2 internal callees, 1 branches, 17 instrs |
| `140195a40` | FUN_140195a40 | 67 | 0 | 1 internal callees, 0 branches, 17 instrs |
| `140195d20` | FUN_140195d20 | 33 | 0 | 1 internal callees, 0 branches, 8 instrs |
| `140195d50` | FUN_140195d50 | 89 | 0 | 1 internal callees, 0 branches, 19 instrs |
| `140196000` | FUN_140196000 | 4692 | 17 | api: FUN_14014aa00 · text: "AUTO" |
| `140197270` | FUN_140197270 | 53 | 0 | 1 internal callees, 0 branches, 15 instrs |
| `1401972b0` | FUN_1401972b0 | 619 | 16 | 8 internal callees, 17 branches, 157 instrs |
| `140197530` | FUN_140197530 | 717 | 22 | 4 internal callees, 37 branches, 197 instrs |
| `140197810` | FUN_140197810 | 765 | 2 | api: FUN_14014aa00 |
| `140197b20` | FUN_140197b20 | 826 | 1 | api: FUN_14014aa00 |
| `140197e70` | FUN_140197e70 | 513 | 1 | 1 internal callees, 11 branches, 123 instrs |
| `140198080` | FUN_140198080 | 441 | 1 | 1 internal callees, 15 branches, 111 instrs |
| `140198240` | FUN_140198240 | 427 | 0 | 1 internal callees, 8 branches, 104 instrs |
| `140198400` | FUN_140198400 | 363 | 0 | 1 internal callees, 11 branches, 89 instrs |
| `140198580` | FUN_140198580 | 425 | 3 | 2 internal callees, 20 branches, 111 instrs |
| `140198730` | FUN_140198730 | 441 | 1 | 2 internal callees, 20 branches, 115 instrs |
| `1401988f0` | FUN_1401988f0 | 434 | 4 | 0 internal callees, 18 branches, 125 instrs |
| `140198ab0` | FUN_140198ab0 | 556 | 3 | api: FUN_14014aa00 |
| `140198cf0` | FUN_140198cf0 | 542 | 5 | api: FUN_14014aa00 |
| `140198f20` | FUN_140198f20 | 178 | 2 | api: FUN_14014aa00 |
| `140198fe0` | FUN_140198fe0 | 9318 | 2 | text: "DELB" |
| `14019b4b0` | FUN_14019b4b0 | 451 | 177 | api: FUN_14014aa00 |
| `14019b680` | FUN_14019b680 | 451 | 74 | api: FUN_14014aa00 |
| `14019b850` | FUN_14019b850 | 701 | 0 | api: FUN_14014aa00 |
| `14019bd40` | FUN_14019bd40 | 297 | 2 | 2 internal callees, 2 branches, 55 instrs |
| `14019be70` | FUN_14019be70 | 88 | 0 | 2 internal callees, 2 branches, 26 instrs |
| `14019bef0` | FUN_14019bef0 | 289 | 0 | api: FUN_14014aa00 |
| `14019c020` | FUN_14019c020 | 116 | 2 | 3 internal callees, 1 branches, 27 instrs |
| `14019c0a0` | FUN_14019c0a0 | 185 | 2 | api: FUN_14014aa00 |
| `14019c160` | FUN_14019c160 | 472 | 0 | 3 internal callees, 1 branches, 79 instrs |
| `14019c340` | FUN_14019c340 | 414 | 3 | 1 internal callees, 9 branches, 77 instrs |
| `14019c4f0` | FUN_14019c4f0 | 24 | 0 | 2 internal callees, 0 branches, 6 instrs |
| `14019c510` | FUN_14019c510 | 195 | 0 | api: FUN_14014aa00 |
| `14019c5e0` | FUN_14019c5e0 | 617 | 0 | 4 internal callees, 11 branches, 109 instrs |
| `14019cb00` | FUN_14019cb00 | 339 | 0 | api: FUN_14014aa00 |
| `14019cc60` | FUN_14019cc60 | 650 | 0 | api: FUN_14014aa00 |
| `14019cf00` | FUN_14019cf00 | 499 | 7 | api: FUN_14014aa00 |
| `14019d100` | FUN_14019d100 | 860 | 0 | api: FUN_14014aa00 |
| `14019d470` | FUN_14019d470 | 63 | 0 | 2 internal callees, 0 branches, 13 instrs |
| `14019d4c0` | FUN_14019d4c0 | 203 | 0 | 5 internal callees, 8 branches, 55 instrs |
| `14019d5a0` | FUN_14019d5a0 | 458 | 0 | api: FUN_14014aa00 |
| `14019d770` | FUN_14019d770 | 1397 | 6 | api: FUN_14014aa00 |
| `14019dd10` | FUN_14019dd10 | 187 | 3 | 1 internal callees, 4 branches, 37 instrs |
| `14019de60` | FUN_14019de60 | 1311 | 7 | api: FUN_14014aa00 |
| `14019e390` | FUN_14019e390 | 165 | 0 | 1 internal callees, 3 branches, 38 instrs |
| `14019e520` | FUN_14019e520 | 1347 | 3 | api: FUN_14014aa00 |
| `14019ea70` | FUN_14019ea70 | 171 | 0 | 1 internal callees, 16 branches, 46 instrs |
| `14019eb30` | FUN_14019eb30 | 176 | 2 | 0 internal callees, 14 branches, 42 instrs |
| `14019fbb0` | FUN_14019fbb0 | 169 | 0 | 1 internal callees, 0 branches, 29 instrs |
| `1401a0110` | FUN_1401a0110 | 195 | 0 | 1 internal callees, 9 branches, 47 instrs |
| `1401a0230` | FUN_1401a0230 | 1398 | 3 | api: FUN_14014aa00 |
| `1401a07c0` | vfunction7 | 243 | 0 | seBiomePresetEditor ·  |
| `1401a08c0` | vfunction4 | 124 | 0 | seBiomePresetEditor ·  |
| `1401a0950` | vfunction3 | 93 | 0 | seBiomePresetEditor ·  |
| `1401a37c0` | seBiomePresetEditor | 785 | 1 | seBiomePresetEditor ·  |
| `1401a3ae0` | FUN_1401a3ae0 | 238 | 0 | 1 internal callees, 7 branches, 46 instrs |
| `1401a3be0` | FUN_1401a3be0 | 89 | 0 | 1 internal callees, 1 branches, 24 instrs |
| `1401a3c40` | FUN_1401a3c40 | 386 | 0 | api: FUN_14014aa00 |
| `1401a3dd0` | FUN_1401a3dd0 | 1664 | 1 | api: FUN_14014aa00 · text: "shuttle" |
| `1401a4460` | FUN_1401a4460 | 103 | 0 | 1 internal callees, 0 branches, 22 instrs |
| `1401a44d0` | FUN_1401a44d0 | 772 | 1 | api: FUN_14014aa00 · text: "%*.*f" |
| `1401a47e0` | FUN_1401a47e0 | 772 | 1 | api: FUN_14014aa00 · text: "%*.*f" |
| `1401a4af0` | FUN_1401a4af0 | 772 | 1 | api: FUN_14014aa00 · text: "%*.*f" |
| `1401a4e00` | FUN_1401a4e00 | 772 | 1 | api: FUN_14014aa00 · text: "%*.*f" |
| `1401a5110` | FUN_1401a5110 | 140 | 0 | 2 internal callees, 2 branches, 33 instrs |
| `1401a51b0` | FUN_1401a51b0 | 184 | 4 | 2 internal callees, 2 branches, 46 instrs |
| `1401a5270` | FUN_1401a5270 | 367 | 2 | 1 internal callees, 14 branches, 83 instrs |
| `1401a53f0` | FUN_1401a53f0 | 219 | 0 | 1 internal callees, 2 branches, 50 instrs |
| `1401a54e0` | FUN_1401a54e0 | 119 | 0 | 0 internal callees, 1 branches, 30 instrs |
| `1401a5560` | FUN_1401a5560 | 266 | 4 | 1 internal callees, 1 branches, 64 instrs |
| `1401a5670` | FUN_1401a5670 | 1536 | 1 | 2 internal callees, 1 branches, 301 instrs |
| `1401a5c80` | FUN_1401a5c80 | 119 | 0 | 2 internal callees, 0 branches, 25 instrs |
| `1401a5d00` | FUN_1401a5d00 | 147 | 0 | 0 internal callees, 0 branches, 33 instrs |
| `1401a5da0` | FUN_1401a5da0 | 707 | 0 | 0 internal callees, 0 branches, 147 instrs |
| `1401a6c60` | FUN_1401a6c60 | 503 | 0 | text: "StarColorShift" |
| `1401a6e60` | FUN_1401a6e60 | 32 | 0 | 2 internal callees, 0 branches, 6 instrs |
| `1401a6ea0` | FUN_1401a6ea0 | 164 | 2 | 0 internal callees, 5 branches, 43 instrs |
| `1401a6f50` | FUN_1401a6f50 | 423 | 2 | 0 internal callees, 6 branches, 98 instrs |
| `1401a7100` | FUN_1401a7100 | 387 | 5 | 0 internal callees, 16 branches, 97 instrs |
| `1401a73c0` | FUN_1401a73c0 | 1559 | 9 | 0 internal callees, 2 branches, 322 instrs |
| `1401a79e0` | FUN_1401a79e0 | 2001 | 1 | text: "Building octree " |
| `1401a81c0` | FUN_1401a81c0 | 101 | 3 | api: FUN_14014aa00 |
| `1401a8280` | FUN_1401a8280 | 1676 | 2 | 7 internal callees, 11 branches, 320 instrs |
| `1401a8940` | FUN_1401a8940 | 85 | 0 | api: FUN_14014aa00 |
| `1401a89e0` | FUN_1401a89e0 | 176 | 0 | 4 internal callees, 6 branches, 43 instrs |
| `1401a8aa0` | FUN_1401a8aa0 | 619 | 2 | 3 internal callees, 8 branches, 136 instrs |
| `1401a8d20` | FUN_1401a8d20 | 186 | 0 | api: FUN_14014aa00 |
| `1401a8de0` | FUN_1401a8de0 | 71 | 0 | 1 internal callees, 0 branches, 21 instrs |
| `1401a8e30` | FUN_1401a8e30 | 944 | 1 | 2 internal callees, 20 branches, 223 instrs |
| `1401a91f0` | FUN_1401a91f0 | 433 | 0 | 0 internal callees, 5 branches, 97 instrs |
| `1401a9410` | FUN_1401a9410 | 67 | 0 | 2 internal callees, 2 branches, 17 instrs |
| `1401a9460` | FUN_1401a9460 | 65 | 0 | api: FUN_14014aa00 |
| `1401a9510` | FUN_1401a9510 | 336 | 2 | 0 internal callees, 14 branches, 101 instrs |
| `1401a96f0` | FUN_1401a96f0 | 124 | 0 | 2 internal callees, 1 branches, 31 instrs |
| `1401a9780` | FUN_1401a9780 | 621 | 2 | 2 internal callees, 26 branches, 168 instrs |
| `1401a9a00` | FUN_1401a9a00 | 165 | 0 | 2 internal callees, 8 branches, 47 instrs |
| `1401a9ab0` | FUN_1401a9ab0 | 165 | 0 | 2 internal callees, 8 branches, 47 instrs |
| `1401a9b60` | FUN_1401a9b60 | 43 | 0 | api: FUN_14014aa00 |
| `1401a9ba0` | FUN_1401a9ba0 | 43 | 0 | api: FUN_14014aa00 |
| `1401a9c20` | FUN_1401a9c20 | 158 | 5 | 2 internal callees, 3 branches, 45 instrs |
| `1401a9cd0` | FUN_1401a9cd0 | 158 | 5 | 2 internal callees, 3 branches, 45 instrs |
| `1401a9d80` | FUN_1401a9d80 | 755 | 6 | api: FUN_14014aa00 |
| `1401aa080` | FUN_1401aa080 | 560 | 0 | 4 internal callees, 5 branches, 107 instrs |
| `1401aa2c0` | FUN_1401aa2c0 | 216 | 0 | 2 internal callees, 0 branches, 43 instrs |
| `1401aa3a0` | FUN_1401aa3a0 | 340 | 9 | text: "@Hydrogen" |
| `1401aa500` | FUN_1401aa500 | 666 | 11 | 4 internal callees, 33 branches, 144 instrs |
| `1401aa7a0` | FUN_1401aa7a0 | 161 | 2 | 2 internal callees, 0 branches, 33 instrs |
| `1401aa850` | FUN_1401aa850 | 161 | 2 | 2 internal callees, 0 branches, 33 instrs |
| `1401aa900` | FUN_1401aa900 | 256 | 2 | 2 internal callees, 1 branches, 48 instrs |
| `1401aaa10` | FUN_1401aaa10 | 1512 | 1 | 6 internal callees, 51 branches, 341 instrs |
| `1401ab040` | FUN_1401ab040 | 206 | 5 | 0 internal callees, 2 branches, 48 instrs |
| `1401ab120` | FUN_1401ab120 | 146 | 4 | 1 internal callees, 2 branches, 35 instrs |
| `1401ab1c0` | FUN_1401ab1c0 | 161 | 0 | 0 internal callees, 3 branches, 40 instrs |
| `1401ab2e0` | FUN_1401ab2e0 | 141 | 0 | 1 internal callees, 3 branches, 34 instrs |
| `1401ab380` | FUN_1401ab380 | 141 | 0 | 1 internal callees, 3 branches, 34 instrs |
| `1401ab420` | FUN_1401ab420 | 141 | 0 | 1 internal callees, 3 branches, 34 instrs |
| `1401ab4c0` | FUN_1401ab4c0 | 205 | 8 | api: FUN_14014db60 |
| `1401ab5a0` | FUN_1401ab5a0 | 62 | 0 | 1 internal callees, 2 branches, 17 instrs |
| `1401ab610` | FUN_1401ab610 | 54 | 4 | 0 internal callees, 4 branches, 17 instrs |
| `1401ab650` | FUN_1401ab650 | 54 | 4 | 0 internal callees, 4 branches, 17 instrs |
| `1401ab690` | FUN_1401ab690 | 54 | 4 | 0 internal callees, 4 branches, 17 instrs |
| `1401ab770` | FUN_1401ab770 | 272 | 0 | 1 internal callees, 6 branches, 58 instrs |
| `1401ab890` | FUN_1401ab890 | 310 | 0 | 2 internal callees, 1 branches, 59 instrs |
| `1401ab9d0` | FUN_1401ab9d0 | 801 | 1 | 2 internal callees, 20 branches, 185 instrs |
| `1401abd00` | FUN_1401abd00 | 846 | 1 | 2 internal callees, 20 branches, 194 instrs |
| `1401ac140` | FUN_1401ac140 | 70 | 0 | 2 internal callees, 0 branches, 15 instrs |
| `1401ac190` | FUN_1401ac190 | 128 | 0 | 2 internal callees, 0 branches, 26 instrs |
| `1401ac220` | FUN_1401ac220 | 152 | 0 | 1 internal callees, 2 branches, 32 instrs |
| `1401ac2c0` | FUN_1401ac2c0 | 285 | 3 | 0 internal callees, 9 branches, 79 instrs |
| `1401ac3f0` | FUN_1401ac3f0 | 464 | 3 | 0 internal callees, 19 branches, 130 instrs |
| `1401ac6b0` | FUN_1401ac6b0 | 590 | 1 | 1 internal callees, 21 branches, 144 instrs |
| `1401ac910` | FUN_1401ac910 | 982 | 2 | 0 internal callees, 59 branches, 269 instrs |
| `1401accf0` | FUN_1401accf0 | 500 | 2 | api: FUN_14014aa00 |
| `1401acef0` | FUN_1401acef0 | 341 | 5 | 1 internal callees, 9 branches, 85 instrs |
| `1401ad050` | FUN_1401ad050 | 298 | 3 | 0 internal callees, 10 branches, 86 instrs |
| `1401ad180` | FUN_1401ad180 | 171 | 0 | 1 internal callees, 0 branches, 32 instrs |
| `1401ad270` | FUN_1401ad270 | 65 | 2 | 0 internal callees, 2 branches, 16 instrs |
| `1401ad2c0` | FUN_1401ad2c0 | 277 | 2 | 0 internal callees, 0 branches, 63 instrs |
| `1401ad3e0` | FUN_1401ad3e0 | 193 | 4 | 0 internal callees, 9 branches, 53 instrs |
| `1401ad4b0` | FUN_1401ad4b0 | 1368 | 4 | 0 internal callees, 3 branches, 218 instrs |
| `1401ada10` | FUN_1401ada10 | 606 | 1 | 0 internal callees, 30 branches, 152 instrs |
| `1401adc80` | FUN_1401adc80 | 229 | 2 | 0 internal callees, 5 branches, 48 instrs |
| `1401add70` | FUN_1401add70 | 957 | 1 | 1 internal callees, 29 branches, 197 instrs |
| `1401ae140` | FUN_1401ae140 | 300 | 2 | 1 internal callees, 7 branches, 65 instrs |
| `1401ae280` | FUN_1401ae280 | 1027 | 1 | 2 internal callees, 0 branches, 198 instrs |
| `1401ae690` | FUN_1401ae690 | 962 | 1 | 1 internal callees, 17 branches, 216 instrs |
| `1401aea60` | FUN_1401aea60 | 824 | 1 | 12 internal callees, 15 branches, 188 instrs |
| `1401aeda0` | FUN_1401aeda0 | 1210 | 1 | 1 internal callees, 52 branches, 299 instrs |
| `1401af260` | FUN_1401af260 | 2187 | 1 | 2 internal callees, 53 branches, 458 instrs |
| `1401afb00` | FUN_1401afb00 | 1954 | 2 | 8 internal callees, 44 branches, 415 instrs |
| `1401b0370` | FUN_1401b0370 | 1877 | 2 | 3 internal callees, 57 branches, 373 instrs |
| `1401b0ad0` | FUN_1401b0ad0 | 394 | 0 | 0 internal callees, 16 branches, 95 instrs |
| `1401b0c60` | FUN_1401b0c60 | 381 | 2 | 1 internal callees, 20 branches, 81 instrs |
| `1401b0ed0` | FUN_1401b0ed0 | 133 | 0 | 1 internal callees, 3 branches, 30 instrs |
| `1401b0f60` | FUN_1401b0f60 | 726 | 1 | 1 internal callees, 19 branches, 154 instrs |
| `1401b1380` | FUN_1401b1380 | 1648 | 1 | 3 internal callees, 56 branches, 357 instrs |
| `1401b1a00` | FUN_1401b1a00 | 2058 | 2 | 2 internal callees, 51 branches, 430 instrs |
| `1401b2210` | FUN_1401b2210 | 272 | 3 | 0 internal callees, 23 branches, 87 instrs |
| `1401b23e0` | FUN_1401b23e0 | 150 | 1 | 0 internal callees, 0 branches, 32 instrs |
| `1401b2480` | FUN_1401b2480 | 661 | 1 | 0 internal callees, 64 branches, 177 instrs |
| `1401b2720` | FUN_1401b2720 | 57 | 0 | 1 internal callees, 0 branches, 14 instrs |
| `1401b2760` | FUN_1401b2760 | 60 | 0 | 1 internal callees, 0 branches, 15 instrs |
| `1401b2860` | FUN_1401b2860 | 647 | 1 | 3 internal callees, 14 branches, 133 instrs |
| `1401b2af0` | FUN_1401b2af0 | 69 | 0 | 1 internal callees, 0 branches, 16 instrs |
| `1401b2b40` | FUN_1401b2b40 | 115 | 0 | 1 internal callees, 0 branches, 24 instrs |
| `1401b2bc0` | FUN_1401b2bc0 | 1023 | 1 | api: FUN_14014aa00 · text: "Local db updated: "%s" " |
| `1401b2fd0` | FUN_1401b2fd0 | 56 | 0 | 2 internal callees, 1 branches, 19 instrs |
| `1401b3010` | FUN_1401b3010 | 224 | 4 | api: FUN_14014aa00 · text: "Database::InsertEntry(): Can't allocate memory for database index tabl..." |
| `1401b3100` | FUN_1401b3100 | 152 | 0 | 5 internal callees, 3 branches, 42 instrs |
| `1401b31a0` | FUN_1401b31a0 | 164 | 0 | api: FUN_14014aa00 |
| `1401b3250` | FUN_1401b3250 | 884 | 0 | api: FUN_14014aa00 |
| `1401b35d0` | FUN_1401b35d0 | 297 | 4 | api: FUN_14014aa00 |
| `1401b3700` | FUN_1401b3700 | 520 | 1 | 2 internal callees, 30 branches, 157 instrs |
| `1401b3910` | FUN_1401b3910 | 1131 | 6 | api: FUN_1400a3d30 FUN_14014aa00 |
| `1401b3d90` | FUN_1401b3d90 | 442 | 5 | api: FUN_14014aa00 |
| `1401b3f60` | FUN_1401b3f60 | 520 | 2 | 2 internal callees, 30 branches, 157 instrs |
| `1401b41b0` | FUN_1401b41b0 | 522 | 2 | api: FUN_14014aa00 |
| `1401b43d0` | FUN_1401b43d0 | 1110 | 3 | api: FUN_1400a3d30 FUN_14014aa00 |
| `1401b4830` | FUN_1401b4830 | 415 | 2 | api: FUN_14014aa00 |
| `1401b49e0` | FUN_1401b49e0 | 249 | 16 | api: FUN_14014aa00 |
| `1401b4ae0` | FUN_1401b4ae0 | 1117 | 1 | api: FUN_14014aa00 · text: "Galaxy" |
| `1401b4fa0` | FUN_1401b4fa0 | 901 | 2 | api: FUN_14014aa00 |
| `1401b5330` | FUN_1401b5330 | 453 | 7 | 2 internal callees, 30 branches, 146 instrs |
| `1401b55e0` | FUN_1401b55e0 | 126 | 2 | 2 internal callees, 3 branches, 36 instrs |
| `1401b5670` | FUN_1401b5670 | 164 | 0 | api: FUN_14014aa00 |
| `1401b5720` | FUN_1401b5720 | 310 | 6 | api: FUN_14014aa00 |
| `1401b5860` | FUN_1401b5860 | 118 | 2 | 0 internal callees, 3 branches, 38 instrs |
| `1401b58e0` | FUN_1401b58e0 | 123 | 0 | api: FUN_14014aa00 |
| `1401b5970` | FUN_1401b5970 | 2803 | 1 | api: FUN_14014aa00 · text: "Recursive link: body "%s" is a parent for itself " |
| `1401b6480` | FUN_1401b6480 | 599 | 2 | api: FUN_14014aa00 · text: "Body "%s" has unknown or no parent star " |
| `1401b66e0` | FUN_1401b66e0 | 1822 | 1 | text: "BUILDING DATABASE" |
| `1401b6e10` | FUN_1401b6e10 | 1038 | 5 | api: FUN_14014aa00 |
| `1401b7230` | FUN_1401b7230 | 1199 | 1 | api: FUN_14014aa00 · text: "Exporting the local database to "%s" " |
| `1401b76f0` | FUN_1401b76f0 | 1995 | 1 | api: FUN_14014aa00 · text: "Importing the local database from "%s" " |
| `1401b7ed0` | FUN_1401b7ed0 | 75 | 2 | text: "seDatabase::SetLocalDbFileModified(): Local database entry "%s" has in..." |
| `1401b7f30` | FUN_1401b7f30 | 377 | 1 | api: FUN_14014aa00 |
| `1401b8520` | FUN_1401b8520 | 59 | 0 | 2 internal callees, 1 branches, 19 instrs |
| `1401b8570` | FUN_1401b8570 | 37 | 0 | 3 internal callees, 0 branches, 7 instrs |
| `1401b85a0` | FUN_1401b85a0 | 116 | 2 | api: FUN_14014aa00 |
| `1401b8620` | FUN_1401b8620 | 2300 | 3 | api: FUN_1400a35a0 FUN_14014aa00 · text: "Saving local database "%s" " |
| `1401b8f30` | FUN_1401b8f30 | 131 | 7 | 1 internal callees, 3 branches, 35 instrs |
| `1401b8fc0` | FUN_1401b8fc0 | 1492 | 1 | api: FUN_14014aa00 · text: "Object" |
| `1401b9b30` | FUN_1401b9b30 | 227 | 3 | 0 internal callees, 10 branches, 64 instrs |
| `1401b9c20` | FUN_1401b9c20 | 330 | 2 | 2 internal callees, 10 branches, 98 instrs |
| `1401b9d70` | FUN_1401b9d70 | 330 | 2 | 2 internal callees, 10 branches, 98 instrs |
| `1401b9ec0` | FUN_1401b9ec0 | 668 | 8 | 5 internal callees, 22 branches, 175 instrs |
| `1401ba170` | FUN_1401ba170 | 668 | 8 | 5 internal callees, 22 branches, 175 instrs |
| `1401ba420` | FUN_1401ba420 | 1117 | 2 | 5 internal callees, 33 branches, 270 instrs |
| `1401ba890` | FUN_1401ba890 | 676 | 2 | api: FUN_14014aa00 |
| `1401bab40` | FUN_1401bab40 | 676 | 2 | api: FUN_14014aa00 |
| `1401badf0` | FUN_1401badf0 | 676 | 2 | api: FUN_14014aa00 |
| `1401bb0a0` | FUN_1401bb0a0 | 676 | 2 | api: FUN_14014aa00 |
| `1401bb4f0` | FUN_1401bb4f0 | 500 | 2 | 2 internal callees, 9 branches, 132 instrs |
| `1401bb710` | FUN_1401bb710 | 92 | 0 | 2 internal callees, 2 branches, 29 instrs |
| `1401bb780` | FUN_1401bb780 | 90 | 1 | 2 internal callees, 2 branches, 29 instrs |
| `1401bb980` | FUN_1401bb980 | 1081 | 4 | api: FUN_14014aa00 · text: "HD %d" |
| `1401bbdd0` | FUN_1401bbdd0 | 169 | 1 | text: "HIP %d" |
| `1401bbe80` | FUN_1401bbe80 | 169 | 1 | text: "HD %d" |
| `1401bbfc0` | FUN_1401bbfc0 | 3234 | 9 | api: FUN_14014aa00 · text: " LocName "" |
| `1401bcc80` | FUN_1401bcc80 | 927 | 5 | api: FUN_14014aa00 · text: "Parent" |
| `1401bd030` | FUN_1401bd030 | 214 | 2 | 0 internal callees, 7 branches, 50 instrs |
| `1401bd210` | FUN_1401bd210 | 455 | 2 | api: FUN_14014aa00 |
| `1401bd3e0` | FUN_1401bd3e0 | 1134 | 2 | api: FUN_14014aa00 · text: "Galaxy" |
| `1401bd880` | FUN_1401bd880 | 169 | 0 | 4 internal callees, 3 branches, 36 instrs |
| `1401bd930` | FUN_1401bd930 | 305 | 2 | 0 internal callees, 8 branches, 72 instrs |
| `1401bda90` | FUN_1401bda90 | 1736 | 1 | 5 internal callees, 32 branches, 366 instrs |
| `1401be160` | FUN_1401be160 | 75 | 0 | 1 internal callees, 1 branches, 22 instrs |
| `1401be1c0` | FUN_1401be1c0 | 358 | 2 | 0 internal callees, 28 branches, 106 instrs |
| `1401be330` | FUN_1401be330 | 74 | 0 | 1 internal callees, 1 branches, 22 instrs |
| `1401be380` | FUN_1401be380 | 490 | 2 | 6 internal callees, 24 branches, 118 instrs |
| `1401be570` | FUN_1401be570 | 40 | 0 | 2 internal callees, 0 branches, 9 instrs |
| `1401be5a0` | FUN_1401be5a0 | 40 | 0 | 2 internal callees, 0 branches, 9 instrs |
| `1401be5d0` | FUN_1401be5d0 | 102 | 4 | 4 internal callees, 2 branches, 24 instrs |
| `1401be640` | FUN_1401be640 | 93 | 0 | 4 internal callees, 1 branches, 22 instrs |
| `1401be6b0` | FUN_1401be6b0 | 993 | 7 | api: FUN_14014aa00 |
| `1401beaa0` | FUN_1401beaa0 | 997 | 8 | api: FUN_14014aa00 · text: "seGameState::ApplyToCamera(): Unknown reference body "%s", using unive..." |
| `1401bee90` | FUN_1401bee90 | 833 | 2 | api: FUN_14014aa00 · text: "Spacecraft" |
| `1401bf1e0` | FUN_1401bf1e0 | 1358 | 2 | api: FUN_14014aa00 · text: "Spacecraft" |
| `1401bf740` | FUN_1401bf740 | 741 | 3 | 2 internal callees, 6 branches, 131 instrs |
| `1401bfa30` | FUN_1401bfa30 | 399 | 4 | 2 internal callees, 23 branches, 104 instrs |
| `1401bfbd0` | FUN_1401bfbd0 | 315 | 8 | 6 internal callees, 15 branches, 80 instrs |
| `1401bfd20` | FUN_1401bfd20 | 150 | 2 | 2 internal callees, 9 branches, 44 instrs |
| `1401bfdc0` | FUN_1401bfdc0 | 147 | 3 | 3 internal callees, 6 branches, 44 instrs |
| `1401bfe60` | FUN_1401bfe60 | 117 | 8 | 3 internal callees, 6 branches, 36 instrs |
| `1401bfee0` | FUN_1401bfee0 | 207 | 5 | api: FUN_14014aa00 |
| `1401bffc0` | FUN_1401bffc0 | 70 | 2 | 2 internal callees, 3 branches, 22 instrs |
| `1401c0010` | FUN_1401c0010 | 70 | 0 | 2 internal callees, 3 branches, 22 instrs |
| `1401c0060` | FUN_1401c0060 | 269 | 2 | text: "RN %i-%i" |
| `1401c0180` | FUN_1401c0180 | 465 | 13 | text: "RS %i-%i-%i-%I64d-%i" |
| `1401c0360` | FUN_1401c0360 | 432 | 2 | text: "%i-%i-%i-%I64d" |
| `1401c0520` | FUN_1401c0520 | 177 | 5 | text: "RG %i-%i-%I64d-%i" |
| `1401c05e0` | FUN_1401c05e0 | 176 | 0 | text: "%i-%i-%I64d" |
| `1401c06a0` | FUN_1401c06a0 | 201 | 5 | text: "%i.%i.%I64d.%i.%i.%i.%i.%I64d.%i.%i" |
| `1401c0770` | FUN_1401c0770 | 283 | 0 | text: "RN %i-%i" |
| `1401c08a0` | FUN_1401c08a0 | 192 | 0 | text: "RG %i-%i-%I64d-%i" |
| `1401c0970` | FUN_1401c0970 | 192 | 0 | text: "%i-%i-%I64d-%i" |
| `1401c0a40` | FUN_1401c0a40 | 215 | 3 | text: "%i.%i.%I64d.%i.%i.%i.%i.%I64d.%i.%i" |
| `1401c0b20` | FUN_1401c0b20 | 243 | 3 | text: "%u.%u.%I64d.%u.%u.%u.%u.%I64d.%u.%u" |
| `1401c0c20` | FUN_1401c0c20 | 790 | 2 | 2 internal callees, 35 branches, 170 instrs |
| `1401c0f40` | FUN_1401c0f40 | 338 | 3 | 1 internal callees, 29 branches, 98 instrs |
| `1401c1150` | FUN_1401c1150 | 755 | 1 | api: FUN_1400a3850 FUN_14014aa00 |
| `1401c14b0` | FUN_1401c14b0 | 1512 | 1 | api: FUN_14014aa00 · text: "OORTCLOUDOBJECT" |
| `1401c1aa0` | FUN_1401c1aa0 | 74 | 1 | 1 internal callees, 1 branches, 22 instrs |
| `1401c1af0` | FUN_1401c1af0 | 499 | 1 | api: FUN_14014aa00 |
| `1401c1cf0` | FUN_1401c1cf0 | 1051 | 3 | api: FUN_14014aa00 |
| `1401c2120` | FUN_1401c2120 | 75 | 1 | 1 internal callees, 1 branches, 22 instrs |
| `1401c2180` | FUN_1401c2180 | 74 | 1 | 1 internal callees, 1 branches, 22 instrs |
| `1401c22d0` | FUN_1401c22d0 | 173 | 6 | text: "Galaxy" |
| `1401c2480` | FUN_1401c2480 | 2111 | 6 | api: FUN_1400a36f0 FUN_14014aa00 · text: "RSN %u-%u-%I64d-%u-%u-%u" |
| `1401c2cf0` | FUN_1401c2cf0 | 512 | 6 | api: FUN_1400a3950 FUN_14014aa00 |
| `1401c2f00` | FUN_1401c2f00 | 88 | 14 | 0 internal callees, 10 branches, 34 instrs |
| `1401c2fa0` | FUN_1401c2fa0 | 1305 | 3 | api: FUN_14014aa00 |
| `1401c34c0` | FUN_1401c34c0 | 564 | 3 | api: FUN_14014aa00 |
| `1401c3700` | FUN_1401c3700 | 684 | 1 | api: FUN_14014aa00 |
| `1401c39c0` | FUN_1401c39c0 | 644 | 2 | api: FUN_14014aa00 |
| `1401c3c50` | FUN_1401c3c50 | 326 | 1 | api: FUN_14014aa00 |
| `1401c3da0` | FUN_1401c3da0 | 377 | 1 | 0 internal callees, 24 branches, 113 instrs |
| `1401c3f20` | FUN_1401c3f20 | 74 | 2 | 1 internal callees, 1 branches, 22 instrs |
| `1401c3f70` | FUN_1401c3f70 | 74 | 0 | 1 internal callees, 1 branches, 22 instrs |
| `1401c3fc0` | FUN_1401c3fc0 | 74 | 0 | 1 internal callees, 1 branches, 22 instrs |
| `1401c4010` | FUN_1401c4010 | 74 | 1 | 1 internal callees, 1 branches, 22 instrs |
| `1401c4060` | FUN_1401c4060 | 74 | 0 | 1 internal callees, 1 branches, 22 instrs |
| `1401c40b0` | FUN_1401c40b0 | 74 | 0 | 1 internal callees, 1 branches, 22 instrs |
| `1401c4100` | FUN_1401c4100 | 88 | 9 | 0 internal callees, 10 branches, 34 instrs |
| `1401c4160` | FUN_1401c4160 | 465 | 9 | 0 internal callees, 24 branches, 118 instrs |
| `1401c4340` | FUN_1401c4340 | 147 | 3 | 1 internal callees, 6 branches, 41 instrs |
| `1401c43e0` | FUN_1401c43e0 | 43 | 0 | 1 internal callees, 0 branches, 10 instrs |
| `1401c4420` | FUN_1401c4420 | 2373 | 9 | 0 internal callees, 2 branches, 435 instrs |
| `1401c4d70` | vfunction9 | 560 | 0 | seOctree ·  · text: "seFBO::Unbind" |
| `1401c4fb0` | vfunction3 | 311 | 0 | seOctree ·  |
| `1401c50f0` | vfunction4 | 315 | 0 | seOctree ·  |
| `1401c5240` | FUN_1401c5240 | 310 | 7 | 0 internal callees, 12 branches, 74 instrs |
| `1401c5380` | vfunction10 | 563 | 0 | seOctree ·  · text: "seFBO::Unbind" |
| `1401c55c0` | FUN_1401c55c0 | 374 | 6 | 0 internal callees, 12 branches, 91 instrs |
| `1401c57b0` | seOctree_Constructor_or_Destructor | 81 | 0 | seOctree · api: FUN_14014aa00 |
| `1401c5810` | FUN_1401c5810 | 10027 | 2 | api: FUN_14014aa00 · text: "seOctree::Build(): OCT_MAX_DEPTH exceeded (%d > %d) " |
| `1401c7f50` | FUN_1401c7f50 | 179 | 7 | 1 internal callees, 6 branches, 47 instrs |
| `1401c8010` | FUN_1401c8010 | 925 | 2 | api: FUN_14014aa00 |
| `1401c83c0` | vfunction14 | 86 | 0 | seOctree ·  |
| `1401c8420` | vfunction12 | 77 | 0 | seOctree ·  |
| `1401c8470` | FUN_1401c8470 | 4936 | 2 | 16 internal callees, 62 branches, 883 instrs |
| `1401c97c0` | FUN_1401c97c0 | 706 | 4 | 2 internal callees, 11 branches, 146 instrs |
| `1401c9a90` | FUN_1401c9a90 | 389 | 0 | 2 internal callees, 6 branches, 93 instrs |
| `1401c9cb0` | FUN_1401c9cb0 | 9726 | 2 | api: FUN_14014aa00 · text: "Orbit " |
| `1401cc2e0` | FUN_1401cc2e0 | 5504 | 3 | api: FUN_14014aa00 · text: "RefPlane" |
| `1401cd8b0` | FUN_1401cd8b0 | 49 | 4 | 0 internal callees, 3 branches, 15 instrs |
| `1401cd8f0` | FUN_1401cd8f0 | 87 | 9 | 0 internal callees, 5 branches, 21 instrs |
| `1401cd950` | FUN_1401cd950 | 22 | 0 | 1 internal callees, 0 branches, 5 instrs |
| `1401cd970` | FUN_1401cd970 | 22 | 0 | 1 internal callees, 0 branches, 5 instrs |
| `1401cd990` | FUN_1401cd990 | 105 | 20 | 1 internal callees, 4 branches, 30 instrs |
| `1401cda00` | FUN_1401cda00 | 105 | 14 | 1 internal callees, 4 branches, 30 instrs |
| `1401cda70` | FUN_1401cda70 | 134 | 7 | 1 internal callees, 4 branches, 39 instrs |
| `1401cdb00` | FUN_1401cdb00 | 2369 | 6 | 9 internal callees, 53 branches, 513 instrs |
| `1401ce470` | FUN_1401ce470 | 1223 | 1 | 11 internal callees, 17 branches, 268 instrs |
| `1401ce940` | FUN_1401ce940 | 352 | 0 | 1 internal callees, 13 branches, 79 instrs |
| `1401ceab0` | FUN_1401ceab0 | 978 | 5 | 10 internal callees, 22 branches, 202 instrs |
| `1401cee90` | FUN_1401cee90 | 173 | 0 | 2 internal callees, 7 branches, 50 instrs |
| `1401cef90` | FUN_1401cef90 | 232 | 0 | 1 internal callees, 1 branches, 57 instrs |
| `1401cf080` | FUN_1401cf080 | 497 | 5 | 6 internal callees, 9 branches, 116 instrs |
| `1401cf280` | FUN_1401cf280 | 63 | 0 | 3 internal callees, 0 branches, 19 instrs |
| `1401cf2d0` | FUN_1401cf2d0 | 52 | 0 | 2 internal callees, 0 branches, 16 instrs |
| `1401cf310` | FUN_1401cf310 | 445 | 7 | 5 internal callees, 14 branches, 104 instrs |
| `1401cf4e0` | FUN_1401cf4e0 | 178 | 0 | 4 internal callees, 5 branches, 43 instrs |
| `1401cf5a0` | FUN_1401cf5a0 | 1192 | 6 | 9 internal callees, 39 branches, 256 instrs |
| `1401cfad0` | FUN_1401cfad0 | 366 | 7 | 2 internal callees, 5 branches, 86 instrs |
| `1401cfc50` | FUN_1401cfc50 | 407 | 15 | 3 internal callees, 0 branches, 82 instrs |
| `1401cfdf0` | FUN_1401cfdf0 | 623 | 4 | 3 internal callees, 3 branches, 133 instrs |
| `1401d0070` | FUN_1401d0070 | 128 | 1 | 1 internal callees, 4 branches, 34 instrs |
| `1401d0100` | FUN_1401d0100 | 131 | 1 | 0 internal callees, 0 branches, 29 instrs |
| `1401d0290` | FUN_1401d0290 | 207 | 2 | 0 internal callees, 0 branches, 37 instrs |
| `1401d0370` | FUN_1401d0370 | 160 | 5 | 1 internal callees, 0 branches, 28 instrs |
| `1401d0410` | FUN_1401d0410 | 89 | 0 | 2 internal callees, 2 branches, 24 instrs |
| `1401d0470` | FUN_1401d0470 | 1986 | 1 | 7 internal callees, 5 branches, 392 instrs |
| `1401d0c60` | FUN_1401d0c60 | 681 | 1 | api: FUN_14014aa00 |
| `1401d0f10` | FUN_1401d0f10 | 2314 | 2 | api: FUN_14014aa00 · text: "Parent" |
| `1401d1830` | FUN_1401d1830 | 1017 | 1 | api: FUN_14014aa00 · text: "SplinePath" |
| `1401d1c40` | FUN_1401d1c40 | 4202 | 1 | api: FUN_14014aa00 · text: "false" |
| `1401d2cd0` | FUN_1401d2cd0 | 1054 | 1 | 9 internal callees, 0 branches, 180 instrs |
| `1401d3100` | FUN_1401d3100 | 737 | 1 | api: FUN_14014aa00 |
| `1401d33f0` | FUN_1401d33f0 | 434 | 0 | 6 internal callees, 3 branches, 80 instrs |
| `1401d35b0` | FUN_1401d35b0 | 296 | 5 | 1 internal callees, 2 branches, 58 instrs |
| `1401d36e0` | FUN_1401d36e0 | 65 | 3 | 0 internal callees, 1 branches, 17 instrs |
| `1401d3780` | FUN_1401d3780 | 361 | 1 | 0 internal callees, 14 branches, 106 instrs |
| `1401d38f0` | FUN_1401d38f0 | 512 | 0 | 0 internal callees, 9 branches, 120 instrs |
| `1401d3b00` | FUN_1401d3b00 | 453 | 0 | 2 internal callees, 3 branches, 108 instrs |
| `1401d3cd0` | FUN_1401d3cd0 | 125 | 0 | 2 internal callees, 0 branches, 31 instrs |
| `1401d3d60` | FUN_1401d3d60 | 433 | 5 | 1 internal callees, 5 branches, 95 instrs |
| `1401d3f20` | FUN_1401d3f20 | 142 | 0 | 0 internal callees, 2 branches, 43 instrs |
| `1401d3fc0` | FUN_1401d3fc0 | 466 | 0 | 0 internal callees, 5 branches, 114 instrs |
| `1401d41a0` | FUN_1401d41a0 | 371 | 0 | 1 internal callees, 5 branches, 91 instrs |
| `1401d4320` | FUN_1401d4320 | 319 | 0 | 0 internal callees, 4 branches, 77 instrs |
| `1401d4470` | FUN_1401d4470 | 640 | 2 | 0 internal callees, 0 branches, 138 instrs |
| `1401d4700` | FUN_1401d4700 | 1307 | 2 | 4 internal callees, 22 branches, 316 instrs |
| `1401d4c30` | FUN_1401d4c30 | 949 | 2 | 4 internal callees, 6 branches, 203 instrs |
| `1401d4ff0` | FUN_1401d4ff0 | 164 | 0 | 2 internal callees, 2 branches, 41 instrs |
| `1401d50a0` | FUN_1401d50a0 | 1643 | 3 | 7 internal callees, 36 branches, 351 instrs |
| `1401d5770` | FUN_1401d5770 | 599 | 2 | 5 internal callees, 9 branches, 136 instrs |
| `1401d59d0` | FUN_1401d59d0 | 184 | 0 | 1 internal callees, 3 branches, 34 instrs |
| `1401d5a90` | FUN_1401d5a90 | 439 | 2 | 2 internal callees, 3 branches, 84 instrs |
| `1401d5c50` | FUN_1401d5c50 | 902 | 1 | 8 internal callees, 26 branches, 188 instrs |
| `1401d5fe0` | FUN_1401d5fe0 | 851 | 7 | 8 internal callees, 28 branches, 183 instrs |
| `1401d63b0` | FUN_1401d63b0 | 1681 | 7 | 16 internal callees, 47 branches, 356 instrs |
| `1401d6a50` | FUN_1401d6a50 | 508 | 3 | 11 internal callees, 7 branches, 119 instrs |
| `1401d6c60` | FUN_1401d6c60 | 563 | 2 | 10 internal callees, 13 branches, 123 instrs |
| `1401d6ea0` | FUN_1401d6ea0 | 113 | 0 | 1 internal callees, 5 branches, 27 instrs |
| `1401d6f20` | FUN_1401d6f20 | 149 | 0 | 1 internal callees, 5 branches, 34 instrs |
| `1401d6fe0` | FUN_1401d6fe0 | 70 | 1 | 1 internal callees, 2 branches, 14 instrs |
| `1401d7070` | FUN_1401d7070 | 73 | 1 | 1 internal callees, 4 branches, 15 instrs |
| `1401d70c0` | FUN_1401d70c0 | 192 | 3 | 0 internal callees, 4 branches, 40 instrs |
| `1401d7190` | FUN_1401d7190 | 218 | 3 | 0 internal callees, 4 branches, 50 instrs |
| `1401d7270` | FUN_1401d7270 | 126 | 0 | api: FUN_14014aa00 |
| `1401d7300` | FUN_1401d7300 | 2928 | 1 | 9 internal callees, 36 branches, 593 instrs |
| `1401d8060` | FUN_1401d8060 | 139 | 3 | 1 internal callees, 2 branches, 23 instrs |
| `1401d8100` | FUN_1401d8100 | 81 | 0 | 2 internal callees, 0 branches, 15 instrs |
| `1401d81a0` | FUN_1401d81a0 | 113 | 0 | 2 internal callees, 2 branches, 23 instrs |
| `1401d8220` | FUN_1401d8220 | 59 | 0 | 1 internal callees, 1 branches, 14 instrs |
| `1401d8270` | FUN_1401d8270 | 127 | 18 | 1 internal callees, 1 branches, 28 instrs |
| `1401d8300` | FUN_1401d8300 | 135 | 6 | 1 internal callees, 1 branches, 30 instrs |
| `1401d8470` | FUN_1401d8470 | 1276 | 5 | api: FUN_14014aa00 · text: "Star "%s" suggesting spectral class "%S" instead of "%s" based on RadS..." |
| `1401d8980` | FUN_1401d8980 | 901 | 1 | api: FUN_14014aa00 · text: "Star "%s" changing spectral class "%s" to "%S" based on Luminosity %g " |
| `1401d8d10` | FUN_1401d8d10 | 1335 | 3 | 0 internal callees, 124 branches, 373 instrs |
| `1401d9250` | FUN_1401d9250 | 1335 | 2 | api: FUN_14014aa00 · text: "Star "%s" computing spectral class "%S" based on MassSol %g " |
| `1401d9790` | FUN_1401d9790 | 575 | 2 | api: FUN_14014aa00 · text: "Star "%s" can't determine spectral class, default "%S" assigned " |
| `1401d99e0` | FUN_1401d99e0 | 93 | 0 | 3 internal callees, 1 branches, 24 instrs |
| `1401d9a50` | FUN_1401d9a50 | 269 | 0 | 0 internal callees, 19 branches, 76 instrs |
| `1401d9b70` | FUN_1401d9b70 | 269 | 0 | 0 internal callees, 19 branches, 76 instrs |
| `1401d9c90` | FUN_1401d9c90 | 269 | 0 | 0 internal callees, 19 branches, 76 instrs |
| `1401d9db0` | FUN_1401d9db0 | 65 | 1 | 2 internal callees, 2 branches, 14 instrs |
| `1401d9e00` | FUN_1401d9e00 | 563 | 11 | 0 internal callees, 20 branches, 129 instrs |
| `1401da080` | FUN_1401da080 | 1053 | 10 | 0 internal callees, 52 branches, 261 instrs |
| `1401da560` | FUN_1401da560 | 1867 | 7 | api: FUN_14014aa00 |
| `1401dafe0` | FUN_1401dafe0 | 401 | 3 | 1 internal callees, 11 branches, 106 instrs |
| `1401db180` | FUN_1401db180 | 1148 | 3 | api: FUN_14014aa00 |
| `1401db610` | FUN_1401db610 | 4257 | 5 | 1 internal callees, 86 branches, 1087 instrs |
| `1401dc7c0` | FUN_1401dc7c0 | 3392 | 31 | api: FUN_14014aa00 · text: "WN/C" |
| `1401dd5a0` | FUN_1401dd5a0 | 266 | 3 | 2 internal callees, 5 branches, 63 instrs |
| `1401dd6b0` | FUN_1401dd6b0 | 165 | 3 | 2 internal callees, 2 branches, 36 instrs |
| `1401dd760` | FUN_1401dd760 | 118 | 0 | 1 internal callees, 5 branches, 27 instrs |
| `1401dd7e0` | FUN_1401dd7e0 | 153 | 15 | 1 internal callees, 4 branches, 34 instrs |
| `1401dd880` | FUN_1401dd880 | 361 | 7 | 1 internal callees, 5 branches, 75 instrs |
| `1401dd9f0` | FUN_1401dd9f0 | 689 | 18 | 1 internal callees, 26 branches, 166 instrs |
| `1401dde00` | FUN_1401dde00 | 33 | 0 | 1 internal callees, 0 branches, 7 instrs |
| `1401dde30` | FUN_1401dde30 | 41 | 0 | 1 internal callees, 0 branches, 8 instrs |
| `1401dde60` | FUN_1401dde60 | 49 | 0 | 1 internal callees, 0 branches, 10 instrs |
| `1401ddee0` | FUN_1401ddee0 | 605 | 1 | 1 internal callees, 29 branches, 129 instrs |
| `1401de170` | FUN_1401de170 | 134 | 8 | 4 internal callees, 8 branches, 37 instrs |
| `1401de200` | FUN_1401de200 | 68 | 1 | 4 internal callees, 0 branches, 18 instrs |
| `1401de250` | FUN_1401de250 | 317 | 0 | 4 internal callees, 14 branches, 83 instrs |
| `1401de3a0` | FUN_1401de3a0 | 141 | 0 | 1 internal callees, 9 branches, 45 instrs |
| `1401de440` | FUN_1401de440 | 565 | 13 | 5 internal callees, 17 branches, 135 instrs |
| `1401de6b0` | FUN_1401de6b0 | 367 | 20 | 2 internal callees, 15 branches, 97 instrs |
| `1401de8b0` | FUN_1401de8b0 | 652 | 2 | 0 internal callees, 24 branches, 135 instrs |
| `1401deb70` | FUN_1401deb70 | 24 | 0 | 1 internal callees, 0 branches, 8 instrs |
| `1401deb90` | FUN_1401deb90 | 758 | 21 | 1 internal callees, 28 branches, 160 instrs |
| `1401deec0` | FUN_1401deec0 | 247 | 2 | 0 internal callees, 15 branches, 71 instrs |
| `1401defc0` | FUN_1401defc0 | 119 | 0 | 2 internal callees, 3 branches, 33 instrs |
| `1401df100` | FUN_1401df100 | 62 | 1 | 0 internal callees, 5 branches, 20 instrs |
| `1401df180` | FUN_1401df180 | 160 | 2 | 0 internal callees, 18 branches, 47 instrs |
| `1401df280` | FUN_1401df280 | 259 | 0 | api: FUN_14014aa00 |
| `1401df390` | FUN_1401df390 | 98 | 0 | 1 internal callees, 0 branches, 18 instrs |
| `1401df400` | FUN_1401df400 | 109 | 2 | 0 internal callees, 7 branches, 35 instrs |
| `1401df480` | FUN_1401df480 | 48 | 1 | 1 internal callees, 2 branches, 10 instrs |
| `1401df4c0` | FUN_1401df4c0 | 112 | 7 | 2 internal callees, 2 branches, 23 instrs |
| `1401df540` | FUN_1401df540 | 58 | 11 | 1 internal callees, 1 branches, 14 instrs |
| `1401df580` | FUN_1401df580 | 511 | 1 | 4 internal callees, 17 branches, 132 instrs |
| `1401df980` | FUN_1401df980 | 233 | 0 | 3 internal callees, 10 branches, 53 instrs |
| `1401dfa70` | FUN_1401dfa70 | 274 | 0 | 3 internal callees, 12 branches, 60 instrs |
| `1401dfbd0` | FUN_1401dfbd0 | 362 | 0 | text: "%4i.%02i.%02i.%02i.%02i.%02i.%02i" |
| `1401dfd40` | FUN_1401dfd40 | 55 | 0 | 2 internal callees, 1 branches, 19 instrs |
| `1401dfda0` | FUN_1401dfda0 | 56 | 0 | 2 internal callees, 1 branches, 17 instrs |
| `1401dfdf0` | FUN_1401dfdf0 | 524 | 3 | text: "%4i.%02i.%02i %02i:%02i:%02i.%02i" |
| `1401e0010` | FUN_1401e0010 | 564 | 1 | text: "%4i.%02i.%02i %02i%s%02i%s%02i.%02i%s" |
| `1401e0250` | FUN_1401e0250 | 591 | 1 | text: "%4i.%02i.%02i %02i%s%02i%s%02i.%02i%s" |
| `1401e04b0` | FUN_1401e04b0 | 242 | 6 | text: "%4i.%02i.%02i %02i:%02i:%02i.%02i" |
| `1401e05b0` | FUN_1401e05b0 | 214 | 0 | text: "%4i.%02i.%02i %02i:%02i:%02i" |
| `1401e0690` | FUN_1401e0690 | 243 | 4 | text: "%4i.%02i.%02i %02i:%02i:%02i.%02i" |
| `1401e0790` | FUN_1401e0790 | 257 | 6 | text: "%4i.%02i.%02i %02i%s%02i%s%02i%s" |
| `1401e08a0` | FUN_1401e08a0 | 288 | 9 | text: "%4i.%02i.%02i %02i%s%02i%s%02i.%02i%s" |
| `1401e09d0` | FUN_1401e09d0 | 242 | 0 | text: "%4i.%02i.%02i.%02i.%02i.%02i.%02i" |
| `1401e0ad0` | FUN_1401e0ad0 | 243 | 0 | text: "%4i.%02i.%02i.%02i.%02i.%02i.%02i" |
| `1401e0bd0` | FUN_1401e0bd0 | 460 | 0 | text: " %d.%u.%u.%u.%u.%lf " |
| `1401e0db0` | FUN_1401e0db0 | 460 | 0 | text: "d %d.%u.%u.%u.%u.%lf " |
| `1401e0f90` | FUN_1401e0f90 | 1050 | 5 | text: "J%lf" |
| `1401e1440` | FUN_1401e1440 | 623 | 12 | 2 internal callees, 4 branches, 133 instrs |
| `1401e16c0` | FUN_1401e16c0 | 63 | 0 | 1 internal callees, 5 branches, 20 instrs |
| `1401e1730` | FUN_1401e1730 | 166 | 9 | 0 internal callees, 10 branches, 53 instrs |
| `1401e1840` | FUN_1401e1840 | 161 | 0 | 2 internal callees, 1 branches, 34 instrs |
| `1401e18f0` | FUN_1401e18f0 | 161 | 0 | 2 internal callees, 1 branches, 34 instrs |
| `1401e19b0` | FUN_1401e19b0 | 1165 | 1 | text: "sePerfCounterStorage::FrameEnd(): Calling GetTime() for a GPU counter ..." |
| `1401e1e50` | FUN_1401e1e50 | 164 | 0 | text: "sePerfCounterStorage::StopCounter(): Attempt to stop a non-running per..." |
| `1401e1f00` | FUN_1401e1f00 | 109 | 0 | text: "sePerfCounterStorage::StartCounter(): Attempt to start already running..." |
| `1401e1f80` | FUN_1401e1f80 | 129 | 0 | 1 internal callees, 3 branches, 30 instrs |
| `1401e2010` | FUN_1401e2010 | 105 | 0 | text: "sePerfCounterStorage::StopTimerGPU" |
| `1401e2080` | FUN_1401e2080 | 315 | 0 | 2 internal callees, 4 branches, 70 instrs |
| `1401e22b0` | FUN_1401e22b0 | 68 | 0 | 0 internal callees, 2 branches, 16 instrs |
| `1401e2300` | FUN_1401e2300 | 309 | 0 | 4 internal callees, 10 branches, 72 instrs |
| `1401e24b0` | FUN_1401e24b0 | 225 | 61 | 2 internal callees, 2 branches, 50 instrs |
| `1401e2900` | FUN_1401e2900 | 205 | 0 | 1 internal callees, 3 branches, 53 instrs |
| `1401e29e0` | FUN_1401e29e0 | 155 | 0 | 0 internal callees, 1 branches, 43 instrs |
| `1401e2b10` | FUN_1401e2b10 | 123 | 4 | 1 internal callees, 2 branches, 39 instrs |
| `1401e3210` | FUN_1401e3210 | 161 | 0 | 1 internal callees, 0 branches, 27 instrs |
| `1401e32c0` | FUN_1401e32c0 | 315 | 0 | 1 internal callees, 2 branches, 68 instrs |
| `1401e3460` | FUN_1401e3460 | 55 | 0 | 2 internal callees, 1 branches, 19 instrs |
| `1401e34a0` | FUN_1401e34a0 | 23 | 0 | 1 internal callees, 0 branches, 8 instrs |
| `1401e34f0` | FUN_1401e34f0 | 1050 | 12 | text: " %d.%u.%u %u:%u:%lf " |
| `1401e3920` | FUN_1401e3920 | 507 | 1 | text: "%4i.%02i.%02i %02i:%02i:%02i.%02i" |
| `1401e3be0` | FUN_1401e3be0 | 514 | 31 | 2 internal callees, 6 branches, 136 instrs |
| `1401e3df0` | FUN_1401e3df0 | 119 | 47 | text: "sePerfCounterStorage::StartCounter(): Attempt to start already running..." |
| `1401e3e70` | FUN_1401e3e70 | 174 | 106 | text: "sePerfCounterStorage::StopCounter(): Attempt to stop a non-running per..." |
| `1401e3f20` | vfunction7 | 4 | 0 | seRotationJPL ·  |
| `1401e3f30` | vfunction6 | 9 | 0 | seRotationJPL ·  |
| `1401e3f40` | vfunction5 | 42 | 0 | seRotationJPL ·  |
| `1401e3f70` | vfunction4 | 26 | 0 | seRotationJPL ·  |
| `1401e3f90` | vfunction3 | 60 | 0 | seRotationJPL ·  |
| `1401e3fe0` | vfunction2 | 116 | 0 | seRotationJPL ·  |
| `1401e40f0` | vfunction4 | 116 | 0 | seOrbitJPL ·  |
| `1401e4170` | vfunction3 | 116 | 0 | seOrbitJPL ·  |
| `1401e41f0` | FUN_1401e41f0 | 967 | 2 | 1 internal callees, 12 branches, 202 instrs |
| `1401e45c0` | vfunction2 | 134 | 0 | seOrbitJPL ·  |
| `1401e46f0` | FUN_1401e46f0 | 1467 | 4 | 0 internal callees, 19 branches, 326 instrs |
| `1401e5c90` | FUN_1401e5c90 | 389 | 4 | api: FUN_14014aa00 |
| `1401e5e20` | vfunction4 | 278 | 0 | seOrbitGUST86 ·  |
| `1401e5f40` | vfunction3 | 278 | 0 | seOrbitGUST86 ·  |
| `1401e6060` | FUN_1401e6060 | 1024 | 2 | 4 internal callees, 2 branches, 211 instrs |
| `1401e6470` | FUN_1401e6470 | 1728 | 1 | 2 internal callees, 36 branches, 388 instrs |
| `1401e6b40` | FUN_1401e6b40 | 136 | 0 | 1 internal callees, 0 branches, 30 instrs |
| `1401e6bd0` | vfunction2 | 467 | 0 | seOrbitGUST86 ·  |
| `1401e6e60` | FUN_1401e6e60 | 509 | 0 | 1 internal callees, 0 branches, 106 instrs |
| `1401e7060` | vfunction8 | 1848 | 0 | seRotationIAU · api: FUN_14014aa00 · text: "Epoch" |
| `1401e77a0` | vfunction7 | 14 | 0 | seRotationIAU ·  |
| `1401e77c0` | vfunction6 | 6 | 0 | seRotationIAU ·  |
| `1401e77d0` | vfunction5 | 189 | 0 | seRotationIAU ·  |
| `1401e78a0` | vfunction4 | 49 | 0 | seRotationIAU ·  |
| `1401e78e0` | vfunction3 | 614 | 0 | seRotationIAU ·  |
| `1401e7b50` | vfunction2 | 799 | 0 | seRotationIAU ·  |
| `1401e7f20` | vfunction4 | 278 | 0 | seOrbitL1 ·  |
| `1401e8040` | vfunction3 | 278 | 0 | seOrbitL1 ·  |
| `1401e8160` | FUN_1401e8160 | 514 | 2 | 3 internal callees, 2 branches, 112 instrs |
| `1401e8370` | FUN_1401e8370 | 1617 | 1 | 2 internal callees, 1 branches, 302 instrs |
| `1401e89d0` | vfunction2 | 519 | 0 | seOrbitL1 ·  |
| `1401e8c90` | vfunction4 | 443 | 0 | seOrbitNEP ·  |
| `1401e8e60` | vfunction3 | 443 | 0 | seOrbitNEP ·  |
| `1401e9030` | FUN_1401e9030 | 1084 | 2 | 4 internal callees, 5 branches, 221 instrs |
| `1401e9480` | vfunction2 | 373 | 0 | seOrbitNEP ·  |
| `1401e96d0` | FUN_1401e96d0 | 383 | 0 | 2 internal callees, 3 branches, 82 instrs |
| `1401e9850` | vfunction4 | 311 | 0 | seOrbitNOE4 ·  |
| `1401e9990` | vfunction3 | 311 | 0 | seOrbitNOE4 ·  |
| `1401e9ad0` | FUN_1401e9ad0 | 767 | 2 | 4 internal callees, 2 branches, 158 instrs |
| `1401e9de0` | FUN_1401e9de0 | 282 | 0 | 2 internal callees, 0 branches, 56 instrs |
| `1401e9f00` | FUN_1401e9f00 | 556 | 2 | 3 internal callees, 0 branches, 108 instrs |
| `1401ea140` | vfunction2 | 92 | 0 | seOrbitNOE4 ·  |
| `1401ea260` | FUN_1401ea260 | 4366 | 1 | api: FUN_14014aa00 · text: "VSOP87" |
| `1401eb380` | FUN_1401eb380 | 1659 | 55 | api: FUN_14014aa00 |
| `1401eba10` | FUN_1401eba10 | 143 | 12 | 1 internal callees, 3 branches, 37 instrs |
| `1401ebab0` | FUN_1401ebab0 | 176 | 6 | 2 internal callees, 3 branches, 47 instrs |
| `1401ebb70` | FUN_1401ebb70 | 272 | 2 | 1 internal callees, 20 branches, 84 instrs |
| `1401ebc90` | FUN_1401ebc90 | 575 | 7 | 2 internal callees, 25 branches, 154 instrs |
| `1401ebee0` | FUN_1401ebee0 | 272 | 2 | 1 internal callees, 20 branches, 84 instrs |
| `1401ec110` | FUN_1401ec110 | 195 | 0 | text: "Analytical orbit model "%s" is not initialized - check ephemerides fil..." |
| `1401ec1e0` | FUN_1401ec1e0 | 172 | 2 | 0 internal callees, 0 branches, 30 instrs |
| `1401ec2a0` | FUN_1401ec2a0 | 317 | 3 | 1 internal callees, 3 branches, 71 instrs |
| `1401ec3f0` | FUN_1401ec3f0 | 952 | 6 | 4 internal callees, 6 branches, 206 instrs |
| `1401ecdc0` | FUN_1401ecdc0 | 314 | 0 | api: FUN_14014aa00 · text: "Moon" |
| `1401ecf40` | FUN_1401ecf40 | 33 | 0 | 0 internal callees, 0 branches, 9 instrs |
| `1401ecf70` | FUN_1401ecf70 | 188 | 3 | 1 internal callees, 4 branches, 52 instrs |
| `1401ed040` | FUN_1401ed040 | 531 | 1 | 2 internal callees, 12 branches, 130 instrs |
| `1401ed260` | FUN_1401ed260 | 231 | 0 | 1 internal callees, 6 branches, 63 instrs |
| `1401ed370` | FUN_1401ed370 | 318 | 3 | 1 internal callees, 3 branches, 79 instrs |
| `1401ed4c0` | FUN_1401ed4c0 | 1308 | 3 | api: FUN_14014aa00 |
| `1401ed9f0` | vfunction4 | 278 | 0 | seOrbitTASS ·  |
| `1401edb10` | vfunction3 | 278 | 0 | seOrbitTASS ·  |
| `1401edc30` | FUN_1401edc30 | 688 | 2 | 4 internal callees, 2 branches, 140 instrs |
| `1401edef0` | FUN_1401edef0 | 1657 | 1 | 2 internal callees, 36 branches, 361 instrs |
| `1401ee570` | FUN_1401ee570 | 138 | 14 | 1 internal callees, 2 branches, 38 instrs |
| `1401ee600` | vfunction2 | 342 | 0 | seOrbitTASS ·  |
| `1401ee820` | FUN_1401ee820 | 176 | 0 | 1 internal callees, 0 branches, 34 instrs |
| `1401ee8d0` | vfunction4 | 350 | 0 | seOrbitVSOP87Rect ·  |
| `1401eea40` | vfunction3 | 219 | 0 | seOrbitVSOP87Rect ·  |
| `1401eeb30` | FUN_1401eeb30 | 383 | 3 | 1 internal callees, 6 branches, 92 instrs |
| `1401eecc0` | vfunction2 | 140 | 0 | seOrbitVSOP87Rect ·  |
| `1401eee30` | vfunction4 | 350 | 0 | seOrbitVSOP87Polar ·  |
| `1401eefa0` | vfunction3 | 219 | 0 | seOrbitVSOP87Polar ·  |
| `1401ef090` | FUN_1401ef090 | 448 | 3 | 3 internal callees, 6 branches, 104 instrs |
| `1401ef260` | vfunction2 | 140 | 0 | seOrbitVSOP87Polar ·  |
| `1401ef390` | FUN_1401ef390 | 243 | 2 | 2 internal callees, 10 branches, 72 instrs |
| `1401ef490` | FUN_1401ef490 | 83 | 0 | api: FUN_14014aa00 |
| `1401ef5b0` | FUN_1401ef5b0 | 5542 | 1 | api: FUN_14014aa00 · text: "#define " |
| `1401f0de0` | FUN_1401f0de0 | 30 | 0 | 1 internal callees, 0 branches, 10 instrs |
| `1401f0e10` | FUN_1401f0e10 | 400 | 2 | 0 internal callees, 24 branches, 127 instrs |
| `1401f1db0` | FUN_1401f1db0 | 1140 | 1 | 0 internal callees, 76 branches, 318 instrs |
| `1401f22e0` | FUN_1401f22e0 | 1721 | 4 | 10 internal callees, 8 branches, 309 instrs |
| `1401f29a0` | FUN_1401f29a0 | 96 | 0 | 2 internal callees, 6 branches, 28 instrs |
| `1401f2a70` | FUN_1401f2a70 | 141 | 3 | 1 internal callees, 7 branches, 36 instrs |
| `1401f2b10` | FUN_1401f2b10 | 1121 | 1 | text: "LightingUpdateTime" |
| `1401f2f80` | FUN_1401f2f80 | 2861 | 1 | api: FUN_14014aa00 |
| `1401f3ac0` | FUN_1401f3ac0 | 159 | 3 | 0 internal callees, 5 branches, 38 instrs |
| `1401f3b70` | FUN_1401f3b70 | 122 | 0 | 3 internal callees, 3 branches, 30 instrs |
| `1401f3bf0` | FUN_1401f3bf0 | 492 | 1 | 8 internal callees, 23 branches, 107 instrs |
| `1401f40e0` | FUN_1401f40e0 | 37 | 0 | 2 internal callees, 0 branches, 10 instrs |
| `1401f4110` | FUN_1401f4110 | 371 | 4 | 1 internal callees, 17 branches, 98 instrs |
| `1401f4360` | FUN_1401f4360 | 145 | 0 | 1 internal callees, 7 branches, 32 instrs |
| `1401f4400` | FUN_1401f4400 | 993 | 1 | 3 internal callees, 51 branches, 214 instrs |
| `1401f47f0` | FUN_1401f47f0 | 214 | 0 | 1 internal callees, 13 branches, 55 instrs |
| `1401f48d0` | FUN_1401f48d0 | 226 | 0 | 1 internal callees, 13 branches, 56 instrs |
| `1401f49c0` | FUN_1401f49c0 | 214 | 0 | 1 internal callees, 12 branches, 54 instrs |
| `1401f4aa0` | FUN_1401f4aa0 | 245 | 0 | 1 internal callees, 13 branches, 60 instrs |
| `1401f4ba0` | FUN_1401f4ba0 | 315 | 8 | 2 internal callees, 3 branches, 89 instrs |
| `1401f4d10` | FUN_1401f4d10 | 75 | 0 | text: "Destroying spacecraft " |
| `1401f4d70` | FUN_1401f4d70 | 102 | 0 | 3 internal callees, 4 branches, 25 instrs |
| `1401f4e10` | FUN_1401f4e10 | 1765 | 1 | api: FUN_14014aa00 · text: " LOADING SPACECRAFT " |
| `1401f56c0` | FUN_1401f56c0 | 1458 | 1 | api: FUN_14014aa00 · text: "Spacecraft" |
| `1401f6400` | FUN_1401f6400 | 125 | 0 | 2 internal callees, 5 branches, 38 instrs |
| `1401f6490` | FUN_1401f6490 | 134 | 1 | 2 internal callees, 5 branches, 39 instrs |
| `1401f6520` | FUN_1401f6520 | 88 | 0 | 1 internal callees, 3 branches, 26 instrs |
| `1401f6580` | FUN_1401f6580 | 59 | 0 | 1 internal callees, 4 branches, 18 instrs |
| `1401f65d0` | FUN_1401f65d0 | 259 | 0 | api: FUN_14014aa00 |
| `1401f66e0` | FUN_1401f66e0 | 284 | 0 | 1 internal callees, 0 branches, 43 instrs |
| `1401f6810` | FUN_1401f6810 | 359 | 0 | api: FUN_14014aa00 · text: "name "%s" = ship "%s" (%i) " |
| `1401f6980` | FUN_1401f6980 | 187 | 0 | api: FUN_14014aa00 · text: "%i = ship "%s" (%i) " |
| `1401f6a50` | FUN_1401f6a50 | 64 | 1 | 1 internal callees, 5 branches, 21 instrs |
| `1401f6aa0` | FUN_1401f6aa0 | 959 | 6 | 6 internal callees, 39 branches, 199 instrs |
| `1401f6eb0` | FUN_1401f6eb0 | 35 | 0 | 0 internal callees, 1 branches, 10 instrs |
| `1401f6ee0` | FUN_1401f6ee0 | 83 | 0 | 0 internal callees, 1 branches, 23 instrs |
| `1401f6f80` | FUN_1401f6f80 | 35 | 0 | 0 internal callees, 1 branches, 10 instrs |
| `1401f6fb0` | FUN_1401f6fb0 | 84 | 1 | 0 internal callees, 2 branches, 25 instrs |
| `1401f7030` | FUN_1401f7030 | 64 | 0 | text: "sePBO::BindCopy" |
| `1401f70c0` | FUN_1401f70c0 | 60 | 0 | api: FUN_14014aa00 |
| `1401f7110` | FUN_1401f7110 | 231 | 0 | 1 internal callees, 3 branches, 63 instrs |
| `1401f7200` | FUN_1401f7200 | 225 | 5 | 1 internal callees, 3 branches, 61 instrs |
| `1401f72f0` | FUN_1401f72f0 | 60 | 0 | api: FUN_14014aa00 |
| `1401f7360` | seContainer<seToolbar,void_(__cdecl_seToolbar::*)(void)___ptr64> | 123 | 0 | seContainer<seToolbar,void_(__cdecl_seToolbar::*)(void)___ptr64> · api: FUN_14014aa00 |
| `1401f73f0` | FUN_1401f73f0 | 125 | 2 | 1 internal callees, 7 branches, 37 instrs |
| `1401f7480` | FUN_1401f7480 | 160 | 0 | 0 internal callees, 11 branches, 43 instrs |
| `1401f7530` | FUN_1401f7530 | 56 | 0 | 0 internal callees, 3 branches, 21 instrs |
| `1401f7590` | FUN_1401f7590 | 55 | 0 | 0 internal callees, 3 branches, 19 instrs |
| `1401f75d0` | FUN_1401f75d0 | 42 | 0 | 0 internal callees, 2 branches, 14 instrs |
| `1401f7600` | FUN_1401f7600 | 42 | 0 | 0 internal callees, 2 branches, 14 instrs |
| `1401f7630` | FUN_1401f7630 | 42 | 0 | 0 internal callees, 2 branches, 14 instrs |
| `1401f7660` | FUN_1401f7660 | 41 | 0 | 0 internal callees, 2 branches, 14 instrs |
| `1401f7690` | FUN_1401f7690 | 63 | 0 | api: FUN_14014aa00 |
| `1401f76e0` | seContainer<seEditorDialog,void_(__cdecl_seEditorDialog::*)(void)___ptr64>_Constructor_or_Destructor | 472 | 0 | seContainer<seEditorDialog,void_(__cdecl_seEditorDialog::*)(void)___ptr64> · api: FUN_14014aa00 · text: "Entering planetarium " |
| `1401f78c0` | vfunction4 | 753 | 0 | seEditorDialog · api: FUN_14014aa00 |
| `1401f7bc0` | FUN_1401f7bc0 | 592 | 0 | api: FUN_14014aa00 |
| `1401f7e20` | vfunction3 | 259 | 0 | seEditorDialog ·  |
| `1401f7f30` | vfunction11 | 74 | 0 | seEditorDialog ·  |
| `1401f7f80` | FUN_1401f7f80 | 54 | 0 | 1 internal callees, 1 branches, 16 instrs |
| `1401f7fc0` | vfunction13 | 339 | 0 | seEditorDialog · api: FUN_14014aa00 · text: "modal" |
| `1401f8120` | scalar_deleting_destructor | 570 | 0 | seEditorDialog · api: FUN_14014aa00 · text: "Gallery" |
| `1401f8360` | seEditorDialog | 116 | 0 | seEditorDialog ·  |
| `1401f8450` | FUN_1401f8450 | 96 | 0 | 2 internal callees, 2 branches, 23 instrs |
| `1401f84c0` | FUN_1401f84c0 | 332 | 0 | api: FUN_14014aa00 · text: "%4i.%02i.%02i %02i:%02i:%02i" |
| `1401f8620` | FUN_1401f8620 | 181 | 4 | api: FUN_14014aa00 |
| `1401f86e0` | FUN_1401f86e0 | 116 | 0 | 3 internal callees, 5 branches, 26 instrs |
| `1401f8760` | FUN_1401f8760 | 356 | 0 | api: FUN_14014aa00 · text: "-%i:%02i:%02i" |
| `1401f88d0` | FUN_1401f88d0 | 411 | 5 | api: FUN_14014aa00 · text: "-%i%s%02i%s%02i%s" |
| `1401f8a80` | FUN_1401f8a80 | 116 | 0 | 3 internal callees, 5 branches, 26 instrs |
| `1401f8b00` | FUN_1401f8b00 | 343 | 0 | api: FUN_14014aa00 · text: "-%i:%02i:%02i" |
| `1401f8c60` | FUN_1401f8c60 | 411 | 5 | api: FUN_14014aa00 · text: "-%i%s%02i%s%02i%s" |
| `1401f8e10` | FUN_1401f8e10 | 185 | 0 | 7 internal callees, 4 branches, 47 instrs |
| `1401f8ed0` | FUN_1401f8ed0 | 89 | 3 | 3 internal callees, 4 branches, 24 instrs |
| `1401f8f30` | FUN_1401f8f30 | 699 | 5 | api: FUN_14014aa00 |
| `1401f9200` | FUN_1401f9200 | 1604 | 10 | api: FUN_14014aa00 |
| `1401f98f0` | FUN_1401f98f0 | 603 | 2 | api: FUN_14014aa00 |
| `1401f9b60` | FUN_1401f9b60 | 1865 | 1 | api: FUN_14014aa00 |
| `1401fa2c0` | vfunction5 | 1259 | 0 | seEventFinder ·  |
| `1401fa7e0` | FUN_1401fa7e0 | 318 | 0 | 5 internal callees, 10 branches, 78 instrs |
| `1401fa930` | FUN_1401fa930 | 348 | 0 | 6 internal callees, 11 branches, 84 instrs |
| `1401faaa0` | FUN_1401faaa0 | 144 | 0 | 4 internal callees, 2 branches, 37 instrs |
| `1401fabe0` | FUN_1401fabe0 | 134 | 0 | api: FUN_1400a3a50 |
| `1401facc0` | FUN_1401facc0 | 295 | 3 | 1 internal callees, 12 branches, 62 instrs |
| `1401fadf0` | FUN_1401fadf0 | 762 | 3 | 3 internal callees, 19 branches, 154 instrs |
| `1401fb0f0` | FUN_1401fb0f0 | 723 | 8 | api: FUN_14014aa00 |
| `1401fb3d0` | FUN_1401fb3d0 | 87 | 4 | 2 internal callees, 1 branches, 19 instrs |
| `1401fb430` | vfunction11 | 198 | 0 | seEventFinder ·  |
| `1401fb500` | vfunction7 | 41 | 0 | seEventFinder ·  |
| `1401fb530` | vfunction4 | 2936 | 0 | seEventFinder · api: FUN_1400a3950 FUN_14014aa00 |
| `1401fc0d0` | scalar_deleting_destructor | 4097 | 0 | seEventFinder · api: FUN_14014aa00 · text: "Precision input" |
| `1401fd0e0` | ~seEventFinder | 776 | 1 | seEventFinder · api: FUN_14014aa00 |
| `1401fd3f0` | seEventFinder | 476 | 1 | seEventFinder ·  |
| `1401fd5f0` | FUN_1401fd5f0 | 198 | 0 | 1 internal callees, 2 branches, 37 instrs |
| `1401fd7b0` | FUN_1401fd7b0 | 419 | 2 | 3 internal callees, 20 branches, 110 instrs |
| `1401fd960` | FUN_1401fd960 | 64 | 0 | 1 internal callees, 2 branches, 15 instrs |
| `1401fd9b0` | FUN_1401fd9b0 | 576 | 1 | 5 internal callees, 19 branches, 132 instrs |
| `1401fdc00` | vfunction7 | 351 | 0 | seExportSkyboxDialog ·  · text: "Attempt to change read-only variable %s " |
| `1401fdd70` | vfunction6 | 46 | 0 | seExportSkyboxDialog ·  |
| `1401fddb0` | FUN_1401fddb0 | 1335 | 1 | text: "Failed to set up stereoscopic mode " |
| `1401fe2f0` | vfunction5 | 34 | 0 | seExportSkyboxDialog ·  |
| `1401fe320` | FUN_1401fe320 | 902 | 1 | text: "dds cubemap" |
| `1401fe6b0` | scalar_deleting_destructor | 2151 | 0 | seExportSkyboxDialog · api: FUN_14014aa00 · text: "Resolution edit" |
| `1401fef20` | vfunction6 | 46 | 0 | seExportPlanetTexturesDialog ·  |
| `1401fef60` | FUN_1401fef60 | 937 | 2 | api: FUN_14014aa00 |
| `1401ff670` | FUN_1401ff670 | 178 | 0 | 0 internal callees, 7 branches, 44 instrs |
| `1401ff730` | FUN_1401ff730 | 170 | 0 | 0 internal callees, 7 branches, 43 instrs |
| `1401ff7e0` | FUN_1401ff7e0 | 598 | 1 | 0 internal callees, 28 branches, 153 instrs |
| `1402001f0` | vfunction5 | 2109 | 0 | seExportPlanetTexturesDialog · api: FUN_14014aa00 |
| `140200a40` | FUN_140200a40 | 468 | 2 | 0 internal callees, 19 branches, 114 instrs |
| `140200c20` | FUN_140200c20 | 1619 | 0 | api: FUN_14014aa00 |
| `140201280` | FUN_140201280 | 1514 | 2 | api: FUN_14014aa00 · text: "surface_" |
| `1402018e0` | FUN_1402018e0 | 357 | 3 | text: "%s: %d x %d" |
| `140201a90` | FUN_140201a90 | 758 | 1 | 2 internal callees, 14 branches, 158 instrs |
| `140201d90` | scalar_deleting_destructor | 2233 | 0 | seExportPlanetTexturesDialog · api: FUN_14014aa00 · text: "Resolution edit" |
| `140202650` | FUN_140202650 | 1534 | 2 | api: FUN_14014aa00 |
| `140202c60` | FUN_140202c60 | 338 | 0 | api: FUN_14014aa00 |
| `140202dc0` | scalar_deleting_destructor | 711 | 0 | seExportPlanetScriptDialog · api: FUN_14014aa00 · text: "File name edit" |
| `1402030a0` | FUN_1402030a0 | 726 | 0 | api: FUN_14014aa00 |
| `140203380` | FUN_140203380 | 709 | 0 | api: FUN_14014aa00 |
| `140203650` | vfunction11 | 152 | 0 | seFindObjectDialog ·  |
| `1402036f0` | FUN_1402036f0 | 74 | 0 | 2 internal callees, 3 branches, 23 instrs |
| `140203740` | FUN_140203740 | 634 | 0 | api: FUN_14014aa00 |
| `1402039d0` | FUN_1402039d0 | 740 | 0 | api: FUN_14014aa00 |
| `140203cc0` | FUN_140203cc0 | 752 | 0 | api: FUN_14014aa00 |
| `140203fc0` | FUN_140203fc0 | 736 | 0 | api: FUN_14014aa00 |
| `1402042b0` | FUN_1402042b0 | 4331 | 8 | api: FUN_14014aa00 FUN_1400a3d30 |
| `140205400` | FUN_140205400 | 505 | 2 | api: FUN_14014aa00 |
| `140205600` | FUN_140205600 | 647 | 0 | api: FUN_14014aa00 |
| `140205890` | FUN_140205890 | 2236 | 1 | api: FUN_14014aa00 |
| `140206160` | FUN_140206160 | 845 | 0 | api: FUN_14014aa00 |
| `1402064c0` | vfunction4 | 81 | 0 | seFindObjectDialog ·  |
| `140206520` | scalar_deleting_destructor | 2589 | 0 | seFindObjectDialog · api: FUN_14014aa00 · text: "Status string" |
| `140206f50` | FUN_140206f50 | 161 | 0 | 3 internal callees, 3 branches, 32 instrs |
| `140207000` | FUN_140207000 | 207 | 212 | 3 internal callees, 0 branches, 47 instrs |
| `1402070e0` | FUN_1402070e0 | 97 | 51 | 1 internal callees, 0 branches, 18 instrs |
| `140207150` | FUN_140207150 | 107 | 81 | 1 internal callees, 1 branches, 21 instrs |
| `1402071d0` | FUN_1402071d0 | 164 | 4 | 3 internal callees, 0 branches, 41 instrs |
| `140207280` | FUN_140207280 | 65 | 0 | 1 internal callees, 1 branches, 13 instrs |
| `1402072d0` | FUN_1402072d0 | 46 | 2 | 1 internal callees, 1 branches, 11 instrs |
| `140207310` | FUN_140207310 | 36 | 0 | 1 internal callees, 0 branches, 8 instrs |
| `140207370` | FUN_140207370 | 3592 | 197 | 7 internal callees, 105 branches, 742 instrs |
| `1402081c0` | FUN_1402081c0 | 2967 | 2 | 4 internal callees, 51 branches, 573 instrs |
| `140208db0` | FUN_140208db0 | 214 | 20 | 1 internal callees, 1 branches, 42 instrs |
| `140208eb0` | FUN_140208eb0 | 98 | 0 | 1 internal callees, 1 branches, 25 instrs |
| `140208f20` | FUN_140208f20 | 981 | 5 | 2 internal callees, 28 branches, 180 instrs |
| `140209360` | FUN_140209360 | 885 | 6 | 2 internal callees, 28 branches, 160 instrs |
| `140209770` | FUN_140209770 | 1215 | 9 | 2 internal callees, 31 branches, 229 instrs |
| `140209c80` | FUN_140209c80 | 1153 | 35 | 3 internal callees, 30 branches, 217 instrs |
| `14020a170` | FUN_14020a170 | 629 | 10 | 1 internal callees, 7 branches, 115 instrs |
| `14020a430` | FUN_14020a430 | 106 | 0 | 2 internal callees, 1 branches, 20 instrs |
| `14020a4a0` | FUN_14020a4a0 | 88 | 0 | 1 internal callees, 0 branches, 20 instrs |
| `14020a510` | FUN_14020a510 | 32 | 1 | 0 internal callees, 0 branches, 6 instrs |
| `14020a540` | FUN_14020a540 | 337 | 3 | 1 internal callees, 6 branches, 68 instrs |
| `14020a6a0` | FUN_14020a6a0 | 141 | 1 | 0 internal callees, 2 branches, 23 instrs |
| `14020a740` | FUN_14020a740 | 136 | 1 | 0 internal callees, 3 branches, 27 instrs |
| `14020a880` | FUN_14020a880 | 62 | 1 | 0 internal callees, 0 branches, 12 instrs |
| `14020a8d0` | FUN_14020a8d0 | 119 | 3 | 1 internal callees, 2 branches, 32 instrs |
| `14020a970` | FUN_14020a970 | 670 | 6 | text: "seFont::AddGlyph(): Glyph '%C' (%d, 0x%x) is not present in fonts " |
| `14020ac20` | FUN_14020ac20 | 290 | 0 | 1 internal callees, 12 branches, 78 instrs |
| `14020ad50` | FUN_14020ad50 | 238 | 2 | 1 internal callees, 9 branches, 63 instrs |
| `14020ae50` | FUN_14020ae50 | 47 | 0 | text: "Unique glyphs in texture: %i " |
| `14020af80` | FUN_14020af80 | 2664 | 1 | api: FUN_14014aa00 |
| `14020bde0` | FUN_14020bde0 | 848 | 1 | text: "seTextureCache::CopySubTexture(): Texture layer number is out of range..." |
| `14020c140` | FUN_14020c140 | 222 | 0 | 5 internal callees, 3 branches, 45 instrs |
| `14020c230` | FUN_14020c230 | 210 | 5 | 3 internal callees, 7 branches, 47 instrs |
| `14020c310` | FUN_14020c310 | 1702 | 3 | api: FUN_14014aa00 · text: "seFont::Init(): Can't initialize FreeType Library: %s " |
| `14020c9c0` | FUN_14020c9c0 | 103 | 0 | 4 internal callees, 1 branches, 24 instrs |
| `14020ca30` | FUN_14020ca30 | 532 | 1 | 2 internal callees, 1 branches, 77 instrs |
| `14020cc50` | FUN_14020cc50 | 488 | 3 | 1 internal callees, 13 branches, 146 instrs |
| `14020ce60` | FUN_14020ce60 | 61 | 0 | 1 internal callees, 2 branches, 19 instrs |
| `14020cee0` | FUN_14020cee0 | 57 | 0 | 1 internal callees, 0 branches, 13 instrs |
| `14020cf20` | FUN_14020cf20 | 26 | 3 | 0 internal callees, 0 branches, 6 instrs |
| `14020cf40` | FUN_14020cf40 | 67 | 0 | 1 internal callees, 1 branches, 16 instrs |
| `14020cf90` | FUN_14020cf90 | 182 | 25 | 3 internal callees, 0 branches, 48 instrs |
| `14020d050` | FUN_14020d050 | 1505 | 1 | api: FUN_14014aa00 · text: "FPS meter" |
| `14020d640` | FUN_14020d640 | 901 | 0 | text: "Lag spike detected: %1.2f ms " |
| `14020da30` | FUN_14020da30 | 561 | 1 | api: FUN_14014aa00 · text: "FpsMeterUniforms" |
| `14020dc70` | FUN_14020dc70 | 104 | 0 | 2 internal callees, 0 branches, 19 instrs |
| `14020dce0` | vfunction20 | 551 | 0 | seGallery ·  |
| `14020df80` | vfunction19 | 272 | 0 | seGallery ·  |
| `14020e0a0` | FUN_14020e0a0 | 277 | 3 | 0 internal callees, 2 branches, 59 instrs |
| `14020e1c0` | vfunction2 | 466 | 0 | seGallery · api: FUN_14014aa00 · text: "Gallery "" |
| `14020e3d0` | ~seGallery | 170 | 5 | seGallery · api: FUN_14014aa00 |
| `14020e480` | seGallery | 196 | 6 | seGallery ·  |
| `14020e550` | FUN_14020e550 | 1025 | 5 | api: FUN_14014aa00 · text: "Form" |
| `14020e960` | seArguments<int,int,seNIL>_Constructor_or_Destructor | 447 | 20 | seArguments<int,int,seNIL> ·  |
| `14020eb30` | FUN_14020eb30 | 141 | 2 | 0 internal callees, 2 branches, 31 instrs |
| `14020ec10` | FUN_14020ec10 | 54 | 1 | 0 internal callees, 2 branches, 18 instrs |
| `14020f0f0` | FUN_14020f0f0 | 41 | 0 | 2 internal callees, 0 branches, 11 instrs |
| `14020f140` | seContainer<seShipsManager,void_(__cdecl_seShipsManager::*)(void)___ptr64>_Constructor_or_Destructor | 271 | 5 | seContainer<seShipsManager,void_(__cdecl_seShipsManager::*)(void)___ptr64> ·  · text: "Entering single player " |
| `14020f260` | FUN_14020f260 | 207 | 3 | text: "Entering planetarium " |
| `14020f340` | FUN_14020f340 | 411 | 0 | api: FUN_14014aa00 |
| `14020f4f0` | seContainer<seMainMenu,void_(__cdecl_seMainMenu::*)(void)___ptr64>_Constructor_or_Destructor | 455 | 3 | seContainer<seMainMenu,void_(__cdecl_seMainMenu::*)(void)___ptr64> · api: FUN_14014aa00 |
| `14020f6c0` | FUN_14020f6c0 | 1482 | 1 | api: FUN_14014aa00 · text: "startup" |
| `14020fca0` | FUN_14020fca0 | 426 | 5 | api: FUN_14014aa00 |
| `14020fe50` | FUN_14020fe50 | 18 | 1 | 1 internal callees, 0 branches, 3 instrs |
| `14020fe70` | FUN_14020fe70 | 22 | 1 | 1 internal callees, 0 branches, 3 instrs |
| `14020fe90` | FUN_14020fe90 | 109 | 1 | 2 internal callees, 5 branches, 26 instrs |
| `14020ff10` | FUN_14020ff10 | 67 | 1 | 1 internal callees, 0 branches, 14 instrs |
| `14020ff60` | FUN_14020ff60 | 866 | 1 | 8 internal callees, 6 branches, 160 instrs |
| `1402102d0` | FUN_1402102d0 | 829 | 1 | 4 internal callees, 2 branches, 137 instrs |
| `140210640` | FUN_140210640 | 144 | 0 | 3 internal callees, 4 branches, 29 instrs |
| `1402106e0` | FUN_1402106e0 | 144 | 0 | 3 internal callees, 4 branches, 29 instrs |
| `140210780` | FUN_140210780 | 172 | 0 | 3 internal callees, 4 branches, 33 instrs |
| `140210840` | FUN_140210840 | 111 | 2 | 2 internal callees, 3 branches, 23 instrs |
| `1402108c0` | FUN_1402108c0 | 205 | 0 | 3 internal callees, 6 branches, 46 instrs |
| `140210a00` | vfunction23 | 44 | 0 | seProgrammableMenu ·  |
| `140210a40` | vfunction22 | 88 | 1 | seProgrammableMenu ·  |
| `140210aa0` | FUN_140210aa0 | 243 | 6 | 1 internal callees, 8 branches, 65 instrs |
| `140210ba0` | vfunction21 | 222 | 0 | seProgrammableMenu ·  |
| `140210c90` | vfunction20 | 44 | 0 | seProgrammableMenu ·  |
| `140210cd0` | vfunction24 | 449 | 1 | seProgrammableMenu ·  |
| `140210ea0` | vfunction11 | 219 | 2 | seProgrammableMenu ·  |
| `140211040` | vfunction7 | 48 | 0 | seProgrammableMenu ·  |
| `140211080` | vfunction6 | 60 | 0 | seProgrammableMenu ·  |
| `1402110d0` | vfunction4 | 29 | 0 | seProgrammableMenu ·  |
| `140211100` | FUN_140211100 | 512 | 2 | api: FUN_14014aa00 |
| `140211340` | vfunction5 | 437 | 2 | seProgrammableMenu ·  |
| `140211500` | vfunction3 | 4058 | 1 | seProgrammableMenu · api: FUN_14014aa00 |
| `1402124f0` | ~seContainer<seProgrammableMenu,void_(__cdecl_seProgrammableMenu::*)(int)___ptr64> | 9071 | 3 | seContainer<seProgrammableMenu,void_(__cdecl_seProgrammableMenu::*)(int)___ptr64> · api: FUN_14014aa00 · text: "LoadingBarParams" |
| `140214880` | seProgrammableMenu | 390 | 2 | seProgrammableMenu ·  |
| `1402150c0` | FUN_1402150c0 | 158 | 1 | 1 internal callees, 3 branches, 32 instrs |
| `140215170` | FUN_140215170 | 133 | 0 | text: "TextFile" |
| `140215200` | FUN_140215200 | 55 | 0 | 1 internal callees, 1 branches, 13 instrs |
| `140215240` | FUN_140215240 | 85 | 0 | 4 internal callees, 2 branches, 22 instrs |
| `1402152a0` | FUN_1402152a0 | 55 | 0 | 1 internal callees, 1 branches, 13 instrs |
| `1402152e0` | FUN_1402152e0 | 85 | 0 | 4 internal callees, 2 branches, 22 instrs |
| `140215340` | FUN_140215340 | 55 | 0 | 1 internal callees, 1 branches, 13 instrs |
| `140215420` | FUN_140215420 | 187 | 9 | 1 internal callees, 13 branches, 50 instrs |
| `1402154f0` | FUN_1402154f0 | 187 | 9 | 1 internal callees, 13 branches, 50 instrs |
| `1402155c0` | FUN_1402155c0 | 22 | 0 | 1 internal callees, 0 branches, 5 instrs |
| `1402155e0` | FUN_1402155e0 | 22 | 0 | 1 internal callees, 0 branches, 5 instrs |
| `140215600` | FUN_140215600 | 236 | 9 | 0 internal callees, 16 branches, 66 instrs |
| `140215700` | FUN_140215700 | 236 | 9 | 0 internal callees, 16 branches, 66 instrs |
| `140215800` | FUN_140215800 | 167 | 7 | 0 internal callees, 1 branches, 26 instrs |
| `140215940` | FUN_140215940 | 422 | 3 | 0 internal callees, 23 branches, 108 instrs |
| `140215af0` | FUN_140215af0 | 4819 | 10 | api: FUN_14014aa00 · text: "PosXPercent" |
| `140216dd0` | FUN_140216dd0 | 376 | 14 | 0 internal callees, 2 branches, 56 instrs |
| `140217020` | FUN_140217020 | 165 | 0 | 1 internal callees, 3 branches, 38 instrs |
| `1402174a0` | seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(void)___ptr64>_Constructor_or_Destructor | 426 | 0 | seContainer<seNebulaEditor,void_(__cdecl_seNebulaEditor::*)(void)___ptr64> · api: FUN_14014aa00 |
| `140217650` | FUN_140217650 | 140 | 2 | 1 internal callees, 6 branches, 34 instrs |
| `1402176f0` | FUN_1402176f0 | 587 | 2 | 1 internal callees, 10 branches, 111 instrs |
| `140217950` | FUN_140217950 | 638 | 1 | 1 internal callees, 21 branches, 141 instrs |
| `140217c00` | FUN_140217c00 | 3164 | 3 | api: FUN_14014aa00 |
| `140218880` | FUN_140218880 | 665 | 2 | api: FUN_14014aa00 |
| `140218c20` | FUN_140218c20 | 149 | 0 | 3 internal callees, 8 branches, 36 instrs |
| `140218cc0` | FUN_140218cc0 | 130 | 3 | 0 internal callees, 9 branches, 34 instrs |
| `140218d50` | FUN_140218d50 | 440 | 1 | api: FUN_14014aa00 |
| `140218f10` | FUN_140218f10 | 996 | 3 | api: FUN_14014aa00 · text: "Diffuse" |
| `140219330` | FUN_140219330 | 69 | 0 | 3 internal callees, 0 branches, 15 instrs |
| `140219380` | FUN_140219380 | 77 | 0 | 3 internal callees, 0 branches, 16 instrs |
| `1402193e0` | FUN_1402193e0 | 317 | 2 | 4 internal callees, 10 branches, 69 instrs |
| `140219570` | vfunction17 | 42 | 0 | seNebulaEditor ·  |
| `1402195a0` | vfunction6 | 743 | 0 | seNebulaEditor · api: FUN_14014aa00 |
| `140219890` | vfunction11 | 43 | 0 | seNebulaEditor ·  |
| `1402198d0` | vfunction4 | 1055 | 0 | seNebulaEditor · api: FUN_14014aa00 |
| `140219d00` | vfunction3 | 210 | 0 | seNebulaEditor ·  |
| `140219de0` | vfunction2 | 34 | 0 | seNebulaEditor ·  |
| `140219e10` | FUN_140219e10 | 2123 | 1 | api: FUN_14014aa00 |
| `14021a690` | FUN_14021a690 | 1500 | 1 | 5 internal callees, 29 branches, 333 instrs |
| `14021ac80` | FUN_14021ac80 | 485 | 2 | api: FUN_14014aa00 |
| `14021cfe0` | seNebulaEditor | 870 | 1 | seNebulaEditor ·  |
| `14021d350` | vfunction5 | 1767 | 0 | sePathEditor · api: FUN_14014aa00 · text: "%s: %i " |
| `14021e430` | FUN_14021e430 | 844 | 2 | 3 internal callees, 18 branches, 199 instrs |
| `14021e7c0` | FUN_14021e7c0 | 162 | 3 | 2 internal callees, 2 branches, 36 instrs |
| `14021e870` | FUN_14021e870 | 519 | 0 | 1 internal callees, 9 branches, 118 instrs |
| `14021eb70` | FUN_14021eb70 | 204 | 0 | 3 internal callees, 5 branches, 47 instrs |
| `14021ec50` | FUN_14021ec50 | 89 | 0 | 2 internal callees, 2 branches, 20 instrs |
| `14021ecb0` | FUN_14021ecb0 | 68 | 0 | 1 internal callees, 1 branches, 16 instrs |
| `14021ed00` | FUN_14021ed00 | 171 | 0 | 1 internal callees, 5 branches, 34 instrs |
| `14021edc0` | vfunction6 | 92 | 0 | sePathEditor ·  |
| `14021ee30` | deleting_destructor | 6211 | 0 | sePathEditor · api: FUN_14014aa00 · text: "Name edit" |
| `140220680` | sePathEditor | 447 | 1 | sePathEditor ·  |
| `140220860` | FUN_140220860 | 460 | 1 | 3 internal callees, 11 branches, 106 instrs |
| `140220fd0` | FUN_140220fd0 | 55 | 1 | 1 internal callees, 0 branches, 10 instrs |
| `140221010` | FUN_140221010 | 950 | 1 | 11 internal callees, 5 branches, 199 instrs |
| `140221d70` | FUN_140221d70 | 1605 | 0 | text: "Starting high-resolution screenshot rendering: %i x %i, %i x %i tiles ..." |
| `140222410` | FUN_140222410 | 604 | 4 | 2 internal callees, 13 branches, 154 instrs |
| `140222680` | FUN_140222680 | 269 | 0 | 0 internal callees, 2 branches, 60 instrs |
| `140222810` | FUN_140222810 | 207 | 0 | 1 internal callees, 0 branches, 51 instrs |
| `1402228f0` | FUN_1402228f0 | 154 | 1 | 2 internal callees, 4 branches, 39 instrs |
| `140222990` | FUN_140222990 | 1141 | 6 | text: "%s: %i x %i " |
| `140222e50` | vfunction5 | 470 | 0 | seScreenshotTool ·  |
| `140223030` | vfunction3 | 31 | 0 | seScreenshotTool ·  |
| `140223060` | vfunction4 | 11 | 0 | seScreenshotTool ·  |
| `140223080` | vfunction7 | 128 | 0 | seScreenshotTool ·  |
| `140223110` | vfunction6 | 789 | 1 | seScreenshotTool · api: FUN_14014aa00 |
| `140223430` | vfunction2 | 50 | 0 | seScreenshotTool ·  |
| `140223470` | scalar_deleting_destructor | 4054 | 0 | seScreenshotTool · api: FUN_14014aa00 · text: "Target width edit" |
| `140224450` | seScreenshotTool | 992 | 1 | seScreenshotTool ·  · text: "ScreenshotLandLOD" |
| `140224840` | FUN_140224840 | 401 | 0 | text: "Failed to set up stereoscopic mode " |
| `140224a90` | FUN_140224a90 | 514 | 5 | 4 internal callees, 27 branches, 121 instrs |
| `140224ca0` | FUN_140224ca0 | 429 | 0 | 3 internal callees, 18 branches, 104 instrs |
| `140224e70` | FUN_140224e70 | 541 | 1 | 4 internal callees, 20 branches, 126 instrs |
| `1402250a0` | FUN_1402250a0 | 1678 | 1 | api: FUN_14014aa00 |
| `140225740` | FUN_140225740 | 1626 | 1 | api: FUN_14014aa00 |
| `140225db0` | FUN_140225db0 | 1752 | 3 | 4 internal callees, 88 branches, 397 instrs |
| `140226490` | FUN_140226490 | 3174 | 3 | 4 internal callees, 160 branches, 748 instrs |
| `140227100` | FUN_140227100 | 898 | 2 | 4 internal callees, 29 branches, 215 instrs |
| `140227490` | FUN_140227490 | 732 | 0 | api: FUN_14014aa00 |
| `140227780` | FUN_140227780 | 693 | 0 | api: FUN_14014aa00 |
| `140227a40` | FUN_140227a40 | 67 | 0 | 2 internal callees, 2 branches, 15 instrs |
| `140227b10` | FUN_140227b10 | 891 | 4 | 4 internal callees, 56 branches, 204 instrs |
| `140227ea0` | FUN_140227ea0 | 22 | 0 | 1 internal callees, 1 branches, 7 instrs |
| `140227ec0` | FUN_140227ec0 | 24 | 0 | 1 internal callees, 1 branches, 8 instrs |
| `140228010` | FUN_140228010 | 31 | 0 | 1 internal callees, 1 branches, 9 instrs |
| `140228040` | FUN_140228040 | 34 | 0 | 1 internal callees, 1 branches, 10 instrs |
| `140228070` | FUN_140228070 | 46 | 0 | 1 internal callees, 1 branches, 13 instrs |
| `1402280b0` | FUN_1402280b0 | 58 | 0 | 1 internal callees, 1 branches, 17 instrs |
| `140228180` | FUN_140228180 | 127 | 3 | 0 internal callees, 7 branches, 37 instrs |
| `140228210` | FUN_140228210 | 210 | 6 | 0 internal callees, 16 branches, 55 instrs |
| `1402282f0` | FUN_1402282f0 | 1079 | 3 | api: FUN_14014aa00 |
| `140228730` | FUN_140228730 | 3464 | 3 | api: FUN_14014aa00 |
| `1402294c0` | FUN_1402294c0 | 2632 | 18 | api: FUN_14014aa00 |
| `140229f20` | FUN_140229f20 | 2632 | 18 | api: FUN_14014aa00 |
| `14022a980` | FUN_14022a980 | 2632 | 18 | api: FUN_14014aa00 |
| `14022b3e0` | FUN_14022b3e0 | 1345 | 6 | api: FUN_14014aa00 |
| `14022b950` | FUN_14022b950 | 969 | 1 | api: FUN_14014aa00 · text: "Failed to set up stereoscopic mode " |
| `14022bd30` | FUN_14022bd30 | 44 | 0 | 3 internal callees, 0 branches, 12 instrs |
| `14022bd70` | FUN_14022bd70 | 34 | 0 | 2 internal callees, 0 branches, 9 instrs |
| `14022c050` | FUN_14022c050 | 64 | 0 | 2 internal callees, 2 branches, 17 instrs |
| `14022c0a0` | FUN_14022c0a0 | 64 | 0 | 2 internal callees, 2 branches, 17 instrs |
| `14022c110` | FUN_14022c110 | 158 | 0 | 2 internal callees, 4 branches, 41 instrs |
| `14022c240` | FUN_14022c240 | 158 | 0 | 2 internal callees, 4 branches, 41 instrs |
| `14022c370` | FUN_14022c370 | 111 | 2 | 0 internal callees, 5 branches, 34 instrs |
| `14022c3f0` | FUN_14022c3f0 | 108 | 0 | 2 internal callees, 3 branches, 27 instrs |
| `14022c4b0` | FUN_14022c4b0 | 306 | 0 | 2 internal callees, 13 branches, 71 instrs |
| `14022c5f0` | FUN_14022c5f0 | 316 | 0 | 4 internal callees, 13 branches, 73 instrs |
| `14022cb40` | FUN_14022cb40 | 163 | 0 | 2 internal callees, 5 branches, 41 instrs |
| `14022cbf0` | FUN_14022cbf0 | 43 | 0 | 0 internal callees, 0 branches, 8 instrs |
| `14022cc30` | FUN_14022cc30 | 182 | 0 | 3 internal callees, 9 branches, 50 instrs |
| `14022ccf0` | FUN_14022ccf0 | 182 | 0 | 3 internal callees, 9 branches, 50 instrs |
| `14022cdb0` | FUN_14022cdb0 | 182 | 0 | 3 internal callees, 9 branches, 50 instrs |
| `14022ce70` | FUN_14022ce70 | 182 | 0 | 3 internal callees, 9 branches, 50 instrs |
| `14022cf30` | FUN_14022cf30 | 238 | 0 | 3 internal callees, 9 branches, 62 instrs |
| `14022d030` | FUN_14022d030 | 104 | 0 | 3 internal callees, 6 branches, 27 instrs |
| `14022d0a0` | FUN_14022d0a0 | 245 | 0 | 2 internal callees, 5 branches, 56 instrs |
| `14022d1a0` | FUN_14022d1a0 | 156 | 0 | 2 internal callees, 3 branches, 37 instrs |
| `14022d250` | FUN_14022d250 | 156 | 0 | 2 internal callees, 3 branches, 37 instrs |
| `14022d300` | FUN_14022d300 | 156 | 0 | 2 internal callees, 3 branches, 37 instrs |
| `14022d3b0` | FUN_14022d3b0 | 156 | 0 | 2 internal callees, 3 branches, 37 instrs |
| `14022d7a0` | FUN_14022d7a0 | 176 | 0 | 3 internal callees, 0 branches, 33 instrs |
| `14022d860` | FUN_14022d860 | 117 | 0 | 6 internal callees, 0 branches, 20 instrs |
| `14022d8e0` | FUN_14022d8e0 | 194 | 1 | api: FUN_14014aa00 |
| `14022d9b0` | FUN_14022d9b0 | 194 | 1 | api: FUN_14014aa00 |
| `14022da80` | FUN_14022da80 | 194 | 1 | api: FUN_14014aa00 |
| `14022db50` | FUN_14022db50 | 61 | 0 | 2 internal callees, 2 branches, 14 instrs |
| `14022dba0` | FUN_14022dba0 | 335 | 0 | api: FUN_14014aa00 |
| `14022dd00` | FUN_14022dd00 | 115 | 0 | 5 internal callees, 4 branches, 30 instrs |
| `14022dd80` | FUN_14022dd80 | 161 | 0 | 2 internal callees, 5 branches, 41 instrs |
| `14022de30` | FUN_14022de30 | 159 | 3 | 0 internal callees, 9 branches, 46 instrs |
| `14022dee0` | FUN_14022dee0 | 122 | 0 | 2 internal callees, 5 branches, 36 instrs |
| `14022df60` | FUN_14022df60 | 64 | 0 | 1 internal callees, 3 branches, 21 instrs |
| `14022dfb0` | FUN_14022dfb0 | 378 | 0 | text: "Attempt to change read-only variable %s " |
| `14022e130` | FUN_14022e130 | 151 | 0 | text: "Attempt to change read-only variable %s " |
| `14022e1d0` | FUN_14022e1d0 | 1240 | 0 | api: FUN_14014aa00 |
| `14022e6c0` | FUN_14022e6c0 | 72 | 0 | 1 internal callees, 2 branches, 16 instrs |
| `14022e710` | FUN_14022e710 | 445 | 0 | api: FUN_14014aa00 |
| `14022e900` | FUN_14022e900 | 56 | 0 | 2 internal callees, 2 branches, 13 instrs |
| `14022e940` | FUN_14022e940 | 54 | 0 | 1 internal callees, 1 branches, 16 instrs |
| `14022e980` | FUN_14022e980 | 1364 | 1 | 3 internal callees, 16 branches, 250 instrs |
| `14022eee0` | FUN_14022eee0 | 182 | 3 | 2 internal callees, 10 branches, 38 instrs |
| `14022efa0` | FUN_14022efa0 | 203 | 14 | 3 internal callees, 4 branches, 39 instrs |
| `14022f080` | vfunction6 | 36 | 0 | seUberSettingsDialog ·  |
| `14022f0b0` | vfunction14 | 2333 | 0 | seUberSettingsDialog · api: FUN_14014aa00 · text: "general" |
| `14022f9e0` | vfunction13 | 339 | 0 | seUberSettingsDialog · api: FUN_14014aa00 · text: "modal" |
| `14022fb40` | FUN_14022fb40 | 155 | 8 | 2 internal callees, 3 branches, 37 instrs |
| `14022fbf0` | vfunction7 | 82 | 0 | seUberSettingsDialog ·  |
| `14022fc50` | vfunction4 | 8122 | 0 | seUberSettingsDialog · api: FUN_14014aa00 |
| `140231c20` | FUN_140231c20 | 773 | 2 | 2 internal callees, 15 branches, 156 instrs |
| `140231f30` | FUN_140231f30 | 773 | 2 | 2 internal callees, 15 branches, 156 instrs |
| `140232240` | FUN_140232240 | 262 | 7 | 2 internal callees, 6 branches, 61 instrs |
| `140232370` | FUN_140232370 | 6899 | 4 | api: FUN_14014aa00 |
| `14023c2c0` | ~seUberSettingsDialog | 11221 | 1 | seUberSettingsDialog · api: FUN_14014aa00 |
| `14023eea0` | seUberSettingsDialog | 4413 | 1 | seUberSettingsDialog ·  |
| `14023fff0` | FUN_14023fff0 | 67 | 0 | 2 internal callees, 2 branches, 15 instrs |
| `1402409e0` | FUN_1402409e0 | 122 | 0 | 3 internal callees, 3 branches, 30 instrs |
| `140240a60` | FUN_140240a60 | 122 | 0 | 3 internal callees, 3 branches, 30 instrs |
| `140240ae0` | FUN_140240ae0 | 122 | 0 | 3 internal callees, 3 branches, 30 instrs |
| `140240b60` | FUN_140240b60 | 122 | 0 | 3 internal callees, 3 branches, 30 instrs |
| `140240be0` | FUN_140240be0 | 177 | 0 | 3 internal callees, 3 branches, 42 instrs |
| `140240ca0` | FUN_140240ca0 | 82 | 0 | 3 internal callees, 1 branches, 17 instrs |
| `140240f00` | FUN_140240f00 | 137 | 0 | 0 internal callees, 8 branches, 33 instrs |
| `140240f90` | FUN_140240f90 | 137 | 0 | 0 internal callees, 8 branches, 33 instrs |
| `140241270` | FUN_140241270 | 90 | 0 | 1 internal callees, 3 branches, 19 instrs |
| `1402412d0` | FUN_1402412d0 | 93 | 1 | 2 internal callees, 3 branches, 22 instrs |
| `140241340` | FUN_140241340 | 93 | 1 | 2 internal callees, 3 branches, 22 instrs |
| `1402413d0` | FUN_1402413d0 | 117 | 3 | 2 internal callees, 7 branches, 29 instrs |
| `140241450` | FUN_140241450 | 80 | 0 | 2 internal callees, 4 branches, 20 instrs |
| `1402414f0` | FUN_1402414f0 | 3298 | 11 | api: FUN_14014aa00 · text: "%4.2f %s" |
| `1402421f0` | FUN_1402421f0 | 268 | 0 | text: "GalSysModel octree: " |
| `140242310` | FUN_140242310 | 268 | 0 | text: "Galaxy octree: " |
| `140242430` | FUN_140242430 | 268 | 0 | text: "CatGalaxy octree: " |
| `140242550` | FUN_140242550 | 268 | 0 | text: "Galaxy model boxes: " |
| `140242670` | FUN_140242670 | 268 | 0 | text: "Nebula model boxes: " |
| `140242790` | FUN_140242790 | 268 | 0 | text: "Cluster octree: " |
| `1402428b0` | FUN_1402428b0 | 268 | 0 | text: "Star octree: " |
| `1402429d0` | FUN_1402429d0 | 268 | 0 | text: "CatStar octree: " |
| `140242af0` | FUN_140242af0 | 306 | 0 | text: "Land quadtree: " |
| `140242c30` | FUN_140242c30 | 2545 | 13 | api: FUN_14014aa00 |
| `140243630` | vfunction3 | 132 | 0 | seUberSettingsDialog ·  |
| `1402436c0` | FUN_1402436c0 | 701 | 0 | api: FUN_14014aa00 |
| `1402439d0` | FUN_1402439d0 | 134 | 4 | 1 internal callees, 2 branches, 33 instrs |
| `140243a60` | FUN_140243a60 | 1109 | 2 | api: FUN_14014aa00 |
| `140243ec0` | FUN_140243ec0 | 110 | 0 | 2 internal callees, 3 branches, 28 instrs |
| `140243f40` | FUN_140243f40 | 200 | 0 | 2 internal callees, 2 branches, 42 instrs |
| `140244010` | FUN_140244010 | 293 | 0 | api: FUN_14014aa00 |
| `140244140` | FUN_140244140 | 117 | 3 | 0 internal callees, 1 branches, 23 instrs |
| `1402441c0` | FUN_1402441c0 | 135 | 0 | 0 internal callees, 2 branches, 27 instrs |
| `140244250` | FUN_140244250 | 316 | 5 | api: FUN_14014aa00 |
| `1402443a0` | FUN_1402443a0 | 133 | 0 | 4 internal callees, 5 branches, 38 instrs |
| `140244630` | FUN_140244630 | 324 | 0 | 2 internal callees, 1 branches, 60 instrs |
| `1402449b0` | FUN_1402449b0 | 1460 | 4 | 1 internal callees, 37 branches, 285 instrs |
| `140244f70` | FUN_140244f70 | 277 | 0 | 1 internal callees, 3 branches, 54 instrs |
| `140245090` | FUN_140245090 | 65 | 0 | 1 internal callees, 2 branches, 18 instrs |
| `1402450e0` | FUN_1402450e0 | 890 | 0 | api: FUN_14014aa00 |
| `140245470` | FUN_140245470 | 86 | 1 | 3 internal callees, 1 branches, 20 instrs |
| `1402454d0` | FUN_1402454d0 | 1365 | 0 | api: FUN_14014aa00 |
| `140245a30` | FUN_140245a30 | 338 | 3 | 0 internal callees, 0 branches, 62 instrs |
| `140245ff0` | FUN_140245ff0 | 499 | 2 | api: FUN_14014aa00 |
| `140246230` | FUN_140246230 | 527 | 2 | api: FUN_14014aa00 |
| `140246450` | FUN_140246450 | 776 | 1 | api: FUN_14014aa00 |
| `140246770` | FUN_140246770 | 138 | 0 | text: "seLoader::AddUpdateTask(): Another update task is already requested " |
| `140246800` | vfunction4 | 39 | 0 | seSoilPresetEditor ·  |
| `140246830` | vfunction7 | 243 | 0 | seSoilPresetEditor ·  |
| `140246930` | vfunction3 | 93 | 0 | seSoilPresetEditor ·  |
| `1402469a0` | deleting_destructor | 8864 | 0 | seSoilPresetEditor · api: FUN_14014aa00 · resolves: Albedo · text: "Form" |
| `140248c50` | seSoilPresetEditor | 727 | 1 | seSoilPresetEditor ·  |
| `140248f30` | FUN_140248f30 | 238 | 0 | 1 internal callees, 7 branches, 46 instrs |
| `140249030` | FUN_140249030 | 227 | 0 | 4 internal callees, 4 branches, 46 instrs |
| `140249120` | FUN_140249120 | 57 | 0 | 0 internal callees, 2 branches, 14 instrs |
| `1402491b0` | FUN_1402491b0 | 1055 | 0 | api: FUN_14014aa00 |
| `1402495e0` | scalar_deleting_destructor | 789 | 0 | seTexturePickerDialog · api: FUN_14014aa00 · text: "Gallery" |
| `140249900` | seTexturePickerDialog | 135 | 0 | seTexturePickerDialog ·  |
| `140249990` | FUN_140249990 | 52 | 0 | 1 internal callees, 2 branches, 14 instrs |
| `1402499d0` | FUN_1402499d0 | 37 | 0 | 1 internal callees, 2 branches, 10 instrs |
| `140249a00` | FUN_140249a00 | 152 | 12 | 0 internal callees, 4 branches, 33 instrs |
| `140249aa0` | FUN_140249aa0 | 187 | 0 | 3 internal callees, 2 branches, 37 instrs |
| `140249b70` | FUN_140249b70 | 327 | 0 | 3 internal callees, 5 branches, 64 instrs |
| `140249cc0` | FUN_140249cc0 | 203 | 0 | 3 internal callees, 2 branches, 39 instrs |
| `140249da0` | FUN_140249da0 | 231 | 0 | 3 internal callees, 2 branches, 43 instrs |
| `140249e90` | FUN_140249e90 | 210 | 0 | 1 internal callees, 4 branches, 41 instrs |
| `140249f70` | FUN_140249f70 | 766 | 9 | 2 internal callees, 11 branches, 134 instrs |
| `14024a280` | scalar_deleting_destructor | 4721 | 0 | seColorPickerDialog · api: FUN_14014aa00 · text: "Lightness" |
| `14024b530` | FUN_14024b530 | 94 | 1 | 0 internal callees, 4 branches, 23 instrs |
| `14024b5a0` | FUN_14024b5a0 | 180 | 0 | 2 internal callees, 2 branches, 40 instrs |
| `14024b660` | scalar_deleting_destructor | 960 | 0 | seFileNameDialog · api: FUN_14014aa00 · text: "Save file" |
| `14024ba30` | FUN_14024ba30 | 55 | 0 | 1 internal callees, 0 branches, 10 instrs |
| `14024ba70` | FUN_14024ba70 | 427 | 80 | 0 internal callees, 9 branches, 77 instrs |
| `14024bc30` | FUN_14024bc30 | 49 | 0 | 0 internal callees, 2 branches, 15 instrs |
| `14024bc70` | FUN_14024bc70 | 49 | 0 | 0 internal callees, 2 branches, 15 instrs |
| `14024bcb0` | vfunction7 | 49 | 0 | seMessageBox ·  |
| `14024bcf0` | scalar_deleting_destructor | 1227 | 0 | seMessageBox · api: FUN_14014aa00 · text: "Message box" |
| `14024c1d0` | FUN_14024c1d0 | 2313 | 1 | api: FUN_14014aa00 |
| `14024cb10` | FUN_14024cb10 | 3010 | 2 | api: FUN_14014aa00 · text: "Context menu" |
| `14024d6e0` | FUN_14024d6e0 | 1089 | 0 | 9 internal callees, 21 branches, 212 instrs |
| `14024db30` | FUN_14024db30 | 519 | 0 | api: FUN_14014aa00 · text: "%*.*f" |
| `14024dd40` | FUN_14024dd40 | 399 | 0 | api: FUN_14014aa00 · text: "%1.5g" |
| `14024dee0` | FUN_14024dee0 | 428 | 0 | api: FUN_14014aa00 · text: "%*.*f" |
| `14024e0a0` | FUN_14024e0a0 | 623 | 0 | api: FUN_14014aa00 · text: "%*.*f" |
| `14024e320` | vfunction3 | 53 | 0 | seCameraToolbar ·  |
| `14024e360` | vfunction5 | 3863 | 0 | seCameraToolbar · api: FUN_14014aa00 · text: "%1.5g" |
| `14024f2a0` | scalar_deleting_destructor | 3884 | 0 | seCameraToolbar · api: FUN_14014aa00 · text: "Camera toolbar" |
| `1402501e0` | FUN_1402501e0 | 281 | 0 | 3 internal callees, 13 branches, 67 instrs |
| `140250300` | FUN_140250300 | 170 | 0 | api: FUN_14014aa00 |
| `1402503c0` | vfunction3 | 36 | 0 | seNavigationToolbar ·  |
| `1402503f0` | vfunction5 | 3692 | 0 | seNavigationToolbar · api: FUN_14014aa00 · text: "%1.2f %s" |
| `140251280` | scalar_deleting_destructor | 2777 | 0 | seNavigationToolbar · api: FUN_14014aa00 · text: "Navigation toolbar" |
| `140251d60` | vfunction3 | 61 | 0 | seFiltersToolbar ·  |
| `140251db0` | vfunction5 | 921 | 0 | seFiltersToolbar ·  |
| `140252150` | vfunction1 | 1906 | 0 | seFiltersToolbar · api: FUN_14014aa00 · text: "Filters toolbar" |
| `1402528d0` | vfunction3 | 44 | 0 | seMainToolbar ·  |
| `140252910` | vfunction5 | 627 | 0 | seMainToolbar ·  |
| `140252b90` | vfunction1 | 1606 | 0 | seMainToolbar · api: FUN_14014aa00 · text: "Main toolbar" |
| `1402531e0` | FUN_1402531e0 | 114 | 13 | 1 internal callees, 0 branches, 21 instrs |
| `1402532b0` | FUN_1402532b0 | 507 | 0 | 2 internal callees, 18 branches, 113 instrs |
| `140253540` | FUN_140253540 | 389 | 0 | 1 internal callees, 17 branches, 84 instrs |
| `1402536d0` | FUN_1402536d0 | 461 | 9 | 1 internal callees, 25 branches, 100 instrs |
| `1402538b0` | FUN_1402538b0 | 341 | 0 | 2 internal callees, 1 branches, 55 instrs |
| `140253a10` | vfunction7 | 111 | 0 | seTexturePickerDialog ·  |
| `140253a90` | vfunction7 | 119 | 1 | seColorPickerDialog ·  |
| `140253b10` | FUN_140253b10 | 407 | 6 | 3 internal callees, 6 branches, 83 instrs |
| `140253cb0` | FUN_140253cb0 | 103 | 0 | api: FUN_14014aa00 |
| `140253d20` | FUN_140253d20 | 63 | 0 | 0 internal callees, 0 branches, 16 instrs |
| `140253d70` | FUN_140253d70 | 370 | 5 | 2 internal callees, 1 branches, 59 instrs |
| `140253ef0` | FUN_140253ef0 | 322 | 4 | 2 internal callees, 1 branches, 52 instrs |
| `140254040` | FUN_140254040 | 243 | 3 | api: FUN_14014aa00 |
| `140254140` | FUN_140254140 | 340 | 1 | api: FUN_14014aa00 |
| `1402542a0` | FUN_1402542a0 | 1836 | 233 | api: FUN_14014aa00 |
| `1402549e0` | FUN_1402549e0 | 896 | 129 | 7 internal callees, 39 branches, 242 instrs |
| `140254d70` | FUN_140254d70 | 139 | 4 | 0 internal callees, 8 branches, 43 instrs |
| `140254e10` | FUN_140254e10 | 90 | 0 | 2 internal callees, 0 branches, 20 instrs |
| `140255050` | FUN_140255050 | 404 | 13 | 1 internal callees, 20 branches, 108 instrs |
| `1402551f0` | FUN_1402551f0 | 213 | 59 | 0 internal callees, 10 branches, 62 instrs |
| `1402552d0` | FUN_1402552d0 | 334 | 2 | api: FUN_14014aa00 |
| `140255430` | FUN_140255430 | 101 | 2 | 2 internal callees, 4 branches, 30 instrs |
| `1402554a0` | FUN_1402554a0 | 114 | 0 | 1 internal callees, 4 branches, 36 instrs |
| `140255520` | FUN_140255520 | 23 | 16 | 1 internal callees, 0 branches, 8 instrs |
| `140255540` | FUN_140255540 | 114 | 0 | 1 internal callees, 4 branches, 36 instrs |
| `1402555c0` | FUN_1402555c0 | 23 | 9 | 1 internal callees, 0 branches, 8 instrs |
| `1402555e0` | FUN_1402555e0 | 897 | 1 | 3 internal callees, 19 branches, 205 instrs |
| `1402559c0` | FUN_1402559c0 | 1969 | 1 | 3 internal callees, 82 branches, 468 instrs |
| `140256180` | FUN_140256180 | 1089 | 0 | 2 internal callees, 41 branches, 256 instrs |
| `1402565d0` | FUN_1402565d0 | 1146 | 1 | api: FUN_14014aa00 |
| `140256a60` | FUN_140256a60 | 360 | 6 | 0 internal callees, 11 branches, 101 instrs |
| `140256bd0` | FUN_140256bd0 | 651 | 0 | 7 internal callees, 17 branches, 155 instrs |
| `140256e70` | FUN_140256e70 | 3170 | 1 | text: "AtmoProfile" |
| `140257ae0` | FUN_140257ae0 | 1192 | 1 | api: FUN_14014aa00 · text: "AtmoProfile "%s" has invalid Type "%s" " |
| `140257fc0` | FUN_140257fc0 | 27 | 16 | 0 internal callees, 0 branches, 7 instrs |
| `140257ff0` | FUN_140257ff0 | 27 | 8 | 0 internal callees, 0 branches, 7 instrs |
| `1402580e0` | FUN_1402580e0 | 135 | 0 | 2 internal callees, 5 branches, 38 instrs |
| `140258170` | FUN_140258170 | 135 | 0 | 2 internal callees, 5 branches, 38 instrs |
| `140258200` | FUN_140258200 | 841 | 1 | 10 internal callees, 21 branches, 160 instrs |
| `140258fe0` | FUN_140258fe0 | 886 | 0 | 1 internal callees, 46 branches, 202 instrs |
| `140259510` | FUN_140259510 | 79 | 0 | 2 internal callees, 2 branches, 20 instrs |
| `140259570` | FUN_140259570 | 383 | 0 | 0 internal callees, 16 branches, 94 instrs |
| `140259700` | FUN_140259700 | 189 | 3 | 0 internal callees, 2 branches, 29 instrs |
| `1402597d0` | FUN_1402597d0 | 165 | 3 | api: FUN_14014aa00 |
| `140259880` | FUN_140259880 | 566 | 3 | 5 internal callees, 5 branches, 112 instrs |
| `140259ac0` | FUN_140259ac0 | 260 | 0 | text: "PlanetShineUpdateFrames" |
| `140259bd0` | FUN_140259bd0 | 48 | 0 | 3 internal callees, 1 branches, 10 instrs |
| `140259c10` | FUN_140259c10 | 269 | 0 | 2 internal callees, 5 branches, 52 instrs |
| `140259d20` | FUN_140259d20 | 187 | 1 | 2 internal callees, 6 branches, 50 instrs |
| `140259df0` | FUN_140259df0 | 1059 | 15 | 5 internal callees, 17 branches, 220 instrs |
| `14025a220` | FUN_14025a220 | 1998 | 8 | api: FUN_14014db60 |
| `14025aa60` | FUN_14025aa60 | 1155 | 1 | 3 internal callees, 33 branches, 258 instrs |
| `14025aef0` | FUN_14025aef0 | 1329 | 1 | 5 internal callees, 9 branches, 281 instrs |
| `14025b430` | FUN_14025b430 | 2603 | 1 | 11 internal callees, 20 branches, 510 instrs |
| `14025be70` | FUN_14025be70 | 3517 | 1 | 15 internal callees, 41 branches, 700 instrs |
| `14025cc40` | FUN_14025cc40 | 233 | 2 | 1 internal callees, 0 branches, 45 instrs |
| `14025cd30` | FUN_14025cd30 | 522 | 2 | 6 internal callees, 0 branches, 103 instrs |
| `14025cf40` | FUN_14025cf40 | 539 | 4 | 4 internal callees, 2 branches, 106 instrs |
| `14025d170` | FUN_14025d170 | 165 | 2 | 1 internal callees, 2 branches, 37 instrs |
| `14025d220` | FUN_14025d220 | 103 | 0 | 1 internal callees, 0 branches, 22 instrs |
| `14025d290` | FUN_14025d290 | 138 | 0 | 1 internal callees, 0 branches, 30 instrs |
| `14025d320` | FUN_14025d320 | 74 | 0 | 1 internal callees, 0 branches, 16 instrs |
| `14025d380` | FUN_14025d380 | 316 | 0 | 4 internal callees, 0 branches, 67 instrs |
| `14025d4d0` | FUN_14025d4d0 | 384 | 0 | 1 internal callees, 2 branches, 78 instrs |
| `14025d660` | FUN_14025d660 | 315 | 0 | 1 internal callees, 0 branches, 63 instrs |
| `14025d830` | FUN_14025d830 | 147 | 3 | 2 internal callees, 0 branches, 34 instrs |
| `14025d8d0` | FUN_14025d8d0 | 147 | 1 | 2 internal callees, 0 branches, 34 instrs |
| `14025db00` | FUN_14025db00 | 110 | 6 | 0 internal callees, 4 branches, 28 instrs |
| `14025db80` | FUN_14025db80 | 629 | 1 | 4 internal callees, 17 branches, 138 instrs |
| `14025de00` | FUN_14025de00 | 243 | 7 | 2 internal callees, 12 branches, 58 instrs |
| `14025df00` | FUN_14025df00 | 737 | 1 | 6 internal callees, 26 branches, 167 instrs |
| `14025e1f0` | FUN_14025e1f0 | 62 | 0 | 2 internal callees, 0 branches, 16 instrs |
| `14025e240` | FUN_14025e240 | 62 | 0 | 2 internal callees, 0 branches, 16 instrs |
| `14025e290` | FUN_14025e290 | 62 | 0 | 2 internal callees, 0 branches, 16 instrs |
| `14025e2e0` | FUN_14025e2e0 | 163 | 9 | api: FUN_14014db60 |
| `14025e390` | FUN_14025e390 | 104 | 9 | api: FUN_14014db60 |
| `14025e400` | FUN_14025e400 | 1440 | 4 | api: FUN_14014db60 |
| `14025e9b0` | FUN_14025e9b0 | 746 | 1 | 3 internal callees, 41 branches, 185 instrs |
| `14025eca0` | FUN_14025eca0 | 161 | 0 | 1 internal callees, 6 branches, 37 instrs |
| `14025ed50` | FUN_14025ed50 | 334 | 0 | api: FUN_14014db60 |
| `14025eeb0` | FUN_14025eeb0 | 415 | 0 | api: FUN_14014db60 |
| `14025f060` | FUN_14025f060 | 146 | 0 | 1 internal callees, 4 branches, 33 instrs |
| `14025f1c0` | FUN_14025f1c0 | 1093 | 9 | api: FUN_14014db60 |
| `14025f610` | FUN_14025f610 | 61 | 0 | 2 internal callees, 1 branches, 17 instrs |
| `14025f690` | FUN_14025f690 | 281 | 0 | text: "seFBO::Unbind" |
| `14025f7b0` | FUN_14025f7b0 | 1493 | 2 | 7 internal callees, 17 branches, 257 instrs |
| `140260970` | FUN_140260970 | 205 | 0 | 0 internal callees, 4 branches, 52 instrs |
| `140260a50` | FUN_140260a50 | 205 | 0 | 0 internal callees, 4 branches, 52 instrs |
| `140260b30` | FUN_140260b30 | 205 | 0 | 0 internal callees, 4 branches, 52 instrs |
| `140260c10` | FUN_140260c10 | 154 | 0 | 0 internal callees, 3 branches, 43 instrs |
| `140260cb0` | FUN_140260cb0 | 154 | 0 | 0 internal callees, 3 branches, 43 instrs |
| `140260d50` | FUN_140260d50 | 154 | 0 | 0 internal callees, 3 branches, 43 instrs |
| `140260df0` | FUN_140260df0 | 459 | 1 | api: FUN_14014aa00 |
| `140260fd0` | FUN_140260fd0 | 1564 | 2 | api: FUN_14014aa00 |
| `140261600` | FUN_140261600 | 18 | 0 | 2 internal callees, 0 branches, 4 instrs |
| `140261620` | FUN_140261620 | 197 | 0 | api: FUN_14014aa00 |
| `1402616f0` | FUN_1402616f0 | 132 | 4 | 2 internal callees, 4 branches, 30 instrs |
| `140261d70` | FUN_140261d70 | 1615 | 1 | api: FUN_14014aa00 · text: "INITIALIZING CONSTELLATIONS" |
| `140262450` | FUN_140262450 | 389 | 1 | 2 internal callees, 10 branches, 73 instrs |
| `1402625e0` | FUN_1402625e0 | 472 | 1 | api: FUN_14014aa00 |
| `1402627d0` | FUN_1402627d0 | 38 | 0 | 1 internal callees, 0 branches, 9 instrs |
| `140262800` | FUN_140262800 | 1327 | 1 | api: FUN_14014aa00 |
| `140262d40` | FUN_140262d40 | 3108 | 1 | api: FUN_14014aa00 · text: "Constellation has no name " |
| `140263a80` | FUN_140263a80 | 136 | 5 | 4 internal callees, 0 branches, 30 instrs |
| `140263b10` | FUN_140263b10 | 326 | 1 | 0 internal callees, 0 branches, 53 instrs |
| `140263c60` | FUN_140263c60 | 241 | 0 | 0 internal callees, 6 branches, 63 instrs |
| `140263d60` | FUN_140263d60 | 241 | 0 | 0 internal callees, 6 branches, 63 instrs |
| `140263e60` | FUN_140263e60 | 241 | 0 | 0 internal callees, 6 branches, 63 instrs |
| `140263f60` | FUN_140263f60 | 196 | 0 | 0 internal callees, 5 branches, 53 instrs |
| `140264030` | FUN_140264030 | 196 | 0 | 0 internal callees, 5 branches, 53 instrs |
| `140264100` | FUN_140264100 | 196 | 0 | 0 internal callees, 5 branches, 53 instrs |
| `1402641d0` | FUN_1402641d0 | 178 | 0 | 4 internal callees, 5 branches, 44 instrs |
| `140264290` | FUN_140264290 | 337 | 4 | 5 internal callees, 5 branches, 69 instrs |
| `140265670` | FUN_140265670 | 149 | 0 | api: FUN_14014aa00 |
| `140265710` | FUN_140265710 | 2410 | 1 | api: FUN_14014aa00 operator_new · text: "Initializing galaxies models cache " |
| `140266150` | FUN_140266150 | 2016 | 1 | api: FUN_14014aa00 · text: "Can't find galaxy "%s" for the galaxy model "%s" in the catalog " |
| `140266940` | FUN_140266940 | 331 | 4 | 5 internal callees, 5 branches, 69 instrs |
| `140266db0` | FUN_140266db0 | 3352 | 3 | text: "seShader::Unbind" |
| `140267ad0` | FUN_140267ad0 | 132 | 1 | 0 internal callees, 0 branches, 15 instrs |
| `140267b60` | FUN_140267b60 | 1323 | 1 | 5 internal callees, 5 branches, 217 instrs |
| `1402698e0` | FUN_1402698e0 | 986 | 2 | 1 internal callees, 18 branches, 188 instrs |
| `140269cc0` | FUN_140269cc0 | 446 | 2 | 2 internal callees, 25 branches, 114 instrs |
| `140269eb0` | FUN_140269eb0 | 204 | 0 | api: FUN_14014aa00 |
| `14026a530` | FUN_14026a530 | 302 | 0 | 5 internal callees, 0 branches, 56 instrs |
| `14026a670` | FUN_14026a670 | 755 | 1 | text: "LensFlareScale" |
| `14026a970` | FUN_14026a970 | 70 | 0 | 1 internal callees, 1 branches, 20 instrs |
| `14026a9c0` | FUN_14026a9c0 | 4186 | 2 | api: FUN_14014aa00 · text: "Flare" |
| `14026ba60` | FUN_14026ba60 | 33 | 0 | 2 internal callees, 0 branches, 10 instrs |
| `14026baf0` | FUN_14026baf0 | 1458 | 3 | api: FUN_1400a31f0 FUN_14014aa00 FUN_1400a35a0 · text: " flares" |
| `14026dea0` | FUN_14026dea0 | 177 | 0 | 3 internal callees, 7 branches, 44 instrs |
| `14026df60` | FUN_14026df60 | 76 | 1 | 0 internal callees, 4 branches, 20 instrs |
| `14026dfc0` | FUN_14026dfc0 | 209 | 4 | 4 internal callees, 3 branches, 44 instrs |
| `14026eff0` | FUN_14026eff0 | 123 | 0 | 3 internal callees, 4 branches, 30 instrs |
| `14026f250` | FUN_14026f250 | 195 | 3 | 0 internal callees, 3 branches, 45 instrs |
| `14026f330` | FUN_14026f330 | 188 | 0 | api: FUN_14014aa00 |
| `14026f4f0` | FUN_14026f4f0 | 2893 | 1 | api: FUN_14014aa00 · text: "Initializing nebulae models cache " |
| `140270120` | FUN_140270120 | 2006 | 1 | api: FUN_14014aa00 · text: "Can't find nebula "%s" for the nebula model "%s" in the catalog " |
| `140274730` | FUN_140274730 | 296 | 0 | 3 internal callees, 0 branches, 52 instrs |
| `140274860` | FUN_140274860 | 550 | 0 | text: "WarpPrecision" |
| `140274a90` | FUN_140274a90 | 3486 | 1 | 12 internal callees, 162 branches, 745 instrs |
| `140275840` | FUN_140275840 | 89 | 0 | 2 internal callees, 4 branches, 22 instrs |
| `1402758a0` | FUN_1402758a0 | 1051 | 6 | api: FUN_14014aa00 |
| `140275cd0` | FUN_140275cd0 | 92 | 0 | 3 internal callees, 4 branches, 27 instrs |
| `140275d60` | FUN_140275d60 | 95 | 7 | 2 internal callees, 6 branches, 27 instrs |
| `140275dd0` | FUN_140275dd0 | 517 | 1 | 4 internal callees, 20 branches, 117 instrs |
| `140275fe0` | FUN_140275fe0 | 56 | 0 | 3 internal callees, 2 branches, 19 instrs |
| `140276020` | FUN_140276020 | 96 | 11 | 0 internal callees, 3 branches, 27 instrs |
| `140276090` | FUN_140276090 | 123 | 0 | 2 internal callees, 3 branches, 26 instrs |
| `140276120` | FUN_140276120 | 169 | 83 | 4 internal callees, 4 branches, 35 instrs |
| `1402761d0` | FUN_1402761d0 | 540 | 2 | 4 internal callees, 18 branches, 117 instrs |
| `140276400` | FUN_140276400 | 244 | 2 | 6 internal callees, 1 branches, 50 instrs |
| `140276530` | FUN_140276530 | 881 | 1 | api: FUN_14014aa00 |
| `1402768b0` | FUN_1402768b0 | 474 | 1 | api: FUN_14014aa00 |
| `140276aa0` | FUN_140276aa0 | 494 | 1 | api: FUN_14014aa00 |
| `140276ca0` | FUN_140276ca0 | 3110 | 1 | api: FUN_14014aa00 · text: "Object" |
| `140277930` | FUN_140277930 | 189 | 0 | 4 internal callees, 3 branches, 44 instrs |
| `140277a00` | FUN_140277a00 | 213 | 4 | 5 internal callees, 4 branches, 46 instrs |
| `140277ae0` | FUN_140277ae0 | 100 | 2 | 0 internal callees, 5 branches, 31 instrs |
| `140277b50` | FUN_140277b50 | 146 | 0 | api: FUN_14014aa00 |
| `140277bf0` | FUN_140277bf0 | 2825 | 1 | text: "Control\|Rotate" |
| `140278750` | FUN_140278750 | 487 | 0 | 2 internal callees, 18 branches, 113 instrs |
| `140278940` | FUN_140278940 | 642 | 2 | 0 internal callees, 43 branches, 174 instrs |
| `140278d00` | FUN_140278d00 | 793 | 15 | 8 internal callees, 33 branches, 166 instrs |
| `140279020` | FUN_140279020 | 492 | 1 | api: FUN_14014aa00 |
| `140279220` | FUN_140279220 | 2281 | 1 | api: FUN_1400a3850 FUN_14014aa00 |
| `140279b40` | FUN_140279b40 | 219 | 4 | 0 internal callees, 2 branches, 39 instrs |
| `140279c30` | FUN_140279c30 | 32 | 0 | 1 internal callees, 0 branches, 9 instrs |
| `140279da0` | FUN_140279da0 | 261 | 0 | 5 internal callees, 24 branches, 79 instrs |
| `140279eb0` | FUN_140279eb0 | 31 | 0 | 2 internal callees, 1 branches, 9 instrs |
| `140279fa0` | FUN_140279fa0 | 774 | 1 | api: FUN_14014aa00 · text: "LastMode" |
| `14027a3d0` | FUN_14027a3d0 | 240 | 0 | 3 internal callees, 3 branches, 53 instrs |
| `14027a4d0` | FUN_14027a4d0 | 442 | 0 | api: FUN_14014aa00 · text: "DetectVersionChange" |
| `140288f80` | FUN_140288f80 | 582 | 7 | api: FUN_14014aa00 · text: "LastMode" |
| `1402891d0` | FUN_1402891d0 | 384 | 0 | text: "false" |
| `1402893f0` | FUN_1402893f0 | 1007 | 1 | api: FUN_14014aa00 operator_new · text: "csvFile::Open(): A row with column names does not found in the file "%..." |
| `140289860` | FUN_140289860 | 99 | 1 | api: FUN_14014aa00 |
| `140289900` | FUN_140289900 | 696 | 4 | text: "false" |
| `140289bc0` | FUN_140289bc0 | 57 | 0 | api: FUN_14014aa00 |
| `140289c10` | FUN_140289c10 | 97 | 0 | 3 internal callees, 4 branches, 28 instrs |
| `140289c80` | FUN_140289c80 | 167 | 0 | 4 internal callees, 6 branches, 49 instrs |
| `140289d30` | FUN_140289d30 | 175 | 1 | api: FUN_14014aa00 |
| `140289df0` | FUN_140289df0 | 176 | 10 | 4 internal callees, 3 branches, 50 instrs |
| `140289eb0` | FUN_140289eb0 | 341 | 7 | api: FUN_1400a35a0 |
| `14028a010` | FUN_14028a010 | 209 | 0 | api: FUN_1400a35a0 |
| `14028a0f0` | FUN_14028a0f0 | 69 | 8 | 1 internal callees, 4 branches, 22 instrs |
| `14028a190` | FUN_14028a190 | 226 | 6 | 1 internal callees, 18 branches, 75 instrs |
| `14028a280` | FUN_14028a280 | 136 | 2 | text: "File not found" |
| `14028a4c0` | FUN_14028a4c0 | 196 | 2 | 3 internal callees, 8 branches, 58 instrs |
| `14028a590` | FUN_14028a590 | 309 | 1 | text: "%s "%s" " |
| `14028a9f0` | FUN_14028a9f0 | 2149 | 1 | api: FUN_1400a35a0 FUN_14014aa00 FUN_1400a3b40 · text: "seFileManager::FindFilesInPaks(): Only search by mask "*name.ext" is s..." |
| `14028b260` | FUN_14028b260 | 595 | 0 | 1 internal callees, 32 branches, 176 instrs |
| `14028b4c0` | FUN_14028b4c0 | 472 | 2 | 0 internal callees, 23 branches, 137 instrs |
| `14028b6d0` | FUN_14028b6d0 | 1223 | 6 | api: FUN_14014aa00 |
| `14028c580` | FUN_14028c580 | 173 | 0 | 2 internal callees, 6 branches, 49 instrs |
| `14028c640` | FUN_14028c640 | 166 | 0 | 2 internal callees, 6 branches, 47 instrs |
| `14028c6f0` | FUN_14028c6f0 | 495 | 1 | api: FUN_14014aa00 |
| `14028c8f0` | FUN_14028c8f0 | 583 | 1 | api: FUN_14014aa00 |
| `14028cb40` | FUN_14028cb40 | 44 | 0 | text: "Loading "%s": %i folders, %i files " |
| `14028d110` | FUN_14028d110 | 141 | 5 | 0 internal callees, 3 branches, 42 instrs |
| `14028d1b0` | FUN_14028d1b0 | 103 | 0 | api: FUN_14013ff28 |
| `14028e030` | FUN_14028e030 | 3228 | 1 | api: FUN_14014aa00 · text: "LOADING PAK FILES:  Searching..." |
| `14028ece0` | FUN_14028ece0 | 1006 | 1 | api: FUN_14014aa00 · text: "Scanning data directories " |
| `14028f0e0` | FUN_14028f0e0 | 281 | 0 | api: FUN_14014aa00 |
| `14028f2d0` | FUN_14028f2d0 | 166 | 4 | 1 internal callees, 8 branches, 53 instrs |
| `14028f380` | FUN_14028f380 | 85 | 0 | 1 internal callees, 2 branches, 28 instrs |
| `14028f3e0` | FUN_14028f3e0 | 30 | 0 | 1 internal callees, 0 branches, 9 instrs |
| `14028f410` | FUN_14028f410 | 82 | 0 | 1 internal callees, 0 branches, 21 instrs |
| `14028f490` | FUN_14028f490 | 1083 | 36 | api: FUN_14014aa00 |
| `14028f8e0` | FUN_14028f8e0 | 850 | 37 | api: FUN_14014aa00 |
| `14028fc40` | FUN_14028fc40 | 219 | 2 | api: FUN_14014aa00 |
| `14028fd30` | FUN_14028fd30 | 1316 | 3 | api: FUN_14014aa00 |
| `140290260` | FUN_140290260 | 1233 | 3 | api: FUN_14014aa00 |
| `140290740` | FUN_140290740 | 127 | 0 | 2 internal callees, 6 branches, 36 instrs |
| `1402907d0` | FUN_1402907d0 | 127 | 0 | 2 internal callees, 6 branches, 36 instrs |
| `140291ca0` | FUN_140291ca0 | 144 | 0 | 2 internal callees, 3 branches, 40 instrs |
| `140291d40` | FUN_140291d40 | 56 | 0 | 1 internal callees, 1 branches, 18 instrs |
| `140291d80` | FUN_140291d80 | 9082 | 1 | api: FUN_14014aa00 · text: "DefConfigDir" |
| `140294110` | FUN_140294110 | 74 | 6 | 2 internal callees, 3 branches, 21 instrs |
| `140294160` | FUN_140294160 | 95 | 1 | 2 internal callees, 5 branches, 27 instrs |
| `1402941d0` | FUN_1402941d0 | 172 | 15 | 4 internal callees, 7 branches, 47 instrs |
| `140294c60` | FUN_140294c60 | 390 | 1 | api: FUN_1400a3d30 FUN_14014aa00 · text: "-paths=" |
| `1402955c0` | FUN_1402955c0 | 215 | 2 | api: FUN_14014aa00 |
| `140295ab0` | FUN_140295ab0 | 29 | 0 | 1 internal callees, 1 branches, 9 instrs |
| `140295d00` | FUN_140295d00 | 397 | 8 | text: "Can't create directory "%s" " |
| `140295ea0` | FUN_140295ea0 | 297 | 4 | api: FUN_14014aa00 |
| `140295fe0` | FUN_140295fe0 | 973 | 13 | api: FUN_1400a35a0 FUN_14014aa00 |
| `140296630` | FUN_140296630 | 166 | 3 | 1 internal callees, 8 branches, 53 instrs |
| `1402966e0` | FUN_1402966e0 | 860 | 1 | api: FUN_14014aa00 |
| `140296a50` | FUN_140296a50 | 111 | 0 | 3 internal callees, 6 branches, 35 instrs |
| `140296ad0` | FUN_140296ad0 | 335 | 2 | api: FUN_1400a35a0 |
| `140296eb0` | FUN_140296eb0 | 906 | 3 | api: FUN_1400a3850 FUN_14014aa00 |
| `140297250` | FUN_140297250 | 225 | 19 | api: FUN_1400a35a0 |
| `1402974c0` | FUN_1402974c0 | 33 | 0 | 2 internal callees, 1 branches, 10 instrs |
| `140297c50` | FUN_140297c50 | 46 | 0 | 1 internal callees, 2 branches, 18 instrs |
| `140297ed0` | FUN_140297ed0 | 250 | 5 | api: FUN_1400a35a0 |
| `140298380` | FUN_140298380 | 396 | 25 | api: FUN_1400a35a0 |
| `140298520` | FUN_140298520 | 166 | 6 | 1 internal callees, 8 branches, 52 instrs |
| `1402985d0` | FUN_1402985d0 | 78 | 0 | 1 internal callees, 2 branches, 26 instrs |
| `140298630` | FUN_140298630 | 562 | 14 | api: FUN_14014aa00 FUN_1400a3b40 FUN_1400a35a0 |
| `140298c60` | FUN_140298c60 | 103 | 0 | 3 internal callees, 2 branches, 29 instrs |
| `140298cd0` | FUN_140298cd0 | 891 | 2 | api: FUN_14014aa00 |
| `140299060` | FUN_140299060 | 85 | 0 | 1 internal callees, 2 branches, 28 instrs |
| `1402990c0` | FUN_1402990c0 | 106 | 1 | 2 internal callees, 2 branches, 23 instrs |
| `140299130` | FUN_140299130 | 3580 | 3 | api: FUN_14014aa00 FUN_1400a35a0 · text: "_small" |
| `140299f40` | FUN_140299f40 | 151 | 0 | api: FUN_14014aa00 |
| `140299fe0` | FUN_140299fe0 | 1822 | 2 | 5 internal callees, 16 branches, 367 instrs |
| `14029a710` | FUN_14029a710 | 503 | 1 | api: FUN_14014aa00 |
| `14029a910` | FUN_14029a910 | 151 | 0 | 4 internal callees, 4 branches, 37 instrs |
| `14029b5f0` | FUN_14029b5f0 | 421 | 2 | 4 internal callees, 16 branches, 102 instrs |
| `14029bd70` | FUN_14029bd70 | 116 | 2 | 1 internal callees, 3 branches, 30 instrs |
| `14029d5b0` | FUN_14029d5b0 | 488 | 7 | api: FUN_14014aa00 · text: ""%s" line %i: " |
| `14029e110` | FUN_14029e110 | 1683 | 6 | api: FUN_14014aa00 · text: "Material" |
| `14029e7e0` | FUN_14029e7e0 | 161 | 0 | 1 internal callees, 8 branches, 48 instrs |
| `14029e890` | FUN_14029e890 | 1015 | 1 | 1 internal callees, 60 branches, 177 instrs |
| `14029ec90` | FUN_14029ec90 | 149 | 0 | 2 internal callees, 3 branches, 33 instrs |
| `14029ed30` | FUN_14029ed30 | 153 | 8 | 1 internal callees, 1 branches, 39 instrs |
| `14029edd0` | FUN_14029edd0 | 567 | 2 | 2 internal callees, 1 branches, 95 instrs |
| `14029f200` | FUN_14029f200 | 1128 | 5 | 0 internal callees, 18 branches, 183 instrs |
| `14029f670` | FUN_14029f670 | 1150 | 6 | 5 internal callees, 8 branches, 238 instrs |
| `14029fb00` | FUN_14029fb00 | 118 | 3 | 0 internal callees, 1 branches, 24 instrs |
| `14029fff0` | FUN_14029fff0 | 490 | 3 | 2 internal callees, 21 branches, 113 instrs |
| `1402a01e0` | FUN_1402a01e0 | 345 | 3 | 2 internal callees, 12 branches, 79 instrs |
| `1402a0360` | FUN_1402a0360 | 7224 | 1 | api: FUN_14014aa00 · text: "MaterialPBR "" |
| `1402a1fb0` | FUN_1402a1fb0 | 2784 | 2 | api: FUN_14014aa00 · text: "DiffColor" |
| `1402a2aa0` | FUN_1402a2aa0 | 2705 | 3 | api: FUN_14014aa00 |
| `1402a3560` | FUN_1402a3560 | 774 | 3 | 0 internal callees, 10 branches, 129 instrs |
| `1402a3870` | FUN_1402a3870 | 892 | 0 | 1 internal callees, 57 branches, 154 instrs |
| `1402a3c00` | FUN_1402a3c00 | 645 | 4 | 1 internal callees, 8 branches, 125 instrs |
| `1402a3e90` | FUN_1402a3e90 | 155 | 0 | 2 internal callees, 3 branches, 36 instrs |
| `1402a3f30` | FUN_1402a3f30 | 4997 | 3 | api: FUN_14014aa00 FUN_1400a3b40 · text: "seMesh::Load(): Empty file name! " |
| `1402a52d0` | FUN_1402a52d0 | 344 | 2 | api: FUN_14014aa00 · text: "seMeshVBO::CreateFromRAM" |
| `1402a5430` | FUN_1402a5430 | 984 | 1 | api: FUN_14014aa00 · text: "float_full" |
| `1402a8ed0` | FUN_1402a8ed0 | 7201 | 2 | api: FUN_14014aa00 · text: "Missing parameter %s (in the tag %s on line %d) " |
| `1402aab00` | FUN_1402aab00 | 3797 | 2 | 1 internal callees, 87 branches, 816 instrs |
| `1402ae0c0` | FUN_1402ae0c0 | 833 | 1 | text: "f %d/%d/%d %d/%d/%d %d/%d/%d %d/%d/%d" |
| `1402ae410` | FUN_1402ae410 | 103 | 0 | 0 internal callees, 7 branches, 35 instrs |
| `1402ae480` | FUN_1402ae480 | 385 | 2 | api: FUN_14014aa00 · text: "seMesh::DeleteDockingPort(): Can't allocate memory " |
| `1402ae610` | FUN_1402ae610 | 511 | 3 | api: FUN_14014aa00 · text: "seMesh::AddDockingPort(): Can't allocate memory " |
| `1402ae820` | FUN_1402ae820 | 487 | 1 | api: FUN_14014aa00 · text: "seMesh::AddEngine(): Can't allocate memory " |
| `1402aea10` | FUN_1402aea10 | 868 | 2 | api: FUN_14014aa00 · text: "seMesh::AddEngine(): Can't allocate memory " |
| `1402aed80` | FUN_1402aed80 | 364 | 0 | api: FUN_14014aa00 · text: "Frame" |
| `1402aef00` | FUN_1402aef00 | 78 | 0 | 1 internal callees, 1 branches, 21 instrs |
| `1402aef60` | FUN_1402aef60 | 377 | 4 | 0 internal callees, 8 branches, 90 instrs |
| `1402af160` | FUN_1402af160 | 216 | 1 | 0 internal callees, 3 branches, 47 instrs |
| `1402af240` | FUN_1402af240 | 245 | 14 | api: FUN_14014aa00 |
| `1402af340` | FUN_1402af340 | 999 | 1 | api: FUN_14014aa00 · text: "seMesh::CreateFromBrush(): Error allocating memory for %d objects in t..." |
| `1402af830` | FUN_1402af830 | 188 | 0 | 3 internal callees, 5 branches, 48 instrs |
| `1402af900` | FUN_1402af900 | 575 | 1 | text: "seMeshCache::CacheMesh(): Cache overflow " |
| `1402afb50` | FUN_1402afb50 | 133 | 0 | 1 internal callees, 8 branches, 39 instrs |
| `1402afcf0` | FUN_1402afcf0 | 77 | 0 | 1 internal callees, 2 branches, 17 instrs |
| `1402afd50` | FUN_1402afd50 | 109 | 4 | 0 internal callees, 3 branches, 26 instrs |
| `1402aff10` | FUN_1402aff10 | 143 | 2 | 1 internal callees, 6 branches, 33 instrs |
| `1402affb0` | FUN_1402affb0 | 191 | 2 | 0 internal callees, 4 branches, 36 instrs |
| `1402b02e0` | FUN_1402b02e0 | 297 | 0 | text: "seMeshCache::Init(): Can't allocate memory for mesh cache data " |
| `1402b0480` | FUN_1402b0480 | 109 | 1 | 2 internal callees, 2 branches, 23 instrs |
| `1402b0500` | FUN_1402b0500 | 430 | 2 | api: FUN_14014aa00 |
| `1402b06c0` | FUN_1402b06c0 | 2869 | 1 | api: FUN_14014aa00 |
| `1402b1200` | FUN_1402b1200 | 336 | 4 | api: FUN_14014aa00 · text: "seNebulaModel::Free(): Memory leak detected " |
| `1402b41e0` | FUN_1402b41e0 | 107 | 0 | 3 internal callees, 3 branches, 27 instrs |
| `1402b4260` | FUN_1402b4260 | 608 | 1 | 10 internal callees, 14 branches, 127 instrs |
| `1402b44d0` | FUN_1402b44d0 | 280 | 0 | 1 internal callees, 10 branches, 64 instrs |
| `1402b48f0` | FUN_1402b48f0 | 199 | 3 | 0 internal callees, 6 branches, 41 instrs |
| `1402b5dc0` | FUN_1402b5dc0 | 136 | 0 | 1 internal callees, 6 branches, 37 instrs |
| `1402b5e50` | FUN_1402b5e50 | 70 | 0 | 1 internal callees, 0 branches, 16 instrs |
| `1402b5ed0` | FUN_1402b5ed0 | 421 | 0 | 1 internal callees, 23 branches, 98 instrs |
| `1402b6080` | FUN_1402b6080 | 680 | 3 | text: "%svid%05i.%s" |
| `1402b66f0` | FUN_1402b66f0 | 191 | 0 | api: FUN_14014aa00 |
| `1402b67c0` | FUN_1402b67c0 | 495 | 1 | text: "seScreenCapture::InitCubeFaceTexture(): Can't allocate memory for scre..." |
| `1402b69c0` | FUN_1402b69c0 | 757 | 1 | api: operator_new · text: "seScreenCapture::InitVideoTextures(): Can't allocate memory for video ..." |
| `1402b6cc0` | FUN_1402b6cc0 | 476 | 1 | text: "seScreenCapture::InitScreenTexture(): Can't allocate memory for screen..." |
| `1402b6eb0` | FUN_1402b6eb0 | 443 | 7 | 2 internal callees, 24 branches, 101 instrs |
| `1402b70e0` | FUN_1402b70e0 | 107 | 0 | 2 internal callees, 3 branches, 26 instrs |
| `1402b7200` | FUN_1402b7200 | 107 | 0 | 1 internal callees, 3 branches, 32 instrs |
| `1402b7280` | FUN_1402b7280 | 77 | 0 | 1 internal callees, 3 branches, 20 instrs |
| `1402b72e0` | vfunction11 | 43 | 0 | seScreenCapture ·  |
| `1402b7320` | vfunction5 | 4587 | 0 | seScreenCapture · api: FUN_14014aa00 · text: "%*.*lf" |
| `1402b8530` | vfunction4 | 138 | 0 | seScreenCapture ·  |
| `1402b85c0` | vfunction7 | 15 | 0 | seScreenCapture ·  |
| `1402b85e0` | vfunction6 | 41 | 0 | seScreenCapture ·  |
| `1402b8610` | vfunction2 | 216 | 2 | seScreenCapture · api: FUN_14014aa00 |
| `1402b86f0` | deleting_destructor | 7111 | 0 | seScreenCapture · api: FUN_14014aa00 · text: "seVideoRecorder::Init(): Failed to load ffmpeg libraries " |
| `1402ba2c0` | seScreenCapture | 1330 | 1 | seScreenCapture ·  · text: "SaveAlpha" |
| `1402bc1e0` | FUN_1402bc1e0 | 55 | 0 | 0 internal callees, 3 branches, 12 instrs |
| `1402bc220` | FUN_1402bc220 | 97 | 0 | 3 internal callees, 4 branches, 28 instrs |
| `1402bc290` | FUN_1402bc290 | 208 | 0 | 2 internal callees, 7 branches, 55 instrs |
| `1402bc370` | FUN_1402bc370 | 208 | 0 | 2 internal callees, 7 branches, 55 instrs |
| `1402bc450` | FUN_1402bc450 | 92 | 0 | text: "origin" |
| `1402bc4c0` | FUN_1402bc4c0 | 92 | 2 | text: "Files" |
| `1402bc530` | FUN_1402bc530 | 92 | 0 | text: "classname" |
| `1402bc5a0` | FUN_1402bc5a0 | 85 | 0 | 2 internal callees, 2 branches, 24 instrs |
| `1402bc600` | FUN_1402bc600 | 85 | 0 | 2 internal callees, 2 branches, 24 instrs |
| `1402bc660` | FUN_1402bc660 | 431 | 2 | text: "%17.15e" |
| `1402bc820` | FUN_1402bc820 | 444 | 6 | 2 internal callees, 20 branches, 127 instrs |
| `1402bc9f0` | FUN_1402bc9f0 | 428 | 2 | 2 internal callees, 21 branches, 128 instrs |
| `1402bcbb0` | FUN_1402bcbb0 | 253 | 0 | 1 internal callees, 13 branches, 81 instrs |
| `1402bccc0` | FUN_1402bccc0 | 116 | 0 | 1 internal callees, 3 branches, 35 instrs |
| `1402bcd40` | FUN_1402bcd40 | 441 | 6 | api: FUN_14014aa00 |
| `1402bcf00` | FUN_1402bcf00 | 393 | 0 | text: "%17.15e" |
| `1402bd090` | FUN_1402bd090 | 393 | 0 | 2 internal callees, 17 branches, 114 instrs |
| `1402bd220` | FUN_1402bd220 | 393 | 0 | 2 internal callees, 18 branches, 115 instrs |
| `1402bd3b0` | FUN_1402bd3b0 | 361 | 1 | 2 internal callees, 15 branches, 108 instrs |
| `1402bd520` | FUN_1402bd520 | 361 | 1 | text: "%17.15e" |
| `1402bd690` | FUN_1402bd690 | 361 | 1 | 2 internal callees, 15 branches, 108 instrs |
| `1402bd800` | FUN_1402bd800 | 361 | 1 | 2 internal callees, 15 branches, 107 instrs |
| `1402bd970` | FUN_1402bd970 | 361 | 1 | 2 internal callees, 15 branches, 107 instrs |
| `1402bdae0` | FUN_1402bdae0 | 397 | 1 | text: "false" |
| `1402bdc80` | FUN_1402bdc80 | 174 | 0 | 2 internal callees, 9 branches, 52 instrs |
| `1402bdd40` | FUN_1402bdd40 | 165 | 5 | 1 internal callees, 8 branches, 51 instrs |
| `1402bddf0` | FUN_1402bddf0 | 239 | 3 | 1 internal callees, 11 branches, 70 instrs |
| `1402bdef0` | FUN_1402bdef0 | 1198 | 1 | api: FUN_14014aa00 |
| `1402be3b0` | FUN_1402be3b0 | 801 | 19 | api: FUN_14014aa00 |
| `1402be6e0` | FUN_1402be6e0 | 201 | 8 | 1 internal callees, 10 branches, 65 instrs |
| `1402be7b0` | FUN_1402be7b0 | 292 | 1 | 1 internal callees, 12 branches, 82 instrs |
| `1402be8e0` | FUN_1402be8e0 | 150 | 0 | 3 internal callees, 6 branches, 44 instrs |
| `1402be980` | FUN_1402be980 | 366 | 6 | 2 internal callees, 18 branches, 97 instrs |
| `1402beb00` | FUN_1402beb00 | 380 | 12 | 2 internal callees, 18 branches, 96 instrs |
| `1402bec90` | FUN_1402bec90 | 380 | 1 | 2 internal callees, 18 branches, 96 instrs |
| `1402bee20` | FUN_1402bee20 | 251 | 0 | 2 internal callees, 10 branches, 69 instrs |
| `1402bef30` | FUN_1402bef30 | 265 | 0 | 2 internal callees, 10 branches, 73 instrs |
| `1402bf040` | FUN_1402bf040 | 265 | 22 | 2 internal callees, 10 branches, 73 instrs |
| `1402bf150` | FUN_1402bf150 | 265 | 9 | 2 internal callees, 10 branches, 73 instrs |
| `1402bf260` | FUN_1402bf260 | 410 | 3 | text: "FALSE" |
| `1402bf410` | FUN_1402bf410 | 178 | 38 | 2 internal callees, 5 branches, 49 instrs |
| `1402bf4d0` | FUN_1402bf4d0 | 274 | 0 | 0 internal callees, 14 branches, 74 instrs |
| `1402bf5f0` | FUN_1402bf5f0 | 72 | 0 | 1 internal callees, 2 branches, 23 instrs |
| `1402bf640` | FUN_1402bf640 | 72 | 0 | 1 internal callees, 2 branches, 23 instrs |
| `1402bf6b0` | FUN_1402bf6b0 | 526 | 58 | 2 internal callees, 34 branches, 140 instrs |
| `1402bf8d0` | FUN_1402bf8d0 | 510 | 3 | 1 internal callees, 36 branches, 151 instrs |
| `1402bfae0` | FUN_1402bfae0 | 333 | 4 | 3 internal callees, 15 branches, 88 instrs |
| `1402bfca0` | FUN_1402bfca0 | 423 | 1 | 3 internal callees, 21 branches, 112 instrs |
| `1402bfe60` | FUN_1402bfe60 | 107 | 3 | 0 internal callees, 6 branches, 35 instrs |
| `1402bfee0` | FUN_1402bfee0 | 79 | 5 | 0 internal callees, 6 branches, 24 instrs |
| `1402bff40` | FUN_1402bff40 | 179 | 5 | 0 internal callees, 14 branches, 59 instrs |
| `1402c0000` | FUN_1402c0000 | 43 | 0 | api: FUN_14014aa00 |
| `1402c0600` | FUN_1402c0600 | 416 | 30 | api: FUN_14014aa00 |
| `1402c07f0` | FUN_1402c07f0 | 43 | 0 | api: FUN_14014aa00 |
| `1402c0ba0` | FUN_1402c0ba0 | 925 | 38 | api: FUN_14014aa00 |
| `1402c0f50` | FUN_1402c0f50 | 402 | 4 | text: " %s %u " |
| `1402c10f0` | FUN_1402c10f0 | 422 | 399 | 3 internal callees, 12 branches, 109 instrs |
| `1402c12a0` | FUN_1402c12a0 | 403 | 74 | text: " %s %d " |
| `1402c1440` | FUN_1402c1440 | 111 | 35 | 2 internal callees, 4 branches, 29 instrs |
| `1402c14c0` | FUN_1402c14c0 | 527 | 40 | 3 internal callees, 22 branches, 127 instrs |
| `1402c16e0` | FUN_1402c16e0 | 396 | 0 | text: "FisheyeOffset" |
| `1402c1880` | FUN_1402c1880 | 441 | 5 | text: " %s (%1.9g, %1.9g, %1.9g) " |
| `1402c1a40` | FUN_1402c1a40 | 457 | 5 | text: " %s (%1.9g, %1.9g, %1.9g, %1.9g) " |
| `1402c1f40` | FUN_1402c1f40 | 85 | 0 | 2 internal callees, 2 branches, 24 instrs |
| `1402c1fa0` | FUN_1402c1fa0 | 85 | 0 | 2 internal callees, 2 branches, 24 instrs |
| `1402c2000` | FUN_1402c2000 | 225 | 2 | 4 internal callees, 7 branches, 62 instrs |
| `1402c20f0` | FUN_1402c20f0 | 272 | 0 | text: "Orientation" |
| `1402c2210` | FUN_1402c2210 | 313 | 2 | 3 internal callees, 12 branches, 82 instrs |
| `1402c2350` | FUN_1402c2350 | 85 | 0 | 2 internal callees, 2 branches, 24 instrs |
| `1402c23b0` | FUN_1402c23b0 | 299 | 0 | 3 internal callees, 12 branches, 79 instrs |
| `1402c24f0` | FUN_1402c24f0 | 402 | 90 | text: " %s %d " |
| `1402c2690` | FUN_1402c2690 | 178 | 12 | api: FUN_14014aa00 |
| `1402c2750` | FUN_1402c2750 | 1973 | 2 | api: FUN_14014aa00 |
| `1402c2f20` | FUN_1402c2f20 | 387 | 0 | text: "Orientation" |
| `1402c30b0` | FUN_1402c30b0 | 404 | 29 | text: " %s %17.15e " |
| `1402c3250` | FUN_1402c3250 | 404 | 232 | text: " %s %g " |
| `1402c33f0` | FUN_1402c33f0 | 1168 | 1 | api: FUN_14014aa00 |
| `1402c3890` | FUN_1402c3890 | 607 | 31 | text: " %s "%s" " |
| `1402c3af0` | FUN_1402c3af0 | 61 | 0 | 3 internal callees, 1 branches, 18 instrs |
| `1402c3b40` | FUN_1402c3b40 | 82 | 0 | 3 internal callees, 1 branches, 23 instrs |
| `1402c3ba0` | FUN_1402c3ba0 | 123 | 0 | 3 internal callees, 3 branches, 36 instrs |
| `1402c3c30` | FUN_1402c3c30 | 210 | 0 | text: "Autopilot" |
| `1402c3d10` | FUN_1402c3d10 | 210 | 0 | text: "Syntax error '%s' " |
| `1402c3df0` | FUN_1402c3df0 | 581 | 5 | text: "Unexpected end of line in %i-component vector expected " |
| `1402c4040` | FUN_1402c4040 | 573 | 2 | text: "Unexpected end of line in %i-component vector expected " |
| `1402c4290` | FUN_1402c4290 | 444 | 3 | text: "Unexpected end of line in %i-component vector expected " |
| `1402c4460` | FUN_1402c4460 | 466 | 3 | text: "Unexpected end of line in %i-component vector expected " |
| `1402c4640` | FUN_1402c4640 | 469 | 4 | text: "Unexpected end of line in %i-component vector expected " |
| `1402c4820` | FUN_1402c4820 | 383 | 4 | api: FUN_14014aa00 |
| `1402c49b0` | FUN_1402c49b0 | 265 | 18 | api: FUN_14014aa00 |
| `1402c4b00` | FUN_1402c4b00 | 147 | 0 | 2 internal callees, 5 branches, 46 instrs |
| `1402c4ba0` | FUN_1402c4ba0 | 147 | 0 | text: "Syntax error '%s' " |
| `1402c4c40` | FUN_1402c4c40 | 147 | 0 | text: "Syntax error '%s' " |
| `1402c4ce0` | FUN_1402c4ce0 | 147 | 0 | text: "Syntax error '%s' " |
| `1402c4d80` | FUN_1402c4d80 | 125 | 0 | 1 internal callees, 6 branches, 44 instrs |
| `1402c4e10` | FUN_1402c4e10 | 354 | 0 | text: "Syntax error '%s' " |
| `1402c4f80` | FUN_1402c4f80 | 60 | 8 | text: "Syntax error '%s' " |
| `1402c4fd0` | FUN_1402c4fd0 | 139 | 1544 | text: "Missing parameter %s (in the tag %s on line %d) " |
| `1402c5070` | FUN_1402c5070 | 133 | 0 | 1 internal callees, 4 branches, 42 instrs |
| `1402c5100` | FUN_1402c5100 | 133 | 0 | 1 internal callees, 4 branches, 42 instrs |
| `1402c5190` | FUN_1402c5190 | 227 | 2 | 1 internal callees, 15 branches, 69 instrs |
| `1402c52b0` | FUN_1402c52b0 | 255 | 9 | 0 internal callees, 12 branches, 70 instrs |
| `1402c53c0` | FUN_1402c53c0 | 257 | 1599 | 0 internal callees, 12 branches, 71 instrs |
| `1402c5530` | FUN_1402c5530 | 103 | 2 | 0 internal callees, 6 branches, 32 instrs |
| `1402c55e0` | FUN_1402c55e0 | 131 | 0 | text: "Closing bracket ')' expected in %i-component vector " |
| `1402c5670` | FUN_1402c5670 | 128 | 0 | text: "Unexpected end of line in %i-component vector expected " |
| `1402c57a0` | FUN_1402c57a0 | 548 | 1 | 8 internal callees, 15 branches, 144 instrs |
| `1402c5b80` | FUN_1402c5b80 | 281 | 5 | 3 internal callees, 14 branches, 79 instrs |
| `1402c5ca0` | FUN_1402c5ca0 | 716 | 1 | text: "Unexpected end of line in the string constant " |
| `1402c5f80` | FUN_1402c5f80 | 989 | 3 | text: ".+-#IN" |
| `1402c6370` | FUN_1402c6370 | 161 | 8 | 0 internal callees, 6 branches, 48 instrs |
| `1402c6470` | FUN_1402c6470 | 58 | 0 | text: "Material" |
| `1402c64b0` | FUN_1402c64b0 | 55 | 0 | 3 internal callees, 1 branches, 15 instrs |
| `1402c64f0` | FUN_1402c64f0 | 227 | 2 | text: "Syntax error '%s' " |
| `1402c65e0` | FUN_1402c65e0 | 1635 | 419 | text: "Syntax error '%s' " |
| `1402c6c50` | FUN_1402c6c50 | 379 | 39 | text: "Syntax error '%s' " |
| `1402c6de0` | FUN_1402c6de0 | 55 | 0 | text: "TimeRange" |
| `1402c6e20` | FUN_1402c6e20 | 182 | 4 | 1 internal callees, 5 branches, 53 instrs |
| `1402c6f00` | FUN_1402c6f00 | 467 | 173 | text: "Unexpected end of line in %i-component vector expected " |
| `1402c7120` | FUN_1402c7120 | 441 | 86 | api: FUN_14014aa00 · text: "Syntax error '%s' " |
| `1402c72f0` | FUN_1402c72f0 | 594 | 51 | text: "Maximum tag level exceeded (%d) " |
| `1402c7550` | FUN_1402c7550 | 35 | 1 | 0 internal callees, 2 branches, 11 instrs |
| `1402c7580` | FUN_1402c7580 | 149 | 99 | text: "Syntax error '%s' " |
| `1402c7620` | FUN_1402c7620 | 61 | 0 | 3 internal callees, 1 branches, 18 instrs |
| `1402c7670` | FUN_1402c7670 | 467 | 49 | text: "Unexpected end of line in %i-component vector expected " |
| `1402c7850` | FUN_1402c7850 | 294 | 22 | api: FUN_14014aa00 |
| `1402c7980` | FUN_1402c7980 | 82 | 0 | 3 internal callees, 1 branches, 23 instrs |
| `1402c79e0` | FUN_1402c79e0 | 64 | 0 | 3 internal callees, 1 branches, 19 instrs |
| `1402c7a30` | FUN_1402c7a30 | 216 | 126 | 3 internal callees, 6 branches, 69 instrs |
| `1402c7b10` | FUN_1402c7b10 | 64 | 5 | 3 internal callees, 1 branches, 19 instrs |
| `1402c7b60` | FUN_1402c7b60 | 64 | 0 | 3 internal callees, 1 branches, 19 instrs |
| `1402c7bb0` | FUN_1402c7bb0 | 176 | 28 | api: FUN_14014aa00 |
| `1402c8120` | FUN_1402c8120 | 64 | 2 | 3 internal callees, 1 branches, 19 instrs |
| `1402c8170` | FUN_1402c8170 | 64 | 13 | 3 internal callees, 1 branches, 19 instrs |
| `1402c81c0` | FUN_1402c81c0 | 64 | 0 | 3 internal callees, 1 branches, 19 instrs |
| `1402c8210` | FUN_1402c8210 | 82 | 0 | 3 internal callees, 1 branches, 23 instrs |
| `1402c82d0` | FUN_1402c82d0 | 1026 | 210 | text: "Maximum tag level exceeded (%d) " |
| `1402c86e0` | FUN_1402c86e0 | 364 | 28 | api: FUN_14014aa00 · text: "Tag name expected after '%s' " |
| `1402c8860` | FUN_1402c8860 | 316 | 272 | api: FUN_14014aa00 · text: "Syntax error '%s' " |
| `1402c89b0` | FUN_1402c89b0 | 33 | 7 | 0 internal callees, 2 branches, 12 instrs |
| `1402c89e0` | FUN_1402c89e0 | 149 | 698 | text: "Syntax error '%s' " |
| `1402c8a80` | FUN_1402c8a80 | 149 | 55 | text: "Syntax error '%s' " |
| `1402c8b20` | FUN_1402c8b20 | 6981 | 1 | api: FUN_14014aa00 · text: "ACLOUDS" |
| `1402caa60` | FUN_1402caa60 | 521 | 2 | 1 internal callees, 16 branches, 148 instrs |
| `1402cc630` | FUN_1402cc630 | 85 | 0 | text: "Preloading of shaders is disabled " |
| `1402cc690` | FUN_1402cc690 | 124 | 120 | api: FUN_14014aa00 |
| `1402ccea0` | FUN_1402ccea0 | 75 | 0 | 3 internal callees, 2 branches, 23 instrs |
| `1402ccf00` | FUN_1402ccf00 | 64 | 8 | 3 internal callees, 1 branches, 19 instrs |
| `1402ce8b0` | FUN_1402ce8b0 | 1913 | 2 | api: FUN_1400a3b40 FUN_1400a3850 FUN_14014aa00 · text: "#include" |
| `1402cf040` | FUN_1402cf040 | 905 | 2 | api: FUN_14014aa00 |
| `1402cf3e0` | FUN_1402cf3e0 | 952 | 1 | api: FUN_14014aa00 |
| `1402cf7b0` | FUN_1402cf7b0 | 471 | 2 | text: "seShader::InitSamplers(): Sampler not found: "%s" " |
| `1402cf990` | FUN_1402cf990 | 3054 | 2 | api: FUN_14014aa00 · text: "seShader::InitUniformBuffer(): Uniform Block '%s' size mismatch, %d in..." |
| `1402d06e0` | FUN_1402d06e0 | 6411 | 1 | api: FUN_14014aa00 · text: "seShader::PrintUniformBlock(): Uniform Block dataPtr is nullptr: "%s",..." |
| `1402d22b0` | FUN_1402d22b0 | 329 | 2 | text: "ERROR" |
| `1402d2400` | FUN_1402d2400 | 329 | 5 | text: "ERROR" |
| `1402d2550` | FUN_1402d2550 | 647 | 9 | api: FUN_14014aa00 |
| `1402d27f0` | FUN_1402d27f0 | 96 | 0 | 1 internal callees, 3 branches, 25 instrs |
| `1402d2860` | FUN_1402d2860 | 1376 | 88 | api: FUN_14014aa00 FUN_1400a3850 |
| `1402d2dd0` | FUN_1402d2dd0 | 70 | 2 | 0 internal callees, 6 branches, 23 instrs |
| `1402d2e20` | FUN_1402d2e20 | 168 | 0 | api: FUN_14014aa00 |
| `1402d2ed0` | FUN_1402d2ed0 | 181 | 69 | 1 internal callees, 9 branches, 44 instrs |
| `1402d3150` | FUN_1402d3150 | 99 | 73 | api: FUN_14014aa00 |
| `1402d31c0` | FUN_1402d31c0 | 203 | 55 | 0 internal callees, 0 branches, 38 instrs |
| `1402d32a0` | FUN_1402d32a0 | 71 | 0 | 1 internal callees, 0 branches, 15 instrs |
| `1402d3300` | FUN_1402d3300 | 95 | 101 | text: "seShader::Unbind" |
| `1402d3360` | FUN_1402d3360 | 2972 | 0 | api: FUN_14014aa00 · text: "seSpriteModelMaker::createNebula(): Can't allocate memory for emParams..." |
| `1402d3f10` | FUN_1402d3f10 | 3416 | 0 | api: FUN_14014aa00 · text: "seSpriteModelMaker::createDiffuse(): Can't allocate memory for emParam..." |
| `1402d4c70` | FUN_1402d4c70 | 4203 | 0 | api: FUN_14014aa00 · text: "seSpriteModelMaker::createCubeMap(): Can't allocate memory for emParam..." |
| `1402d9a10` | FUN_1402d9a10 | 2847 | 9 | text: "seSpriteModelMaker::createModelSpherical(): Vertex array overflow (%d ..." |
| `1402da540` | FUN_1402da540 | 2848 | 6 | text: "seSpriteModelMaker::createModelCylindrical(): Vertex array overflow (%..." |
| `1402db070` | FUN_1402db070 | 450 | 3 | 0 internal callees, 9 branches, 110 instrs |
| `1402db240` | FUN_1402db240 | 105 | 1 | 4 internal callees, 3 branches, 28 instrs |
| `1402db2c0` | FUN_1402db2c0 | 598 | 1 | 7 internal callees, 19 branches, 139 instrs |
| `1402db520` | FUN_1402db520 | 167 | 0 | 1 internal callees, 4 branches, 41 instrs |
| `1402db5d0` | FUN_1402db5d0 | 276 | 3 | 0 internal callees, 1 branches, 53 instrs |
| `1402db6f0` | FUN_1402db6f0 | 143 | 0 | 4 internal callees, 5 branches, 38 instrs |
| `1402db790` | FUN_1402db790 | 163 | 0 | 3 internal callees, 3 branches, 41 instrs |
| `1402db840` | FUN_1402db840 | 198 | 2 | text: "seGalaxyRenderList::Init(): Error creating item[] array " |
| `1402db910` | FUN_1402db910 | 454 | 2 | 0 internal callees, 17 branches, 113 instrs |
| `1402dbb60` | FUN_1402dbb60 | 412 | 6 | 3 internal callees, 0 branches, 71 instrs |
| `1402dbd10` | FUN_1402dbd10 | 127 | 3 | 3 internal callees, 0 branches, 26 instrs |
| `1402dbda0` | FUN_1402dbda0 | 788 | 7 | 0 internal callees, 14 branches, 134 instrs |
| `1402dd380` | FUN_1402dd380 | 330 | 2 | 3 internal callees, 15 branches, 92 instrs |
| `1402dd4d0` | FUN_1402dd4d0 | 604 | 0 | 5 internal callees, 11 branches, 128 instrs |
| `1402dd740` | FUN_1402dd740 | 180 | 0 | 0 internal callees, 0 branches, 37 instrs |
| `1402dd800` | FUN_1402dd800 | 1002 | 2 | 1 internal callees, 0 branches, 218 instrs |
| `1402ddbf0` | FUN_1402ddbf0 | 955 | 2 | 1 internal callees, 25 branches, 255 instrs |
| `1402ddfe0` | FUN_1402ddfe0 | 1185 | 2 | 1 internal callees, 0 branches, 268 instrs |
| `1402de490` | FUN_1402de490 | 1185 | 2 | 1 internal callees, 0 branches, 268 instrs |
| `1402de940` | FUN_1402de940 | 190 | 2 | 4 internal callees, 7 branches, 62 instrs |
| `1402dea10` | FUN_1402dea10 | 392 | 5 | 1 internal callees, 13 branches, 105 instrs |
| `1402deba0` | FUN_1402deba0 | 613 | 1 | 1 internal callees, 32 branches, 178 instrs |
| `1402dee10` | FUN_1402dee10 | 239 | 6 | 1 internal callees, 7 branches, 67 instrs |
| `1402def10` | FUN_1402def10 | 346 | 0 | text: "seTexture::CombineHIandLO(): HI and LO textures must be 8 bit, has equ..." |
| `1402e1c80` | FUN_1402e1c80 | 164 | 0 | 1 internal callees, 4 branches, 46 instrs |
| `1402e1d30` | FUN_1402e1d30 | 474 | 1 | 1 internal callees, 17 branches, 133 instrs |
| `1402e1f20` | FUN_1402e1f20 | 307 | 0 | 1 internal callees, 8 branches, 75 instrs |
| `1402e2060` | FUN_1402e2060 | 256 | 0 | 1 internal callees, 8 branches, 68 instrs |
| `1402e2170` | FUN_1402e2170 | 670 | 1 | 2 internal callees, 30 branches, 165 instrs |
| `1402e2420` | FUN_1402e2420 | 514 | 2 | 4 internal callees, 10 branches, 113 instrs |
| `1402e26a0` | FUN_1402e26a0 | 290 | 0 | text: "seTexture::FinishAsyncGetPixelsFromTexture(): invalid PBO index (%i) " |
| `1402e2890` | FUN_1402e2890 | 1394 | 1 | api: FUN_14014aa00 |
| `1402e3e80` | FUN_1402e3e80 | 57 | 0 | 0 internal callees, 1 branches, 14 instrs |
| `1402e3ec0` | FUN_1402e3ec0 | 104 | 0 | 0 internal callees, 0 branches, 19 instrs |
| `1402e3f30` | FUN_1402e3f30 | 104 | 0 | 0 internal callees, 0 branches, 19 instrs |
| `1402e3fd0` | FUN_1402e3fd0 | 80 | 0 | 0 internal callees, 0 branches, 16 instrs |
| `1402e4030` | FUN_1402e4030 | 233 | 68 | 0 internal callees, 4 branches, 51 instrs |
| `1402e4120` | FUN_1402e4120 | 35 | 0 | 1 internal callees, 0 branches, 9 instrs |
| `1402e4150` | FUN_1402e4150 | 126 | 0 | 4 internal callees, 3 branches, 36 instrs |
| `1402e4210` | FUN_1402e4210 | 124 | 59 | 1 internal callees, 2 branches, 31 instrs |
| `1402e42f0` | FUN_1402e42f0 | 36 | 0 | 1 internal callees, 0 branches, 11 instrs |
| `1402e4320` | FUN_1402e4320 | 425 | 15 | 1 internal callees, 0 branches, 95 instrs |
| `1402e44d0` | FUN_1402e44d0 | 334 | 19 | 1 internal callees, 0 branches, 79 instrs |
| `1402e4660` | FUN_1402e4660 | 103 | 0 | 1 internal callees, 0 branches, 27 instrs |
| `1402e4d90` | FUN_1402e4d90 | 113 | 2 | 0 internal callees, 0 branches, 17 instrs |
| `1402e5010` | FUN_1402e5010 | 469 | 17 | 6 internal callees, 4 branches, 108 instrs |
| `1402e51f0` | FUN_1402e51f0 | 486 | 8 | 12 internal callees, 32 branches, 132 instrs |
| `1402e5600` | FUN_1402e5600 | 54 | 0 | 1 internal callees, 0 branches, 13 instrs |
| `1402e5640` | FUN_1402e5640 | 390 | 8 | 1 internal callees, 8 branches, 92 instrs |
| `1402e5f10` | FUN_1402e5f10 | 416 | 19 | 7 internal callees, 8 branches, 105 instrs |
| `1402e60f0` | FUN_1402e60f0 | 1174 | 3 | text: "seTexture::CombineRGBandA(): RGB and Alpha textures must have 3 and 1 ..." |
| `1402e6910` | FUN_1402e6910 | 529 | 76 | 0 internal callees, 12 branches, 124 instrs |
| `1402e6b30` | FUN_1402e6b30 | 89 | 14 | 0 internal callees, 3 branches, 30 instrs |
| `1402e6b90` | FUN_1402e6b90 | 84 | 3 | 2 internal callees, 1 branches, 21 instrs |
| `1402e6bf0` | FUN_1402e6bf0 | 43 | 0 | 1 internal callees, 0 branches, 12 instrs |
| `1402e6c90` | FUN_1402e6c90 | 61 | 0 | 2 internal callees, 1 branches, 17 instrs |
| `1402e7270` | FUN_1402e7270 | 35 | 0 | 1 internal callees, 0 branches, 9 instrs |
| `1402e72e0` | FUN_1402e72e0 | 474 | 0 | api: FUN_14014aa00 · text: "==================================== " |
| `1402e74d0` | FUN_1402e74d0 | 37 | 0 | 1 internal callees, 0 branches, 10 instrs |
| `1402e7500` | FUN_1402e7500 | 563 | 6 | text: "seTextureCache::CopySubTexture(): Texture layer number is out of range..." |
| `1402e7740` | FUN_1402e7740 | 28 | 0 | 1 internal callees, 0 branches, 8 instrs |
| `1402e7770` | FUN_1402e7770 | 71 | 0 | 1 internal callees, 1 branches, 22 instrs |
| `1402e77c0` | FUN_1402e77c0 | 448 | 2 | text: "seTextureCache::DeleteTexture" |
| `1402e7990` | FUN_1402e7990 | 232 | 2 | 5 internal callees, 8 branches, 62 instrs |
| `1402e7a80` | FUN_1402e7a80 | 479 | 11 | text: "seTextureCache::CacheTexture(): No file name specified! " |
| `1402e7c70` | FUN_1402e7c70 | 202 | 2 | 4 internal callees, 11 branches, 56 instrs |
| `1402e7d50` | FUN_1402e7d50 | 104 | 1 | text: "seTextureCache::DeleteTexture" |
| `1402e7df0` | FUN_1402e7df0 | 162 | 14 | 4 internal callees, 4 branches, 38 instrs |
| `1402e7ea0` | FUN_1402e7ea0 | 94 | 1 | 0 internal callees, 3 branches, 26 instrs |
| `1402e7ff0` | FUN_1402e7ff0 | 295 | 5 | 3 internal callees, 14 branches, 74 instrs |
| `1402e8120` | FUN_1402e8120 | 227 | 2 | 3 internal callees, 7 branches, 56 instrs |
| `1402e8210` | FUN_1402e8210 | 147 | 5 | 4 internal callees, 4 branches, 36 instrs |
| `1402e8480` | FUN_1402e8480 | 291 | 0 | text: "seTextureCache::Init(): Can't allocate memory for texture cache data " |
| `1402e87e0` | FUN_1402e87e0 | 78 | 16 | 1 internal callees, 5 branches, 26 instrs |
| `1402e8840` | FUN_1402e8840 | 44 | 1 | 0 internal callees, 1 branches, 12 instrs |
| `1402e8880` | FUN_1402e8880 | 987 | 1 | text: "seTextureCache::CopySubTexture(): Texture layer number is out of range..." |
| `1402e8cc0` | FUN_1402e8cc0 | 239 | 53 | 4 internal callees, 12 branches, 71 instrs |
| `1402e8dc0` | FUN_1402e8dc0 | 442 | 5 | text: "seTextureCache::CopyTextureToLayer(): Destination texture is not a 3D ..." |
| `1402e8f80` | FUN_1402e8f80 | 312 | 6 | text: "seTextureCache::LoadTexture(): No file name specified! " |
| `1402e9330` | FUN_1402e9330 | 1264 | 1 | api: FUN_14014aa00 · text: "seTextureCache::CopySubTexture(): Destination texture has no pixel dat..." |
| `1402e9c50` | FUN_1402e9c50 | 1246 | 1 | api: FUN_14014aa00 |
| `1402ea140` | FUN_1402ea140 | 6971 | 1 | 9 internal callees, 228 branches, 1783 instrs |
| `1402ebfb0` | FUN_1402ebfb0 | 387 | 0 | text: "seTextureGenerator::UploadPlanetThermalMap" |
| `1402ec4a0` | FUN_1402ec4a0 | 431 | 0 | text: "seTextureGenerator::UploadPlanetHeightMap" |
| `1402ed260` | FUN_1402ed260 | 417 | 1 | text: "seTexture::FinishAsyncGetPixelsFromTexture(): invalid PBO index (%i) " |
| `1402ed410` | FUN_1402ed410 | 164 | 0 | 1 internal callees, 1 branches, 39 instrs |
| `1402ed530` | FUN_1402ed530 | 449 | 0 | text: "sePBO::BindCopy" |
| `1402ee0a0` | FUN_1402ee0a0 | 2159 | 1 | api: FUN_14014aa00 · text: "original.tga" |
| `1402ef870` | FUN_1402ef870 | 79 | 3 | 0 internal callees, 3 branches, 26 instrs |
| `1402ef930` | FUN_1402ef930 | 669 | 1 | text: "LandWorkingTexDiff" |
| `1402efbe0` | FUN_1402efbe0 | 167 | 0 | 2 internal callees, 2 branches, 35 instrs |
| `1402efc90` | FUN_1402efc90 | 1088 | 1 | api: FUN_14014aa00 · text: "MipmapDownUniforms" |
| `1402f3220` | FUN_1402f3220 | 628 | 1 | 2 internal callees, 11 branches, 147 instrs |
| `1402f34a0` | FUN_1402f34a0 | 354 | 0 | 4 internal callees, 2 branches, 66 instrs |
| `1402f3610` | FUN_1402f3610 | 418 | 1 | 3 internal callees, 0 branches, 87 instrs |
| `1402f37c0` | FUN_1402f37c0 | 26385 | 2 | api: FUN_1405eb800 FUN_1405eb2b0 |
| `1402f9f30` | FUN_1402f9f30 | 101 | 1 | 0 internal callees, 3 branches, 22 instrs |
| `1402f9fa0` | FUN_1402f9fa0 | 252 | 2 | 0 internal callees, 12 branches, 60 instrs |
| `1402fa1f0` | FUN_1402fa1f0 | 848 | 2 | 0 internal callees, 0 branches, 98 instrs |
| `1402fb780` | FUN_1402fb780 | 631 | 4 | 4 internal callees, 14 branches, 135 instrs |
| `1402fd900` | FUN_1402fd900 | 1151 | 1 | api: FUN_14014aa00 · text: "Pass " |
| `1402fdd90` | FUN_1402fdd90 | 257 | 0 | 1 internal callees, 8 branches, 60 instrs |
| `1402fdea0` | FUN_1402fdea0 | 594 | 2 | text: "seShader::Unbind" |
| `1402fe100` | FUN_1402fe100 | 43 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1402fe480` | FUN_1402fe480 | 197 | 2 | text: "seSkybox::GenerateMipmaps" |
| `1402feaa0` | FUN_1402feaa0 | 217 | 0 | 4 internal callees, 12 branches, 58 instrs |
| `1402feb80` | FUN_1402feb80 | 866 | 1 | api: FUN_14014aa00 |
| `1402feef0` | FUN_1402feef0 | 108 | 2 | 0 internal callees, 2 branches, 31 instrs |
| `1402fef70` | FUN_1402fef70 | 49 | 0 | 2 internal callees, 1 branches, 13 instrs |
| `1402fefb0` | FUN_1402fefb0 | 76 | 0 | 1 internal callees, 0 branches, 17 instrs |
| `1402ff050` | FUN_1402ff050 | 71 | 0 | 1 internal callees, 0 branches, 15 instrs |
| `1402ff0a0` | FUN_1402ff0a0 | 126 | 0 | 1 internal callees, 0 branches, 25 instrs |
| `1402ff170` | FUN_1402ff170 | 243 | 7 | text: "seShader::Unbind" |
| `1402ff270` | FUN_1402ff270 | 38 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1402ff2a0` | FUN_1402ff2a0 | 38 | 1 | 2 internal callees, 0 branches, 8 instrs |
| `1402ff2d0` | FUN_1402ff2d0 | 103 | 0 | 0 internal callees, 2 branches, 27 instrs |
| `1402ff760` | FUN_1402ff760 | 41 | 0 | 0 internal callees, 0 branches, 9 instrs |
| `1402ff8d0` | FUN_1402ff8d0 | 447 | 6 | text: "seFBO::AttachCubeFace" |
| `140300590` | FUN_140300590 | 112 | 14 | 1 internal callees, 2 branches, 26 instrs |
| `140300610` | FUN_140300610 | 96 | 6 | 2 internal callees, 0 branches, 26 instrs |
| `140300680` | FUN_140300680 | 640 | 8 | 0 internal callees, 0 branches, 96 instrs |
| `140300910` | FUN_140300910 | 97 | 29 | 1 internal callees, 0 branches, 22 instrs |
| `1403009e0` | FUN_1403009e0 | 858 | 15 | 3 internal callees, 11 branches, 212 instrs |
| `140300d40` | FUN_140300d40 | 44 | 0 | 2 internal callees, 0 branches, 14 instrs |
| `140300f90` | FUN_140300f90 | 338 | 2 | 3 internal callees, 4 branches, 87 instrs |
| `140301690` | FUN_140301690 | 81 | 0 | 1 internal callees, 0 branches, 15 instrs |
| `140301880` | FUN_140301880 | 889 | 3 | 3 internal callees, 22 branches, 194 instrs |
| `140301c00` | FUN_140301c00 | 547 | 3 | 1 internal callees, 15 branches, 126 instrs |
| `140301e30` | FUN_140301e30 | 1478 | 3 | 11 internal callees, 7 branches, 277 instrs |
| `140302400` | FUN_140302400 | 494 | 3 | 5 internal callees, 1 branches, 86 instrs |
| `140302760` | FUN_140302760 | 66 | 0 | text: "seFBO::Unbind" |
| `1403027b0` | FUN_1403027b0 | 73 | 0 | text: "seFBO::Unbind" |
| `140302840` | FUN_140302840 | 400 | 4 | 2 internal callees, 1 branches, 79 instrs |
| `1403029e0` | FUN_1403029e0 | 40 | 0 | 1 internal callees, 0 branches, 11 instrs |
| `140303900` | FUN_140303900 | 937 | 1 | 9 internal callees, 9 branches, 201 instrs |
| `140303cb0` | FUN_140303cb0 | 1689 | 2 | text: "seShader::Unbind" |
| `140304350` | FUN_140304350 | 936 | 2 | 6 internal callees, 14 branches, 228 instrs |
| `140305070` | FUN_140305070 | 73 | 0 | text: "seFBO::Unbind" |
| `1403050c0` | FUN_1403050c0 | 270 | 0 | text: "seFBO::Unbind" |
| `1403051e0` | FUN_1403051e0 | 147 | 20 | 2 internal callees, 7 branches, 43 instrs |
| `140305280` | FUN_140305280 | 113 | 1 | 2 internal callees, 4 branches, 34 instrs |
| `140305300` | FUN_140305300 | 140 | 0 | 1 internal callees, 4 branches, 31 instrs |
| `1403053c0` | FUN_1403053c0 | 536 | 30 | api: FUN_14014aa00 · text: "seFBO::Invalidate" |
| `1403055e0` | FUN_1403055e0 | 286 | 0 | text: "seFBO::Invalidate" |
| `140305710` | FUN_140305710 | 564 | 1 | 3 internal callees, 0 branches, 116 instrs |
| `140305950` | FUN_140305950 | 550 | 1 | 4 internal callees, 3 branches, 102 instrs |
| `140305b80` | FUN_140305b80 | 247 | 0 | 2 internal callees, 2 branches, 51 instrs |
| `140305c80` | FUN_140305c80 | 1100 | 1 | 9 internal callees, 5 branches, 208 instrs |
| `1403064c0` | FUN_1403064c0 | 15 | 0 | 1 internal callees, 0 branches, 5 instrs |
| `1403064e0` | FUN_1403064e0 | 665 | 3 | 3 internal callees, 0 branches, 96 instrs |
| `140306fb0` | FUN_140306fb0 | 172 | 8 | 0 internal callees, 1 branches, 27 instrs |
| `140307070` | FUN_140307070 | 159 | 9 | 2 internal callees, 5 branches, 43 instrs |
| `140307120` | FUN_140307120 | 966 | 6 | text: "seFBO::Invalidate" |
| `140308120` | FUN_140308120 | 865 | 4 | 8 internal callees, 3 branches, 160 instrs |
| `1403085b0` | FUN_1403085b0 | 256 | 0 | api: FUN_14014aa00 |
| `140308cd0` | FUN_140308cd0 | 193 | 2 | text: "Can't delete the oldest texture (code %i) " |
| `1403097f0` | FUN_1403097f0 | 36 | 0 | text: "seMemoryManager::Clean(): _heapmin() returned %i " |
| `140309e20` | FUN_140309e20 | 278 | 15 | 3 internal callees, 2 branches, 64 instrs |
| `14030a9f0` | FUN_14030a9f0 | 152 | 0 | 1 internal callees, 1 branches, 40 instrs |
| `14030af30` | FUN_14030af30 | 425 | 0 | text: "Detecting free RAM/VRAM after engine loading... " |
| `14030bbe0` | FUN_14030bbe0 | 166 | 0 | text: "seMemoryManager::UpdateAvailableVRAM(): Not enough available video mem..." |
| `14030be70` | FUN_14030be70 | 285 | 55 | text: "GetGLTypeSize(): Unknown GL type enum %i " |
| `14030bfd0` | FUN_14030bfd0 | 114 | 0 | text: "GetGLTypeSize(): Unknown GL type enum %i " |
| `14030ea90` | FUN_14030ea90 | 1162 | 1 | api: FUN_1400a3b40 FUN_14014aa00 · text: "INTEL" |
| `14030f760` | FUN_14030f760 | 750 | 12 | api: FUN_14014aa00 · text: "%s%sGL_FRAMEBUFFER_INCOMPLETE_ATTACHMENT " |
| `14030fb00` | FUN_14030fb00 | 400 | 364 | api: FUN_14014aa00 |
| `14030fca0` | FUN_14030fca0 | 579 | 0 | 6 internal callees, 1 branches, 106 instrs |
| `14030fef0` | FUN_14030fef0 | 618 | 2 | 6 internal callees, 1 branches, 112 instrs |
| `140310160` | FUN_140310160 | 640 | 5 | 6 internal callees, 1 branches, 118 instrs |
| `1403103f0` | FUN_1403103f0 | 400 | 4 | text: "seShader::Unbind" |
| `140310590` | FUN_140310590 | 400 | 0 | text: "seShader::Unbind" |
| `140310730` | FUN_140310730 | 347 | 0 | 5 internal callees, 1 branches, 71 instrs |
| `1403108a0` | FUN_1403108a0 | 411 | 0 | 5 internal callees, 1 branches, 81 instrs |
| `140310a50` | FUN_140310a50 | 369 | 0 | 5 internal callees, 1 branches, 78 instrs |
| `140310bd0` | FUN_140310bd0 | 385 | 0 | 5 internal callees, 1 branches, 84 instrs |
| `140310d60` | FUN_140310d60 | 375 | 4 | 5 internal callees, 2 branches, 80 instrs |
| `140310ee0` | FUN_140310ee0 | 427 | 0 | 5 internal callees, 6 branches, 92 instrs |
| `1403110a0` | FUN_1403110a0 | 63 | 0 | 1 internal callees, 2 branches, 15 instrs |
| `1403110f0` | FUN_1403110f0 | 4924 | 1 | api: FUN_14014aa00 · text: "PrimObjUniforms" |
| `140312440` | FUN_140312440 | 1533 | 1 | api: FUN_14014aa00 |
| `140312a50` | FUN_140312a50 | 1549 | 1 | api: FUN_14014aa00 |
| `140313070` | FUN_140313070 | 1489 | 1 | api: FUN_14014aa00 |
| `140313650` | FUN_140313650 | 491 | 1 | api: FUN_14014aa00 |
| `140313850` | FUN_140313850 | 578 | 1 | api: FUN_14014aa00 |
| `140313aa0` | FUN_140313aa0 | 903 | 1 | api: FUN_14014aa00 |
| `140313e30` | FUN_140313e30 | 218 | 0 | api: FUN_14014aa00 |
| `140313f10` | FUN_140313f10 | 288 | 0 | api: FUN_14014aa00 |
| `140314040` | FUN_140314040 | 522 | 1 | api: FUN_14014aa00 |
| `140314250` | FUN_140314250 | 522 | 1 | api: FUN_14014aa00 |
| `140314460` | FUN_140314460 | 1358 | 1 | api: FUN_14014aa00 |
| `1403149c0` | FUN_1403149c0 | 2215 | 1 | api: FUN_14014aa00 |
| `140315270` | FUN_140315270 | 1645 | 1 | api: FUN_14014aa00 |
| `1403158f0` | FUN_1403158f0 | 1080 | 1 | api: FUN_14014aa00 |
| `140315d30` | FUN_140315d30 | 1416 | 1 | api: FUN_14014aa00 |
| `1403162c0` | FUN_1403162c0 | 543 | 0 | api: FUN_14014aa00 |
| `1403164f0` | FUN_1403164f0 | 543 | 0 | api: FUN_14014aa00 |
| `140316720` | FUN_140316720 | 350 | 0 | api: FUN_14014aa00 |
| `140316890` | FUN_140316890 | 320 | 0 | api: FUN_14014aa00 |
| `1403169e0` | FUN_1403169e0 | 689 | 0 | 7 internal callees, 3 branches, 125 instrs |
| `140316ca0` | FUN_140316ca0 | 400 | 8 | text: "seShader::Unbind" |
| `140316e40` | FUN_140316e40 | 2007 | 32 | api: FUN_14014aa00 · text: "sePrimitive::Create" |
| `1403176b0` | FUN_1403176b0 | 229 | 10 | 2 internal callees, 0 branches, 43 instrs |
| `1403177b0` | FUN_1403177b0 | 400 | 3 | text: "seShader::Unbind" |
| `140317950` | FUN_140317950 | 400 | 6 | text: "seShader::Unbind" |
| `140317af0` | FUN_140317af0 | 400 | 7 | text: "seShader::Unbind" |
| `140317c90` | FUN_140317c90 | 572 | 6 | 6 internal callees, 6 branches, 115 instrs |
| `140318db0` | FUN_140318db0 | 1530 | 1 | text: "Frame histogram" |
| `14031a170` | FUN_14031a170 | 321 | 0 | 3 internal callees, 14 branches, 81 instrs |
| `14031a310` | FUN_14031a310 | 161 | 0 | 2 internal callees, 5 branches, 35 instrs |
| `14031a3c0` | FUN_14031a3c0 | 404 | 1 | 9 internal callees, 14 branches, 87 instrs |
| `14031ba00` | FUN_14031ba00 | 1078 | 4 | 6 internal callees, 25 branches, 228 instrs |
| `14031c550` | FUN_14031c550 | 122 | 0 | 2 internal callees, 0 branches, 27 instrs |
| `14031e100` | FUN_14031e100 | 146 | 1 | 0 internal callees, 4 branches, 32 instrs |
| `14031e4b0` | FUN_14031e4b0 | 1441 | 1 | text: "PassGalaxiesModelsTime" |
| `14031ea60` | FUN_14031ea60 | 132 | 0 | 1 internal callees, 0 branches, 28 instrs |
| `14031f1c0` | FUN_14031f1c0 | 113 | 0 | 2 internal callees, 3 branches, 28 instrs |
| `14031f240` | FUN_14031f240 | 172 | 0 | 3 internal callees, 8 branches, 47 instrs |
| `14031f300` | FUN_14031f300 | 676 | 1 | 10 internal callees, 14 branches, 135 instrs |
| `14031f5b0` | FUN_14031f5b0 | 805 | 1 | 0 internal callees, 16 branches, 187 instrs |
| `14031f8e0` | FUN_14031f8e0 | 873 | 1 | 2 internal callees, 19 branches, 208 instrs |
| `14031fc50` | FUN_14031fc50 | 2665 | 1 | api: FUN_14014aa00 · text: "PassSolarSysTime" |
| `1403206c0` | FUN_1403206c0 | 767 | 1 | 8 internal callees, 29 branches, 169 instrs |
| `1403209d0` | FUN_1403209d0 | 290 | 2 | 2 internal callees, 11 branches, 63 instrs |
| `140320c40` | FUN_140320c40 | 664 | 1 | 5 internal callees, 35 branches, 152 instrs |
| `140320f40` | FUN_140320f40 | 764 | 5 | 2 internal callees, 9 branches, 135 instrs |
| `140321310` | FUN_140321310 | 1145 | 6 | api: FUN_14014aa00 |
| `1403217a0` | FUN_1403217a0 | 121 | 0 | 4 internal callees, 7 branches, 37 instrs |
| `140321820` | FUN_140321820 | 169 | 0 | 5 internal callees, 9 branches, 45 instrs |
| `1403218d0` | FUN_1403218d0 | 50 | 0 | 2 internal callees, 0 branches, 11 instrs |
| `140321aa0` | FUN_140321aa0 | 110 | 0 | 2 internal callees, 0 branches, 18 instrs |
| `140321b20` | FUN_140321b20 | 154 | 0 | 1 internal callees, 4 branches, 31 instrs |
| `140321be0` | FUN_140321be0 | 92 | 2 | 0 internal callees, 4 branches, 24 instrs |
| `140321c50` | FUN_140321c50 | 123 | 2 | 2 internal callees, 9 branches, 32 instrs |
| `140321ce0` | FUN_140321ce0 | 2198 | 6 | 12 internal callees, 37 branches, 406 instrs |
| `140322620` | FUN_140322620 | 1143 | 2 | 2 internal callees, 11 branches, 210 instrs |
| `140322ac0` | FUN_140322ac0 | 794 | 1 | 4 internal callees, 28 branches, 163 instrs |
| `140322de0` | FUN_140322de0 | 205 | 12 | 3 internal callees, 2 branches, 37 instrs |
| `140322ec0` | FUN_140322ec0 | 288 | 0 | 0 internal callees, 16 branches, 65 instrs |
| `140322ff0` | FUN_140322ff0 | 142 | 0 | 3 internal callees, 4 branches, 30 instrs |
| `140323090` | FUN_140323090 | 43 | 6 | 1 internal callees, 1 branches, 11 instrs |
| `1403230d0` | FUN_1403230d0 | 190 | 5 | 1 internal callees, 8 branches, 45 instrs |
| `1403231a0` | FUN_1403231a0 | 66 | 2 | 1 internal callees, 2 branches, 16 instrs |
| `140323210` | FUN_140323210 | 62 | 4 | 1 internal callees, 2 branches, 16 instrs |
| `1403232a0` | FUN_1403232a0 | 713 | 2 | text: "SceneRenderer VRAM stats " |
| `140323570` | FUN_140323570 | 85 | 0 | text: "seRenderer::EndFrame" |
| `140323700` | FUN_140323700 | 443 | 0 | api: FUN_14014aa00 |
| `1403238d0` | FUN_1403238d0 | 6060 | 1 | api: FUN_14014aa00 · text: "Initializing SceneRenderer " |
| `140325090` | FUN_140325090 | 2193 | 4 | api: FUN_14014aa00 · text: "TONEMAP hdrt_" |
| `140325930` | seSwitch_Constructor_or_Destructor | 2280 | 1 | seSwitch · api: FUN_14014aa00 |
| `140326220` | seBodyPartVBO | 5152 | 1 | seBodyPartVBO ·  · text: "PhotoMode" |
| `140327650` | FUN_140327650 | 268 | 0 | 1 internal callees, 10 branches, 65 instrs |
| `140327770` | FUN_140327770 | 142 | 0 | 3 internal callees, 4 branches, 30 instrs |
| `140327f20` | FUN_140327f20 | 969 | 4 | 7 internal callees, 8 branches, 193 instrs |
| `140328360` | FUN_140328360 | 159 | 9 | 1 internal callees, 2 branches, 35 instrs |
| `1403285b0` | FUN_1403285b0 | 74 | 3 | 1 internal callees, 4 branches, 17 instrs |
| `1403287a0` | FUN_1403287a0 | 276 | 5 | 3 internal callees, 3 branches, 56 instrs |
| `1403288c0` | FUN_1403288c0 | 159 | 5 | 3 internal callees, 0 branches, 29 instrs |
| `140328970` | FUN_140328970 | 165 | 0 | 5 internal callees, 9 branches, 44 instrs |
| `140328a50` | FUN_140328a50 | 130 | 6 | 0 internal callees, 8 branches, 35 instrs |
| `140328ae0` | FUN_140328ae0 | 203 | 1 | 1 internal callees, 0 branches, 35 instrs |
| `140328bc0` | FUN_140328bc0 | 225 | 0 | 4 internal callees, 0 branches, 41 instrs |
| `140328cb0` | FUN_140328cb0 | 1650 | 18 | 9 internal callees, 34 branches, 398 instrs |
| `140329330` | FUN_140329330 | 111 | 0 | 5 internal callees, 4 branches, 30 instrs |
| `1403293b0` | FUN_1403293b0 | 93 | 0 | 4 internal callees, 2 branches, 25 instrs |
| `140329470` | FUN_140329470 | 160 | 2 | 1 internal callees, 6 branches, 34 instrs |
| `140329560` | FUN_140329560 | 247 | 1 | 8 internal callees, 6 branches, 55 instrs |
| `14032a690` | FUN_14032a690 | 132 | 0 | api: FUN_14014aa00 |
| `14032a720` | FUN_14032a720 | 104 | 0 | api: FUN_14014aa00 |
| `14032a790` | FUN_14032a790 | 883 | 14 | text: "Failed to set up VR mode: HMD is not detected " |
| `14032ab30` | FUN_14032ab30 | 663 | 17 | text: "Failed to set up projection mode " |
| `14032ae20` | FUN_14032ae20 | 2660 | 1 | text: "PassEnvMapsTime" |
| `14032b890` | FUN_14032b890 | 79 | 23 | 2 internal callees, 6 branches, 24 instrs |
| `14032b8f0` | FUN_14032b8f0 | 77 | 28 | text: "seFBO::Unbind" |
| `14032b950` | FUN_14032b950 | 138 | 0 | 0 internal callees, 3 branches, 35 instrs |
| `14032b9e0` | FUN_14032b9e0 | 1165 | 1 | 5 internal callees, 23 branches, 256 instrs |
| `14032bf00` | FUN_14032bf00 | 938 | 1 | 5 internal callees, 11 branches, 209 instrs |
| `14032c2b0` | FUN_14032c2b0 | 155 | 2 | api: FUN_14014aa00 |
| `14032c390` | FUN_14032c390 | 64 | 0 | 0 internal callees, 1 branches, 15 instrs |
| `14032c3e0` | FUN_14032c3e0 | 387 | 2 | text: "seBodyBatchIBO::CreateSphere(): Too many indices (%i), 16-bit index ov..." |
| `14032c570` | FUN_14032c570 | 2632 | 2 | text: "seBodyBatchIBO::CreateFlat(): Too many indices (%i), 16-bit index over..." |
| `14032d080` | FUN_14032d080 | 130 | 10 | 0 internal callees, 3 branches, 35 instrs |
| `14032d110` | FUN_14032d110 | 762 | 1 | api: FUN_14014aa00 · text: "seLandBatchVBO::CreateSphereVBO(): Too many vertices (%i), 16-bit inde..." |
| `14032d410` | FUN_14032d410 | 233 | 0 | text: "seLandBatchVBO::CreateSphereIBO(): Too many indices (%i), 16-bit index..." |
| `14032d500` | FUN_14032d500 | 211 | 0 | text: "seLandBatchVBO::CreateSphereVBO(): Too many vertices (%i), 16-bit inde..." |
| `14032d5e0` | FUN_14032d5e0 | 543 | 2 | api: FUN_14014aa00 · text: "seLandBatchVBO::CreatePatch" |
| `14032d810` | FUN_14032d810 | 693 | 2 | 4 internal callees, 15 branches, 158 instrs |
| `14032dad0` | FUN_14032dad0 | 2744 | 1 | text: "seLandBatchVBO::CreatePatchIBO(): Too many indices (%i), 16-bit index ..." |
| `14032e590` | FUN_14032e590 | 782 | 1 | text: "seLandBatchVBO::CreatePatchVBO(): Too many vertices (%i), 16-bit index..." |
| `14032ea30` | FUN_14032ea30 | 77 | 0 | 0 internal callees, 1 branches, 20 instrs |
| `14032ea90` | FUN_14032ea90 | 623 | 1 | api: FUN_14014aa00 |
| `14032ed10` | FUN_14032ed10 | 191 | 0 | api: FUN_14014aa00 |
| `14032ee20` | FUN_14032ee20 | 204 | 2 | api: FUN_14014aa00 · text: "seMeshVBO::AllocateRAM(): Error allocating memory " |
| `14032ef00` | FUN_14032ef00 | 200 | 0 | text: "seMeshVBO::Create" |
| `14032efd0` | FUN_14032efd0 | 111 | 0 | text: "seMeshVBO::CreateVAO" |
| `14032f050` | FUN_14032f050 | 53 | 2 | api: FUN_14014aa00 |
| `14032f090` | FUN_14032f090 | 34 | 0 | 0 internal callees, 0 branches, 9 instrs |
| `14032f0c0` | FUN_14032f0c0 | 34 | 0 | 0 internal callees, 0 branches, 9 instrs |
| `14032f0f0` | FUN_14032f0f0 | 145 | 1 | text: "float_full" |
| `14032f190` | FUN_14032f190 | 8112 | 1 | api: FUN_14014aa00 · text: "Mesh[%02i]: Vertices position span  : (%f, %f, %f) to (%f, %f, %f) " |
| `140331180` | FUN_140331180 | 212 | 0 | text: "seMeshVBO::CreateFromRAM" |
| `140331260` | FUN_140331260 | 110 | 71 | 0 internal callees, 3 branches, 30 instrs |
| `140331300` | FUN_140331300 | 247 | 1 | 1 internal callees, 1 branches, 59 instrs |
| `140331620` | FUN_140331620 | 62 | 0 | 0 internal callees, 1 branches, 17 instrs |
| `140331670` | vfunction3 | 42 | 0 | sePhysPartVBO ·  |
| `1403316a0` | FUN_1403316a0 | 106 | 1 | api: FUN_14014aa00 |
| `140331710` | FUN_140331710 | 741 | 1 | api: FUN_14014aa00 · text: "sePhysPartVBO::Create(): Can't allocate memory for %d particles " |
| `140331a80` | vfunction3 | 42 | 0 | seTranspPartVBO ·  |
| `140331ab0` | FUN_140331ab0 | 395 | 3 | api: FUN_14014aa00 · text: "seTranspPartVBO::Create(): Can't allocate memory for %d indices " |
| `140331cb0` | FUN_140331cb0 | 70 | 0 | 0 internal callees, 2 branches, 20 instrs |
| `140331d00` | FUN_140331d00 | 304 | 0 | text: "seBodyPartVBO::Create(): Can't allocate memory for %d particles " |
| `140331ed0` | FUN_140331ed0 | 123 | 2 | 0 internal callees, 5 branches, 35 instrs |
| `140331f60` | FUN_140331f60 | 123 | 1 | 0 internal callees, 5 branches, 35 instrs |
| `140332080` | FUN_140332080 | 54 | 0 | 0 internal callees, 1 branches, 14 instrs |
| `1403320c0` | FUN_1403320c0 | 1176 | 1 | 0 internal callees, 15 branches, 254 instrs |
| `140332560` | FUN_140332560 | 340 | 0 | 0 internal callees, 5 branches, 74 instrs |
| `1403326f0` | FUN_1403326f0 | 63 | 0 | 0 internal callees, 1 branches, 15 instrs |
| `140332740` | vfunction3 | 42 | 0 | seStarPartVBO ·  |
| `140332780` | FUN_140332780 | 229 | 2 | text: "seStarPartVBO::AllocateAndMap(): Can't allocate memory for %d indices " |
| `140332870` | FUN_140332870 | 139 | 0 | 1 internal callees, 2 branches, 33 instrs |
| `140332910` | FUN_140332910 | 1627 | 1 | api: FUN_14014aa00 · text: "seGalVBO::SortVertexesToTree(): Can't map the vertex buffer " |
| `140332f90` | FUN_140332f90 | 168 | 0 | 1 internal callees, 0 branches, 38 instrs |
| `140333040` | FUN_140333040 | 281 | 4 | api: FUN_14014aa00 |
| `140333160` | FUN_140333160 | 51 | 1 | 1 internal callees, 1 branches, 16 instrs |
| `1403331a0` | FUN_1403331a0 | 604 | 0 | 7 internal callees, 11 branches, 124 instrs |
| `140333410` | FUN_140333410 | 717 | 1 | 7 internal callees, 20 branches, 164 instrs |
| `140333850` | FUN_140333850 | 309 | 0 | 4 internal callees, 4 branches, 76 instrs |
| `140333990` | FUN_140333990 | 64 | 0 | 1 internal callees, 0 branches, 15 instrs |
| `1403339e0` | FUN_1403339e0 | 72 | 0 | 2 internal callees, 0 branches, 16 instrs |
| `140333a30` | FUN_140333a30 | 722 | 4 | 4 internal callees, 15 branches, 176 instrs |
| `140333d10` | FUN_140333d10 | 395 | 0 | 2 internal callees, 7 branches, 104 instrs |
| `140333eb0` | FUN_140333eb0 | 106 | 4 | 0 internal callees, 1 branches, 30 instrs |
| `140333f20` | FUN_140333f20 | 281 | 0 | 1 internal callees, 4 branches, 63 instrs |
| `140334040` | FUN_140334040 | 321 | 6 | 1 internal callees, 14 branches, 99 instrs |
| `140334190` | FUN_140334190 | 261 | 3 | 0 internal callees, 10 branches, 73 instrs |
| `1403342a0` | FUN_1403342a0 | 54 | 0 | api: FUN_14014aa00 |
| `1403342e0` | FUN_1403342e0 | 145 | 0 | 1 internal callees, 2 branches, 40 instrs |
| `140334380` | FUN_140334380 | 82 | 0 | 1 internal callees, 0 branches, 19 instrs |
| `140334410` | FUN_140334410 | 106 | 2 | text: "seSpriteVBO::Free" |
| `140334480` | FUN_140334480 | 959 | 2 | api: FUN_14014aa00 · text: "seSpriteVBO::BuildTree(): Can't allocate memory for %d nodes " |
| `140334850` | FUN_140334850 | 610 | 9 | text: "seSpriteVBO::Allocate" |
| `140334ac0` | FUN_140334ac0 | 42 | 4 | 0 internal callees, 1 branches, 9 instrs |
| `140334b10` | FUN_140334b10 | 721 | 2 | 8 internal callees, 13 branches, 144 instrs |
| `140335450` | FUN_140335450 | 153 | 0 | text: "seSpriteVBO::Destroy" |
| `1403354f0` | FUN_1403354f0 | 173 | 3 | api: FUN_14014aa00 |
| `1403355b0` | seSpriteVBO | 119 | 2 | seSpriteVBO ·  |
| `140335630` | FUN_140335630 | 133 | 0 | text: "seSpriteVBO::CreateVAO" |
| `1403356c0` | FUN_1403356c0 | 1183 | 1 | 0 internal callees, 15 branches, 258 instrs |
| `140335ba0` | FUN_140335ba0 | 340 | 0 | 0 internal callees, 5 branches, 73 instrs |
| `140335d00` | FUN_140335d00 | 139 | 0 | 1 internal callees, 2 branches, 33 instrs |
| `140335da0` | FUN_140335da0 | 229 | 6 | text: "seGalPartVBO::AllocateAndMap(): Can't allocate memory for %d indices " |
| `140335eb0` | FUN_140335eb0 | 127 | 57 | api: FUN_14014aa00 |
| `140335f40` | vfunction3 | 42 | 0 | seGalPartVBO ·  |
| `140335f80` | FUN_140335f80 | 54 | 0 | 0 internal callees, 1 branches, 14 instrs |
| `140336050` | vfunction5 | 1017 | 0 | seConsole · api: FUN_14014aa00 |
| `140336460` | vfunction7 | 68 | 0 | seConsole ·  |
| `1403364b0` | vfunction6 | 65 | 0 | seConsole ·  |
| `140336500` | FUN_140336500 | 751 | 2 | api: FUN_14014aa00 · text: "seConsole::Save" |
| `140336e30` | FUN_140336e30 | 243 | 2 | 2 internal callees, 9 branches, 60 instrs |
| `140336f30` | FUN_140336f30 | 160 | 0 | 2 internal callees, 2 branches, 27 instrs |
| `140336fe0` | FUN_140336fe0 | 196 | 3 | api: FUN_14014aa00 |
| `1403370b0` | FUN_1403370b0 | 174 | 0 | 2 internal callees, 6 branches, 43 instrs |
| `140337170` | FUN_140337170 | 173 | 0 | 2 internal callees, 6 branches, 41 instrs |
| `140337230` | FUN_140337230 | 563 | 0 | api: FUN_14014aa00 |
| `140337470` | scalar_deleting_destructor | 1148 | 0 | seConsole · api: FUN_14014aa00 · text: "Form" |
| `140337900` | ~seConsole | 205 | 0 | seConsole · api: FUN_14014aa00 |
| `1403379e0` | seConsole | 134 | 0 | seConsole ·  |
| `140337a70` | FUN_140337a70 | 175 | 6 | 2 internal callees, 2 branches, 32 instrs |
| `140337b20` | FUN_140337b20 | 352 | 7 | 2 internal callees, 6 branches, 72 instrs |
| `140337f70` | vfunction5 | 433 | 0 | seLandGenDebug ·  · text: "Finish selecting" |
| `140338130` | vfunction9 | 12 | 0 | seLandGenDebug ·  |
| `140338150` | FUN_140338150 | 151 | 0 | text: "Select landscape node!" |
| `140338280` | vfunction7 | 83 | 0 | seLandGenDebug ·  |
| `1403382e0` | vfunction6 | 147 | 0 | seLandGenDebug ·  |
| `140338380` | vfunction3 | 46 | 0 | seLandGenDebug ·  |
| `1403383c0` | vfunction2 | 3 | 0 | seLandGenDebug ·  |
| `1403383d0` | scalar_deleting_destructor | 6130 | 0 | seLandGenDebug · api: FUN_14014aa00 · text: "Texture generator debug" |
| `140339bd0` | seLandGenDebug | 366 | 0 | seLandGenDebug ·  |
| `140339d80` | vfunction3 | 49 | 0 | seDebugToolbox ·  |
| `140339dc0` | vfunction5 | 972 | 0 | seDebugToolbox ·  |
| `14033a1a0` | FUN_14033a1a0 | 120 | 0 | 2 internal callees, 0 branches, 19 instrs |
| `14033a220` | vfunction1 | 18214 | 0 | seDebugToolbox · api: FUN_14014aa00 · text: "Debug toolbox" |
| `14033e950` | seDebugToolbox | 3877 | 1 | seDebugToolbox ·  · text: "DebugScreen" |
| `14033f880` | FUN_14033f880 | 161 | 0 | 0 internal callees, 1 branches, 31 instrs |
| `14033f930` | FUN_14033f930 | 579 | 0 | text: "Height" |
| `14033ff50` | vfunction21 | 3040 | 0 | seTable ·  |
| `140340b40` | FUN_140340b40 | 112 | 3 | 1 internal callees, 2 branches, 30 instrs |
| `140340bc0` | vfunction20 | 12 | 0 | seTable ·  |
| `140340be0` | FUN_140340be0 | 203 | 4 | 1 internal callees, 9 branches, 49 instrs |
| `140340cc0` | FUN_140340cc0 | 349 | 2 | 0 internal callees, 10 branches, 98 instrs |
| `140340e30` | vfunction8 | 641 | 0 | seTable ·  |
| `1403410c0` | vfunction7 | 111 | 0 | seTable ·  |
| `140341140` | FUN_140341140 | 161 | 0 | 1 internal callees, 8 branches, 44 instrs |
| `1403411f0` | FUN_1403411f0 | 470 | 7 | api: FUN_14014aa00 · text: "%1.9lg" |
| `1403413d0` | FUN_1403413d0 | 470 | 7 | api: FUN_14014aa00 · text: "%1.9lg" |
| `1403415b0` | FUN_1403415b0 | 470 | 36 | api: FUN_14014aa00 · text: "%1.9lg" |
| `140341790` | FUN_140341790 | 122 | 0 | 2 internal callees, 5 branches, 36 instrs |
| `140341850` | FUN_140341850 | 122 | 2 | 1 internal callees, 5 branches, 36 instrs |
| `1403418d0` | vfunction2 | 543 | 0 | seTable · api: FUN_14014aa00 · text: "Table "" |
| `140341b30` | FUN_140341b30 | 262 | 3 | 2 internal callees, 4 branches, 52 instrs |
| `140341cd0` | ~seTableCell | 15 | 0 | seTableCell ·  |
| `140341cf0` | seTableCell | 60 | 0 | seTableCell ·  |
| `140341d40` | vfunction21 | 862 | 0 | seSlideBar ·  |
| `1403420b0` | vfunction20 | 1196 | 0 | seSlideBar · api: FUN_14014aa00 |
| `140342570` | vfunction9 | 210 | 0 | seSlideBar ·  |
| `140342650` | vfunction7 | 163 | 0 | seSlideBar ·  |
| `140342700` | vfunction8 | 240 | 0 | seSlideBar ·  |
| `140342800` | FUN_140342800 | 325 | 2 | 1 internal callees, 9 branches, 80 instrs |
| `140342950` | FUN_140342950 | 126 | 0 | 0 internal callees, 5 branches, 31 instrs |
| `1403429e0` | FUN_1403429e0 | 122 | 0 | 0 internal callees, 5 branches, 30 instrs |
| `140342a60` | vfunction2 | 1650 | 0 | seSlideBar · api: FUN_14014aa00 · text: "SlideBar "" |
| `1403430f0` | FUN_1403430f0 | 239 | 5 | 0 internal callees, 5 branches, 57 instrs |
| `1403431f0` | FUN_1403431f0 | 189 | 4 | 0 internal callees, 3 branches, 44 instrs |
| `1403432c0` | FUN_1403432c0 | 1089 | 2 | 4 internal callees, 52 branches, 269 instrs |
| `140343710` | FUN_140343710 | 483 | 3 | 6 internal callees, 27 branches, 127 instrs |
| `140343900` | FUN_140343900 | 550 | 1 | 6 internal callees, 28 branches, 143 instrs |
| `140343b30` | FUN_140343b30 | 485 | 6 | api: FUN_14014aa00 |
| `140343d20` | FUN_140343d20 | 346 | 1 | text: "Log(0)" |
| `140343e80` | FUN_140343e80 | 328 | 2 | text: "Log(0)" |
| `140343fd0` | FUN_140343fd0 | 227 | 0 | text: "CheckBox "" |
| `1403440c0` | FUN_1403440c0 | 467 | 2 | text: "Attempt to change read-only variable %s " |
| `1403442a0` | FUN_1403442a0 | 186 | 1 | 5 internal callees, 6 branches, 55 instrs |
| `140344360` | FUN_140344360 | 139 | 4 | 1 internal callees, 6 branches, 34 instrs |
| `140344400` | FUN_140344400 | 142 | 6 | 1 internal callees, 6 branches, 35 instrs |
| `1403444c0` | FUN_1403444c0 | 94 | 14 | 1 internal callees, 3 branches, 26 instrs |
| `140344530` | FUN_140344530 | 98 | 8 | 1 internal callees, 3 branches, 27 instrs |
| `1403445c0` | FUN_1403445c0 | 123 | 0 | 2 internal callees, 0 branches, 26 instrs |
| `140344650` | FUN_140344650 | 126 | 0 | 2 internal callees, 0 branches, 27 instrs |
| `1403446e0` | FUN_1403446e0 | 330 | 7 | 1 internal callees, 9 branches, 76 instrs |
| `140344830` | FUN_140344830 | 597 | 3 | api: FUN_14014aa00 · text: "Value" |
| `140344a90` | seContainer<seSlider,void_(__cdecl_seSlider::*)(void)___ptr64>_Constructor_or_Destructor | 1648 | 4 | seContainer<seSlider,void_(__cdecl_seSlider::*)(void)___ptr64> · api: FUN_14014aa00 · text: "ArrowUp" |
| `140345110` | vfunction21 | 3480 | 0 | seListBox ·  |
| `140345eb0` | FUN_140345eb0 | 277 | 2 | 2 internal callees, 8 branches, 58 instrs |
| `140345fd0` | vfunction20 | 418 | 0 | seListBox ·  |
| `140346180` | vfunction16 | 130 | 0 | seListBox ·  |
| `140346210` | vfunction8 | 985 | 0 | seListBox ·  |
| `1403465f0` | vfunction7 | 246 | 0 | seListBox ·  |
| `1403466f0` | vfunction9 | 125 | 0 | seListBox ·  |
| `1403467d0` | vfunction3 | 146 | 0 | seListBox ·  |
| `140346870` | FUN_140346870 | 198 | 4 | 1 internal callees, 8 branches, 46 instrs |
| `1403469f0` | FUN_1403469f0 | 198 | 8 | 4 internal callees, 13 branches, 57 instrs |
| `140346ac0` | vfunction2 | 1258 | 0 | seListBox · api: FUN_14014aa00 · text: "ListBox "" |
| `140346fc0` | FUN_140346fc0 | 108 | 8 | 3 internal callees, 1 branches, 21 instrs |
| `140347040` | FUN_140347040 | 349 | 28 | 3 internal callees, 5 branches, 71 instrs |
| `1403471b0` | vfunction21 | 1238 | 0 | seColorBar ·  |
| `1403476b0` | vfunction20 | 3 | 0 | seColorBar ·  |
| `1403476c0` | vfunction8 | 229 | 0 | seColorBar ·  |
| `1403477b0` | vfunction7 | 218 | 0 | seColorBar ·  |
| `140347890` | vfunction2 | 92 | 0 | seColorBar ·  · text: "ColorBar (textured)" |
| `140347900` | vfunction21 | 1015 | 0 | seHint ·  |
| `140347d00` | vfunction20 | 283 | 0 | seHint ·  |
| `140347e30` | vfunction8 | 45 | 0 | seHint ·  |
| `140347e70` | vfunction2 | 468 | 0 | seHint · api: FUN_14014aa00 |
| `140348050` | FUN_140348050 | 92 | 0 | text: "Global hint" |
| `1403480c0` | ~seHint | 62 | 0 | seHint ·  |
| `140348110` | seHint | 127 | 0 | seHint ·  |
| `140348270` | vfunction21 | 1050 | 0 | seCheckBox · api: FUN_14014aa00 |
| `1403486a0` | vfunction20 | 57 | 0 | seCheckBox ·  |
| `1403486e0` | vfunction16 | 172 | 0 | seCheckBox ·  |
| `1403487a0` | vfunction8 | 727 | 0 | seCheckBox ·  |
| `140348a80` | vfunction7 | 43 | 0 | seCheckBox ·  |
| `140348ac0` | FUN_140348ac0 | 399 | 1 | api: FUN_14014aa00 |
| `140348c60` | vfunction2 | 434 | 0 | seCheckBox · api: FUN_14014aa00 · text: "" (checked)" |
| `140348e20` | FUN_140348e20 | 163 | 0 | 3 internal callees, 5 branches, 52 instrs |
| `140348f70` | FUN_140348f70 | 280 | 74 | 4 internal callees, 13 branches, 70 instrs |
| `140349090` | vfunction25 | 259 | 0 | seCheckBox · api: FUN_14014aa00 |
| `1403491e0` | FUN_1403491e0 | 89 | 12 | 2 internal callees, 1 branches, 15 instrs |
| `140349240` | FUN_140349240 | 159 | 26 | 3 internal callees, 4 branches, 37 instrs |
| `1403492f0` | FUN_1403492f0 | 471 | 132 | api: FUN_14014aa00 |
| `1403494d0` | FUN_1403494d0 | 257 | 0 | text: "Minimize" |
| `140349650` | FUN_140349650 | 531 | 1 | 6 internal callees, 28 branches, 139 instrs |
| `140349870` | FUN_140349870 | 468 | 1 | 6 internal callees, 27 branches, 123 instrs |
| `140349a50` | FUN_140349a50 | 36 | 23 | 1 internal callees, 0 branches, 7 instrs |
| `140349a80` | FUN_140349a80 | 29 | 34 | 1 internal callees, 0 branches, 6 instrs |
| `140349ab0` | FUN_140349ab0 | 110 | 5 | 2 internal callees, 1 branches, 18 instrs |
| `140349b30` | FUN_140349b30 | 128 | 3 | 3 internal callees, 1 branches, 24 instrs |
| `140349bc0` | FUN_140349bc0 | 84 | 13 | 2 internal callees, 0 branches, 19 instrs |
| `140349c20` | FUN_140349c20 | 46 | 1 | 1 internal callees, 0 branches, 8 instrs |
| `140349c60` | FUN_140349c60 | 26 | 1 | 1 internal callees, 0 branches, 4 instrs |
| `140349c80` | FUN_140349c80 | 139 | 18 | 2 internal callees, 1 branches, 23 instrs |
| `140349d20` | FUN_140349d20 | 86 | 5 | 3 internal callees, 1 branches, 23 instrs |
| `140349d80` | FUN_140349d80 | 460 | 8 | 1 internal callees, 6 branches, 103 instrs |
| `140349f60` | FUN_140349f60 | 544 | 24 | 0 internal callees, 11 branches, 119 instrs |
| `14034a190` | FUN_14034a190 | 181 | 19 | 3 internal callees, 4 branches, 39 instrs |
| `14034a250` | FUN_14034a250 | 147 | 9 | 1 internal callees, 2 branches, 35 instrs |
| `14034a2f0` | FUN_14034a2f0 | 357 | 43 | 2 internal callees, 13 branches, 81 instrs |
| `14034a460` | FUN_14034a460 | 624 | 5 | api: FUN_14014aa00 · text: "Value" |
| `14034a6e0` | FUN_14034a6e0 | 528 | 6 | api: FUN_14014aa00 |
| `14034a900` | FUN_14034a900 | 330 | 9 | 1 internal callees, 9 branches, 72 instrs |
| `14034aa50` | FUN_14034aa50 | 74 | 30 | 2 internal callees, 1 branches, 20 instrs |
| `14034aaa0` | FUN_14034aaa0 | 253 | 9 | 4 internal callees, 2 branches, 49 instrs |
| `14034abb0` | FUN_14034abb0 | 126 | 3 | 2 internal callees, 0 branches, 27 instrs |
| `14034ac40` | FUN_14034ac40 | 377 | 30 | 1 internal callees, 14 branches, 87 instrs |
| `14034adc0` | FUN_14034adc0 | 122 | 5 | 0 internal callees, 3 branches, 30 instrs |
| `14034ae70` | ~seSlideBar | 78 | 0 | seSlideBar · api: FUN_14014aa00 |
| `14034aed0` | seSlideBar | 255 | 7 | seSlideBar ·  |
| `14034afe0` | FUN_14034afe0 | 193 | 9 | 3 internal callees, 4 branches, 48 instrs |
| `14034b0b0` | FUN_14034b0b0 | 346 | 1 | 5 internal callees, 14 branches, 79 instrs |
| `14034b210` | vfunction20 | 659 | 0 | seLabel · api: FUN_14014aa00 |
| `14034b4b0` | vfunction20 | 319 | 0 | seButton · api: FUN_14014aa00 |
| `14034b600` | vfunction19 | 264 | 0 | seLabel ·  |
| `14034b710` | FUN_14034b710 | 650 | 2 | api: FUN_14014aa00 · text: "Value" |
| `14034b9b0` | vfunction2 | 3252 | 0 | seButton · api: FUN_14014aa00 · text: "Button "" |
| `14034c6c0` | vfunction6 | 147 | 0 | seButton ·  |
| `14034c760` | vfunction7 | 76 | 0 | seButton ·  |
| `14034c7c0` | vfunction8 | 144 | 0 | seButton ·  |
| `14034c860` | vfunction21 | 3229 | 0 | seButton · api: FUN_14014aa00 |
| `14034d550` | vfunction25 | 259 | 0 | seButton · api: FUN_14014aa00 |
| `14034d660` | vfunction2 | 447 | 0 | seLabel · api: FUN_14014aa00 · text: "" (textured)" |
| `14034d830` | vfunction7 | 182 | 0 | seLabel ·  |
| `14034d8f0` | vfunction8 | 171 | 0 | seLabel ·  |
| `14034d9b0` | vfunction9 | 65 | 0 | seLabel ·  |
| `14034da00` | vfunction21 | 1965 | 0 | seLabel ·  |
| `14034e1c0` | vfunction25 | 259 | 0 | seLabel · api: FUN_14014aa00 |
| `14034e2d0` | vfunction2 | 1619 | 0 | seSlider · api: FUN_14014aa00 · text: "Slider "" |
| `14034e940` | vfunction7 | 178 | 0 | seSlider ·  |
| `14034ea00` | vfunction8 | 409 | 0 | seSlider ·  |
| `14034eba0` | vfunction9 | 55 | 0 | seSlider ·  |
| `14034ebe0` | vfunction19 | 378 | 0 | seSlider ·  |
| `14034ed60` | FUN_14034ed60 | 992 | 14 | api: FUN_14014aa00 |
| `14034f150` | vfunction21 | 621 | 0 | seSlider ·  |
| `14034f3d0` | FUN_14034f3d0 | 1622 | 29 | api: FUN_14014aa00 · text: "Cell " |
| `14034fa30` | FUN_14034fa30 | 639 | 11 | api: FUN_14014aa00 · text: "Value" |
| `14034fcc0` | FUN_14034fcc0 | 80 | 1 | 0 internal callees, 0 branches, 13 instrs |
| `14034fd20` | FUN_14034fd20 | 78 | 246 | 2 internal callees, 2 branches, 24 instrs |
| `14034fd80` | FUN_14034fd80 | 552 | 28 | api: FUN_14014aa00 |
| `14034ffb0` | FUN_14034ffb0 | 74 | 117 | 2 internal callees, 1 branches, 20 instrs |
| `140350000` | FUN_140350000 | 29 | 92 | 1 internal callees, 0 branches, 6 instrs |
| `140350030` | seTable | 289 | 28 | seTable ·  |
| `140350160` | ~seTable | 133 | 23 | seTable · api: FUN_14014aa00 |
| `1403501f0` | FUN_1403501f0 | 255 | 9 | 4 internal callees, 5 branches, 50 instrs |
| `140350300` | FUN_140350300 | 598 | 25 | api: FUN_14014aa00 |
| `140350560` | FUN_140350560 | 525 | 112 | api: FUN_14014aa00 |
| `140350780` | FUN_140350780 | 259 | 49 | 3 internal callees, 4 branches, 48 instrs |
| `140350890` | FUN_140350890 | 1291 | 22 | api: FUN_14014aa00 · text: "Cell " |
| `140350db0` | FUN_140350db0 | 177 | 0 | 3 internal callees, 4 branches, 36 instrs |
| `140350e70` | FUN_140350e70 | 443 | 4 | api: FUN_14014aa00 |
| `140351040` | ~seColorBar | 15 | 0 | seColorBar ·  |
| `140351060` | ~seLabel | 122 | 173 | seLabel ·  |
| `1403510e0` | ~seButton | 78 | 0 | seButton · api: FUN_14014aa00 |
| `140351140` | ~seListBox | 135 | 135 | seListBox · api: FUN_14014aa00 |
| `1403511d0` | ~seCheckBox | 66 | 0 | seCheckBox · api: FUN_14014aa00 |
| `140351220` | ~seSlider | 234 | 453 | seSlider · api: FUN_14014aa00 |
| `140351310` | seButton | 240 | 374 | seButton ·  |
| `140351410` | seLabel | 443 | 158 | seLabel ·  |
| `1403515e0` | seListBox | 173 | 133 | seListBox ·  |
| `1403516a0` | seCheckBox | 137 | 358 | seCheckBox ·  |
| `140351730` | seColorBar | 227 | 14 | seColorBar ·  |
| `140351820` | seSlider | 335 | 407 | seSlider ·  |
| `140351980` | FUN_140351980 | 538 | 93 | api: FUN_14014aa00 |
| `140351bb0` | FUN_140351bb0 | 627 | 23 | api: FUN_14014aa00 |
| `140351e30` | FUN_140351e30 | 343 | 24 | 4 internal callees, 1 branches, 65 instrs |
| `140351f90` | FUN_140351f90 | 186 | 23 | 1 internal callees, 2 branches, 37 instrs |
| `140352050` | FUN_140352050 | 300 | 39 | 3 internal callees, 4 branches, 55 instrs |
| `140352190` | FUN_140352190 | 110 | 3 | 2 internal callees, 1 branches, 18 instrs |
| `140352210` | FUN_140352210 | 105 | 21 | 2 internal callees, 1 branches, 17 instrs |
| `140352280` | FUN_140352280 | 1184 | 314 | api: FUN_14014aa00 · text: "Value" |
| `140352730` | FUN_140352730 | 1201 | 85 | api: FUN_14014aa00 · text: "Value" |
| `140352bf0` | FUN_140352bf0 | 494 | 14 | api: FUN_14014aa00 |
| `140352df0` | FUN_140352df0 | 527 | 55 | 4 internal callees, 7 branches, 95 instrs |
| `140353040` | FUN_140353040 | 554 | 48 | api: FUN_14014aa00 |
| `140353280` | FUN_140353280 | 222 | 7 | 3 internal callees, 4 branches, 45 instrs |
| `140353370` | FUN_140353370 | 211 | 20 | 4 internal callees, 4 branches, 50 instrs |
| `140353450` | FUN_140353450 | 40 | 164 | 0 internal callees, 1 branches, 9 instrs |
| `140353480` | FUN_140353480 | 49 | 7 | 1 internal callees, 1 branches, 16 instrs |
| `1403534c0` | FUN_1403534c0 | 386 | 270 | 1 internal callees, 14 branches, 91 instrs |
| `140353650` | FUN_140353650 | 104 | 83 | 1 internal callees, 5 branches, 28 instrs |
| `1403536c0` | FUN_1403536c0 | 359 | 2 | 5 internal callees, 15 branches, 79 instrs |
| `140353890` | FUN_140353890 | 101 | 117 | 0 internal callees, 5 branches, 27 instrs |
| `140353940` | FUN_140353940 | 151 | 5 | 0 internal callees, 0 branches, 20 instrs |
| `1403539e0` | FUN_1403539e0 | 136 | 39 | 2 internal callees, 0 branches, 29 instrs |
| `140353a70` | vfunction21 | 3 | 0 | seCanvas ·  |
| `140353a80` | vfunction20 | 3 | 0 | seCanvas ·  |
| `140353a90` | vfunction11 | 17 | 0 | seCanvas ·  |
| `140353ab0` | vfunction7 | 43 | 0 | seCanvas ·  |
| `140353af0` | vfunction2 | 454 | 0 | seCanvas · api: FUN_14014aa00 · text: "Canvas "" |
| `140353cc0` | FUN_140353cc0 | 82 | 0 | text: "Screen" |
| `140353d20` | ~seCanvas | 44 | 0 | seCanvas ·  |
| `140353d60` | seCanvas | 118 | 0 | seCanvas ·  |
| `140353de0` | vfunction21 | 231 | 0 | seMenu ·  |
| `140353ed0` | vfunction20 | 1467 | 0 | seMenu ·  |
| `1403544a0` | vfunction17 | 113 | 0 | seMenu ·  |
| `140354520` | vfunction22 | 182 | 0 | seMenu ·  |
| `1403545e0` | vfunction23 | 29 | 0 | seMenu ·  |
| `140354610` | vfunction8 | 126 | 0 | seMenu ·  |
| `1403546a0` | vfunction7 | 121 | 0 | seMenu ·  |
| `140354720` | vfunction2 | 523 | 0 | seMenu · api: FUN_14014aa00 · text: "Menu" |
| `140354940` | vfunction21 | 1005 | 0 | seMenuItem ·  |
| `140354d40` | vfunction20 | 202 | 0 | seMenuItem ·  |
| `140354e10` | vfunction16 | 92 | 0 | seMenuItem ·  |
| `140354e80` | vfunction8 | 250 | 0 | seMenuItem ·  |
| `140354f80` | vfunction7 | 43 | 0 | seMenuItem ·  |
| `140354fc0` | vfunction2 | 464 | 0 | seMenuItem · api: FUN_14014aa00 · text: "MenuItem "" |
| `1403551a0` | vfunction25 | 259 | 0 | seMenuItem · api: FUN_14014aa00 |
| `1403552b0` | ~seMenuItem | 56 | 0 | seMenuItem ·  |
| `1403552f0` | seMenuItem | 143 | 0 | seMenuItem ·  |
| `140355390` | FUN_140355390 | 232 | 25 | 0 internal callees, 6 branches, 55 instrs |
| `140355480` | FUN_140355480 | 63 | 0 | 0 internal callees, 3 branches, 18 instrs |
| `1403554d0` | FUN_1403554d0 | 56 | 0 | 1 internal callees, 0 branches, 10 instrs |
| `140355550` | FUN_140355550 | 766 | 2 | 1 internal callees, 3 branches, 144 instrs |
| `140355860` | vfunction21 | 533 | 0 | seGroup ·  |
| `140355a80` | vfunction20 | 3 | 0 | seGroup ·  |
| `140355a90` | vfunction8 | 159 | 0 | seGroup ·  |
| `140355b40` | vfunction7 | 43 | 0 | seGroup ·  |
| `140355b80` | vfunction2 | 478 | 0 | seGroup · api: FUN_14014aa00 |
| `140355d70` | vfunction25 | 246 | 0 | seGroup · api: FUN_14014aa00 |
| `140355e70` | FUN_140355e70 | 626 | 2 | api: FUN_14014aa00 |
| `1403560f0` | vfunction21 | 289 | 0 | seLine ·  |
| `140356220` | vfunction20 | 3 | 0 | seLine ·  |
| `140356230` | FUN_140356230 | 93 | 1 | 2 internal callees, 1 branches, 15 instrs |
| `1403562a0` | vfunction21 | 2444 | 0 | seDialog · api: FUN_14014aa00 |
| `140356c40` | vfunction20 | 368 | 0 | seDialog · api: FUN_14014aa00 |
| `140356dc0` | vfunction16 | 285 | 0 | seDialog ·  |
| `140356ef0` | vfunction17 | 148 | 0 | seDialog ·  |
| `140356f90` | FUN_140356f90 | 392 | 4 | 0 internal callees, 9 branches, 60 instrs |
| `1403571a0` | vfunction3 | 589 | 0 | seDialog ·  |
| `140357400` | vfunction5 | 55 | 0 | seDialog ·  |
| `140357440` | vfunction4 | 74 | 0 | seDialog ·  |
| `140357490` | FUN_140357490 | 348 | 2 | 2 internal callees, 16 branches, 85 instrs |
| `140357640` | FUN_140357640 | 348 | 1 | 2 internal callees, 16 branches, 85 instrs |
| `1403577f0` | FUN_1403577f0 | 348 | 2 | 2 internal callees, 16 branches, 85 instrs |
| `1403579a0` | vfunction22 | 545 | 0 | seDialog ·  |
| `140357bd0` | vfunction23 | 332 | 0 | seDialog ·  |
| `140357d30` | vfunction24 | 151 | 0 | seDialog ·  |
| `140357dd0` | vfunction8 | 364 | 0 | seDialog ·  |
| `140357f50` | vfunction7 | 326 | 0 | seDialog ·  |
| `1403580a0` | vfunction2 | 821 | 0 | seDialog · api: FUN_14014aa00 · text: "Dialog "" |
| `1403583f0` | vfunction25 | 259 | 0 | seDialog · api: FUN_14014aa00 |
| `140358500` | FUN_140358500 | 319 | 6 | 3 internal callees, 3 branches, 55 instrs |
| `140358690` | seMenu | 72 | 0 | seMenu ·  |
| `1403586e0` | ~seMenu | 88 | 0 | seMenu · api: FUN_14014aa00 |
| `140358740` | FUN_140358740 | 379 | 1 | 4 internal callees, 7 branches, 76 instrs |
| `1403588d0` | FUN_1403588d0 | 760 | 14 | api: FUN_14014aa00 |
| `140358bd0` | FUN_140358bd0 | 452 | 5 | 3 internal callees, 12 branches, 90 instrs |
| `140358da0` | seGroup | 166 | 19 | seGroup ·  |
| `140358e50` | ~seGroup | 44 | 0 | seGroup ·  |
| `140358e90` | FUN_140358e90 | 93 | 4 | 2 internal callees, 1 branches, 15 instrs |
| `140358f00` | FUN_140358f00 | 360 | 2 | 4 internal callees, 4 branches, 67 instrs |
| `140359070` | FUN_140359070 | 635 | 11 | api: FUN_14014aa00 |
| `140359320` | seLine | 120 | 22 | seLine ·  |
| `1403593a0` | FUN_1403593a0 | 100 | 17 | 2 internal callees, 1 branches, 18 instrs |
| `140359410` | vfunction19 | 367 | 0 | seForm ·  |
| `140359590` | vfunction17 | 143 | 0 | seForm ·  |
| `140359630` | FUN_140359630 | 123 | 19 | 0 internal callees, 4 branches, 30 instrs |
| `1403596c0` | FUN_1403596c0 | 98 | 0 | 1 internal callees, 0 branches, 15 instrs |
| `140359730` | FUN_140359730 | 444 | 1 | 6 internal callees, 16 branches, 107 instrs |
| `140359900` | seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>_Constructor_or_Destructor | 1046 | 10 | seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64> · api: FUN_14014aa00 · text: "ArrowDown" |
| `140359d20` | vfunction2 | 466 | 0 | seForm · api: FUN_14014aa00 |
| `140359f00` | vfunction7 | 43 | 0 | seForm ·  |
| `140359f40` | vfunction8 | 144 | 0 | seForm ·  |
| `140359fe0` | vfunction9 | 100 | 0 | seForm ·  |
| `14035a050` | vfunction16 | 514 | 0 | seForm ·  |
| `14035a260` | vfunction20 | 427 | 0 | seForm ·  |
| `14035a420` | vfunction21 | 918 | 0 | seForm ·  |
| `14035a7c0` | vfunction22 | 8 | 0 | seForm ·  |
| `14035a7d0` | vfunction23 | 8 | 0 | seForm ·  |
| `14035a7e0` | vfunction25 | 246 | 0 | seForm · api: FUN_14014aa00 |
| `14035a8e0` | FUN_14035a8e0 | 258 | 17 | 0 internal callees, 3 branches, 74 instrs |
| `14035a9f0` | FUN_14035a9f0 | 156 | 22 | 3 internal callees, 6 branches, 40 instrs |
| `14035aaa0` | FUN_14035aaa0 | 152 | 9 | 1 internal callees, 14 branches, 45 instrs |
| `14035ab40` | ~seDialog | 125 | 44 | seDialog · api: FUN_14014aa00 |
| `14035abd0` | ~seForm | 90 | 0 | seForm · api: FUN_14014aa00 |
| `14035ac30` | seDialog | 225 | 0 | seDialog ·  |
| `14035ad90` | FUN_14035ad90 | 276 | 10 | 3 internal callees, 12 branches, 71 instrs |
| `14035aeb0` | FUN_14035aeb0 | 198 | 53 | 1 internal callees, 4 branches, 44 instrs |
| `14035af80` | seForm | 199 | 26 | seForm ·  |
| `14035b050` | seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>_Constructor_or_Destructor | 1013 | 33 | seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64> · api: FUN_14014aa00 · text: "Close" |
| `14035b450` | FUN_14035b450 | 369 | 19 | 4 internal callees, 4 branches, 74 instrs |
| `14035b5d0` | FUN_14035b5d0 | 53 | 6 | 1 internal callees, 0 branches, 7 instrs |
| `14035b630` | FUN_14035b630 | 168 | 5 | 1 internal callees, 3 branches, 44 instrs |
| `14035b6e0` | FUN_14035b6e0 | 328 | 1 | api: FUN_14014aa00 |
| `14035b830` | FUN_14035b830 | 387 | 1 | api: FUN_14014aa00 |
| `14035b9c0` | FUN_14035b9c0 | 224 | 2 | 3 internal callees, 8 branches, 59 instrs |
| `14035bab0` | FUN_14035bab0 | 226 | 2 | 3 internal callees, 8 branches, 58 instrs |
| `14035bba0` | FUN_14035bba0 | 458 | 6 | api: FUN_14014aa00 |
| `14035bd80` | FUN_14035bd80 | 88 | 2 | 0 internal callees, 5 branches, 26 instrs |
| `14035be20` | FUN_14035be20 | 119 | 8 | 0 internal callees, 3 branches, 21 instrs |
| `14035bf40` | FUN_14035bf40 | 162 | 3 | 1 internal callees, 3 branches, 38 instrs |
| `14035bff0` | FUN_14035bff0 | 323 | 2 | 0 internal callees, 7 branches, 83 instrs |
| `14035c140` | FUN_14035c140 | 326 | 0 | 0 internal callees, 8 branches, 87 instrs |
| `14035c290` | FUN_14035c290 | 212 | 4 | 2 internal callees, 3 branches, 44 instrs |
| `14035c370` | FUN_14035c370 | 295 | 2 | 3 internal callees, 5 branches, 68 instrs |
| `14035c4a0` | FUN_14035c4a0 | 162 | 7 | 5 internal callees, 2 branches, 35 instrs |
| `14035c550` | FUN_14035c550 | 162 | 7 | 1 internal callees, 3 branches, 43 instrs |
| `14035c670` | FUN_14035c670 | 243 | 0 | api: FUN_14014aa00 |
| `14035c770` | vfunction21 | 1488 | 0 | seInput ·  |
| `14035cd50` | vfunction20 | 193 | 0 | seInput ·  |
| `14035ce20` | vfunction16 | 130 | 0 | seInput ·  |
| `14035ceb0` | vfunction43 | 3 | 0 | seInput ·  |
| `14035cec0` | vfunction42 | 3 | 0 | seInput ·  |
| `14035ced0` | vfunction41 | 32 | 0 | seInput ·  |
| `14035cf00` | vfunction40 | 17 | 0 | seInput ·  |
| `14035cf20` | vfunction39 | 32 | 0 | seInput ·  |
| `14035cf50` | vfunction38 | 17 | 0 | seInput ·  |
| `14035cf70` | vfunction37 | 60 | 0 | seInput ·  |
| `14035cfc0` | vfunction36 | 60 | 0 | seInput ·  |
| `14035d010` | vfunction35 | 104 | 0 | seInput ·  |
| `14035d080` | vfunction34 | 106 | 0 | seInput ·  |
| `14035d0f0` | vfunction33 | 221 | 0 | seInput ·  |
| `14035d1e0` | vfunction32 | 249 | 0 | seInput ·  |
| `14035d2e0` | vfunction31 | 374 | 0 | seInput · api: FUN_14014aa00 |
| `14035d460` | vfunction30 | 102 | 0 | seInput ·  |
| `14035d4d0` | vfunction29 | 12 | 0 | seInput ·  |
| `14035d4f0` | vfunction28 | 8 | 0 | seInput ·  |
| `14035d500` | vfunction27 | 131 | 0 | seInput ·  |
| `14035d590` | FUN_14035d590 | 597 | 1 | 6 internal callees, 26 branches, 148 instrs |
| `14035d7f0` | vfunction26 | 50 | 0 | seInput ·  |
| `14035d830` | vfunction44 | 829 | 0 | seInput ·  · text: "%lli" |
| `14035db80` | FUN_14035db80 | 124 | 0 | 2 internal callees, 1 branches, 26 instrs |
| `14035dc10` | vfunction8 | 319 | 0 | seInput ·  |
| `14035dd60` | vfunction7 | 43 | 0 | seInput ·  |
| `14035de20` | vfunction2 | 623 | 0 | seInput · api: FUN_14014aa00 · text: " (int32)" |
| `14035e0e0` | FUN_14035e0e0 | 1947 | 4 | api: FUN_14014aa00 |
| `14035e8c0` | ~seEdit | 244 | 7 | seEdit · api: FUN_14014aa00 |
| `14035e9c0` | seEdit | 356 | 4 | seEdit ·  |
| `14035eb30` | FUN_14035eb30 | 121 | 0 | 2 internal callees, 1 branches, 20 instrs |
| `14035ebb0` | FUN_14035ebb0 | 134 | 6 | 0 internal callees, 3 branches, 30 instrs |
| `14035ec40` | FUN_14035ec40 | 420 | 7 | api: FUN_14014aa00 |
| `14035edf0` | vfunction20 | 3 | 0 | seEdit ·  |
| `14035ee00` | vfunction2 | 544 | 0 | seEdit · api: FUN_14014aa00 · text: "Log (empty)" |
| `14035f030` | vfunction7 | 253 | 0 | seEdit ·  |
| `14035f140` | vfunction8 | 325 | 0 | seEdit ·  |
| `14035f290` | vfunction21 | 1742 | 0 | seEdit ·  |
| `14035f970` | vfunction26 | 50 | 0 | seEdit ·  |
| `14035f9b0` | vfunction27 | 121 | 0 | seEdit ·  |
| `14035fa30` | vfunction28 | 36 | 0 | seEdit ·  |
| `14035fa60` | vfunction29 | 311 | 0 | seEdit · api: FUN_14014aa00 |
| `14035fba0` | vfunction30 | 342 | 0 | seEdit · api: FUN_14014aa00 |
| `14035fd00` | vfunction31 | 580 | 0 | seEdit · api: FUN_14014aa00 |
| `14035ff50` | vfunction32 | 453 | 0 | seEdit · api: FUN_14014aa00 |
| `140360120` | vfunction33 | 478 | 0 | seEdit · api: FUN_14014aa00 |
| `140360310` | vfunction34 | 365 | 0 | seEdit ·  |
| `140360490` | vfunction35 | 312 | 0 | seEdit ·  |
| `1403605d0` | vfunction36 | 215 | 0 | seEdit ·  |
| `1403606b0` | vfunction37 | 206 | 0 | seEdit ·  |
| `140360790` | vfunction38 | 143 | 0 | seEdit ·  |
| `140360830` | vfunction39 | 304 | 0 | seEdit ·  |
| `140360970` | vfunction40 | 346 | 0 | seEdit ·  |
| `140360ad0` | vfunction41 | 356 | 0 | seEdit ·  |
| `140360c40` | vfunction42 | 178 | 0 | seEdit ·  |
| `140360d00` | vfunction43 | 186 | 0 | seEdit ·  |
| `140360dc0` | vfunction44 | 163 | 0 | seEdit ·  |
| `140360e70` | FUN_140360e70 | 490 | 22 | api: FUN_14014aa00 |
| `140361070` | FUN_140361070 | 118 | 1 | 3 internal callees, 2 branches, 30 instrs |
| `1403610f0` | ~seInput | 166 | 84 | seInput · api: FUN_14014aa00 |
| `1403611a0` | seInput | 298 | 83 | seInput ·  |
| `1403612d0` | FUN_1403612d0 | 145 | 25 | 3 internal callees, 2 branches, 30 instrs |
| `140361370` | FUN_140361370 | 166 | 15 | 3 internal callees, 2 branches, 33 instrs |
| `140361440` | FUN_140361440 | 1264 | 96 | api: FUN_14014aa00 · text: "%*.*lf" |
| `140361940` | FUN_140361940 | 174 | 0 | 2 internal callees, 6 branches, 53 instrs |
| `140361a00` | FUN_140361a00 | 145 | 1 | 2 internal callees, 6 branches, 45 instrs |
| `140361aa0` | FUN_140361aa0 | 140 | 10 | 1 internal callees, 8 branches, 43 instrs |
| `140361b40` | FUN_140361b40 | 133 | 10 | 0 internal callees, 8 branches, 38 instrs |
| `140361c10` | FUN_140361c10 | 206 | 6 | 0 internal callees, 10 branches, 57 instrs |
| `140361cf0` | FUN_140361cf0 | 206 | 7 | 0 internal callees, 11 branches, 59 instrs |
| `140361dd0` | FUN_140361dd0 | 162 | 7 | 0 internal callees, 8 branches, 46 instrs |
| `140361e80` | FUN_140361e80 | 91 | 2 | 0 internal callees, 3 branches, 25 instrs |
| `140361fa0` | FUN_140361fa0 | 172 | 2 | 1 internal callees, 4 branches, 33 instrs |
| `140362060` | FUN_140362060 | 174 | 11 | 0 internal callees, 7 branches, 40 instrs |
| `140362120` | FUN_140362120 | 117 | 246 | 0 internal callees, 3 branches, 23 instrs |
| `140362290` | FUN_140362290 | 265 | 9 | 1 internal callees, 10 branches, 56 instrs |
| `1403623e0` | FUN_1403623e0 | 98 | 1 | 0 internal callees, 2 branches, 23 instrs |
| `1403624a0` | FUN_1403624a0 | 82 | 3 | 0 internal callees, 2 branches, 21 instrs |
| `140362500` | FUN_140362500 | 104 | 137 | 2 internal callees, 0 branches, 18 instrs |
| `140362570` | FUN_140362570 | 1135 | 20 | api: FUN_14014aa00 |
| `1403629f0` | FUN_1403629f0 | 950 | 102 | api: FUN_14014aa00 |
| `140362dc0` | FUN_140362dc0 | 119 | 17 | 1 internal callees, 1 branches, 20 instrs |
| `140362e40` | FUN_140362e40 | 93 | 39 | 1 internal callees, 1 branches, 19 instrs |
| `140362eb0` | FUN_140362eb0 | 708 | 20 | 2 internal callees, 28 branches, 167 instrs |
| `140363180` | FUN_140363180 | 147 | 1 | 0 internal callees, 14 branches, 45 instrs |
| `140363220` | FUN_140363220 | 131 | 8 | 0 internal callees, 7 branches, 31 instrs |
| `1403632b0` | FUN_1403632b0 | 128 | 4 | 0 internal callees, 7 branches, 29 instrs |
| `140363340` | FUN_140363340 | 564 | 12 | 0 internal callees, 24 branches, 123 instrs |
| `140363650` | FUN_140363650 | 756 | 2 | 2 internal callees, 28 branches, 167 instrs |
| `140363a30` | FUN_140363a30 | 118 | 1 | 2 internal callees, 7 branches, 31 instrs |
| `140363ab0` | FUN_140363ab0 | 110 | 2 | 0 internal callees, 9 branches, 38 instrs |
| `140363b30` | FUN_140363b30 | 105 | 6 | 0 internal callees, 2 branches, 28 instrs |
| `140363bd0` | FUN_140363bd0 | 17 | 1 | 0 internal callees, 0 branches, 3 instrs |
| `140363bf0` | FUN_140363bf0 | 41 | 26 | 1 internal callees, 2 branches, 11 instrs |
| `140363ca0` | vfunction19 | 216 | 0 | seWidget ·  |
| `140363df0` | seWidget | 631 | 44 | seWidget ·  |
| `140364070` | ~seWidget | 625 | 828 | seWidget · api: FUN_14014aa00 |
| `140364300` | FUN_140364300 | 849 | 156 | api: FUN_14014aa00 |
| `1403646a0` | vfunction3 | 121 | 0 | seWidget ·  |
| `140364720` | vfunction4 | 13 | 0 | seWidget ·  |
| `140364740` | vfunction5 | 13 | 0 | seWidget ·  |
| `140364760` | vfunction6 | 3 | 0 | seWidget ·  |
| `140364770` | vfunction7 | 3 | 0 | seWidget ·  |
| `140364780` | vfunction8 | 448 | 15 | seWidget ·  |
| `140364950` | vfunction9 | 65 | 0 | seWidget ·  |
| `1403649a0` | vfunction15 | 453 | 0 | seWidget ·  |
| `140364b70` | vfunction16 | 92 | 0 | seWidget ·  |
| `140364be0` | vfunction17 | 87 | 0 | seWidget ·  |
| `140364c40` | vfunction18 | 184 | 0 | seWidget ·  |
| `140364d00` | vfunction24 | 166 | 0 | seWidget ·  |
| `140364db0` | vfunction25 | 48 | 0 | seWidget ·  |
| `140364df0` | FUN_140364df0 | 110 | 3 | 0 internal callees, 0 branches, 15 instrs |
| `140364e70` | FUN_140364e70 | 33 | 20 | 0 internal callees, 0 branches, 5 instrs |
| `140364ea0` | FUN_140364ea0 | 33 | 18 | 0 internal callees, 0 branches, 5 instrs |
| `140364ed0` | FUN_140364ed0 | 20 | 1 | 0 internal callees, 0 branches, 4 instrs |
| `140364ef0` | FUN_140364ef0 | 20 | 1 | 0 internal callees, 0 branches, 4 instrs |
| `140364f10` | FUN_140364f10 | 79 | 83 | 0 internal callees, 0 branches, 13 instrs |
| `140364f70` | FUN_140364f70 | 25 | 15 | 0 internal callees, 0 branches, 4 instrs |
| `140364f90` | FUN_140364f90 | 48 | 54 | 0 internal callees, 0 branches, 9 instrs |
| `140365040` | FUN_140365040 | 400 | 0 | 0 internal callees, 13 branches, 86 instrs |
| `1403651e0` | FUN_1403651e0 | 3080 | 1 | api: FUN_14014aa00 · text: "Parent: " |
| `140365e00` | FUN_140365e00 | 209 | 0 | 3 internal callees, 7 branches, 67 instrs |
| `140365ee0` | FUN_140365ee0 | 151 | 0 | 2 internal callees, 4 branches, 46 instrs |
| `140365f80` | FUN_140365f80 | 213 | 0 | 2 internal callees, 8 branches, 63 instrs |
| `140366060` | FUN_140366060 | 170 | 0 | 0 internal callees, 10 branches, 44 instrs |
| `140366110` | FUN_140366110 | 1022 | 1 | 4 internal callees, 26 branches, 191 instrs |
| `140366520` | FUN_140366520 | 2284 | 8 | api: FUN_14014aa00 |
| `140366e20` | FUN_140366e20 | 3615 | 8 | 11 internal callees, 87 branches, 728 instrs |
| `140367c70` | FUN_140367c70 | 401 | 3 | 1 internal callees, 8 branches, 91 instrs |
| `140368230` | FUN_140368230 | 858 | 4 | 3 internal callees, 8 branches, 201 instrs |
| `140368590` | FUN_140368590 | 970 | 9 | 2 internal callees, 8 branches, 207 instrs |
| `140368960` | FUN_140368960 | 255 | 0 | 2 internal callees, 4 branches, 59 instrs |
| `140368a70` | FUN_140368a70 | 2530 | 13 | 0 internal callees, 19 branches, 550 instrs |
| `1403694d0` | FUN_1403694d0 | 212 | 330 | 1 internal callees, 1 branches, 44 instrs |
| `1403695b0` | FUN_1403695b0 | 171 | 12 | 1 internal callees, 0 branches, 35 instrs |
| `1403696a0` | FUN_1403696a0 | 242 | 4 | 0 internal callees, 1 branches, 53 instrs |
| `1403697a0` | FUN_1403697a0 | 253 | 1 | 0 internal callees, 2 branches, 51 instrs |
| `140369e00` | FUN_140369e00 | 489 | 2 | 2 internal callees, 2 branches, 92 instrs |
| `140369ff0` | FUN_140369ff0 | 449 | 0 | 3 internal callees, 6 branches, 104 instrs |
| `14036a1c0` | FUN_14036a1c0 | 200 | 0 | 0 internal callees, 6 branches, 49 instrs |
| `14036a290` | FUN_14036a290 | 147 | 0 | 2 internal callees, 5 branches, 37 instrs |
| `14036a330` | FUN_14036a330 | 488 | 1 | 1 internal callees, 23 branches, 118 instrs |
| `14036c000` | FUN_14036c000 | 2835 | 1 | api: FUN_14014aa00 · text: "tcWhiteQuad" |
| `14036cb20` | FUN_14036cb20 | 2070 | 2 | 0 internal callees, 7 branches, 279 instrs |
| `14036d340` | ~seHint | 1042 | 1 | seHint · api: FUN_14014aa00 |
| `14036d760` | seHint | 2227 | 1 | seHint ·  · text: "OverlayFadeIn" |
| `14036e050` | FUN_14036e050 | 394 | 3 | 3 internal callees, 9 branches, 96 instrs |
| `14036e1e0` | FUN_14036e1e0 | 54 | 0 | api: FUN_14014aa00 |
| `14036e3e0` | FUN_14036e3e0 | 241 | 1 | 2 internal callees, 8 branches, 60 instrs |
| `14036e4e0` | FUN_14036e4e0 | 3249 | 1 | 1 internal callees, 10 branches, 645 instrs |
| `14036f1a0` | FUN_14036f1a0 | 360 | 15 | 0 internal callees, 13 branches, 83 instrs |
| `14036f310` | FUN_14036f310 | 115 | 0 | 0 internal callees, 0 branches, 28 instrs |
| `14036f390` | FUN_14036f390 | 289 | 6 | 0 internal callees, 3 branches, 66 instrs |
| `14036f4c0` | FUN_14036f4c0 | 2647 | 14 | 1 internal callees, 39 branches, 562 instrs |
| `14036ff60` | FUN_14036ff60 | 428 | 7 | 1 internal callees, 10 branches, 97 instrs |
| `140370120` | FUN_140370120 | 313 | 3 | 1 internal callees, 2 branches, 65 instrs |
| `140370260` | FUN_140370260 | 259 | 5 | 2 internal callees, 0 branches, 58 instrs |
| `1403703b0` | FUN_1403703b0 | 706 | 11 | 0 internal callees, 7 branches, 154 instrs |
| `140370680` | FUN_140370680 | 706 | 10 | 0 internal callees, 7 branches, 154 instrs |
| `140370950` | FUN_140370950 | 243 | 4 | 0 internal callees, 14 branches, 68 instrs |
| `140370a50` | FUN_140370a50 | 1080 | 1 | 1 internal callees, 7 branches, 240 instrs |
| `140370e90` | FUN_140370e90 | 240 | 2 | 1 internal callees, 0 branches, 53 instrs |
| `140370f90` | FUN_140370f90 | 914 | 3 | 2 internal callees, 7 branches, 214 instrs |
| `1403713b0` | FUN_1403713b0 | 5505 | 2 | 1 internal callees, 10 branches, 1033 instrs |
| `140372940` | FUN_140372940 | 434 | 11 | 8 internal callees, 15 branches, 98 instrs |
| `140372fd0` | FUN_140372fd0 | 208 | 0 | 2 internal callees, 7 branches, 53 instrs |
| `140373150` | FUN_140373150 | 464 | 9 | 0 internal callees, 10 branches, 98 instrs |
| `140373980` | FUN_140373980 | 172 | 7 | 0 internal callees, 0 branches, 35 instrs |
| `140373a40` | FUN_140373a40 | 346 | 2 | 0 internal callees, 3 branches, 71 instrs |
| `140373ba0` | FUN_140373ba0 | 298 | 13 | 0 internal callees, 9 branches, 73 instrs |
| `140374010` | FUN_140374010 | 1337 | 1 | api: FUN_1400a31f0 FUN_14014aa00 FUN_1400a35a0 · text: " skin" |
| `1403758a0` | FUN_1403758a0 | 334 | 9 | 0 internal callees, 9 branches, 82 instrs |
| `140375a80` | FUN_140375a80 | 77 | 0 | 1 internal callees, 2 branches, 22 instrs |
| `140375ae0` | FUN_140375ae0 | 192 | 26 | 0 internal callees, 14 branches, 56 instrs |
| `140375c30` | FUN_140375c30 | 709 | 11 | 0 internal callees, 7 branches, 162 instrs |
| `140375f90` | FUN_140375f90 | 110 | 1 | 0 internal callees, 0 branches, 22 instrs |
| `140376030` | FUN_140376030 | 5605 | 1 | api: FUN_14014aa00 · text: "UpdateInterfaceTime" |
| `140377630` | FUN_140377630 | 362 | 0 | 3 internal callees, 3 branches, 63 instrs |
| `1403777a0` | FUN_1403777a0 | 7029 | 2 | api: FUN_14014aa00 · text: "%4.2f %s" |
| `140379330` | FUN_140379330 | 64 | 0 | text: "Localization not found: "%s" " |
| `140379380` | FUN_140379380 | 81 | 0 | 0 internal callees, 3 branches, 19 instrs |
| `140379480` | FUN_140379480 | 235 | 0 | 2 internal callees, 8 branches, 53 instrs |
| `140379580` | FUN_140379580 | 723 | 1 | api: FUN_14014aa00 · text: "Loading interface " |
| `140379860` | FUN_140379860 | 934 | 1 | api: FUN_14014aa00 · text: "Brushes %i/%i" |
| `14037eeb0` | FUN_14037eeb0 | 5235 | 1 | api: FUN_14014aa00 · text: "%4.2f %s" |
| `140380340` | FUN_140380340 | 1073 | 1 | text: "FPS %2.0f %c" |
| `140380780` | FUN_140380780 | 875 | 1 | api: FUN_14014aa00 |
| `140380b20` | FUN_140380b20 | 473 | 1 | api: FUN_14014aa00 |
| `140380d10` | FUN_140380d10 | 110 | 0 | 3 internal callees, 2 branches, 24 instrs |
| `140380d90` | FUN_140380d90 | 55 | 0 | 0 internal callees, 3 branches, 12 instrs |
| `140380dd0` | FUN_140380dd0 | 136 | 0 | 2 internal callees, 5 branches, 30 instrs |
| `140380e80` | FUN_140380e80 | 86 | 0 | 0 internal callees, 4 branches, 19 instrs |
| `140380ee0` | FUN_140380ee0 | 190 | 0 | 0 internal callees, 13 branches, 44 instrs |
| `140380fb0` | FUN_140380fb0 | 756 | 1 | text: "RenderInterfaceTime" |
| `1403812d0` | FUN_1403812d0 | 55 | 0 | 0 internal callees, 3 branches, 12 instrs |
| `140381310` | FUN_140381310 | 86 | 0 | 0 internal callees, 4 branches, 19 instrs |
| `140381370` | FUN_140381370 | 70 | 0 | 0 internal callees, 3 branches, 16 instrs |
| `140381410` | FUN_140381410 | 307 | 0 | 8 internal callees, 8 branches, 53 instrs |
| `140381550` | FUN_140381550 | 55 | 0 | 0 internal callees, 3 branches, 12 instrs |
| `140381590` | FUN_140381590 | 55 | 0 | 0 internal callees, 3 branches, 12 instrs |
| `1403815d0` | FUN_1403815d0 | 173 | 0 | 1 internal callees, 3 branches, 31 instrs |
| `140381690` | FUN_140381690 | 829 | 2 | api: FUN_14014aa00 |
| `140381a40` | FUN_140381a40 | 55 | 0 | 0 internal callees, 3 branches, 12 instrs |
| `140381a80` | FUN_140381a80 | 55 | 0 | 0 internal callees, 3 branches, 12 instrs |
| `140381b00` | FUN_140381b00 | 55 | 0 | 0 internal callees, 3 branches, 12 instrs |
| `140381b40` | FUN_140381b40 | 177 | 0 | 2 internal callees, 4 branches, 45 instrs |
| `140381c20` | FUN_140381c20 | 1683 | 6 | api: FUN_14014aa00 |
| `1403822d0` | FUN_1403822d0 | 1293 | 7 | api: FUN_14014aa00 |
| `1403827f0` | FUN_1403827f0 | 2603 | 4 | api: FUN_14014aa00 |
| `140383230` | FUN_140383230 | 370 | 3 | api: FUN_14014aa00 · text: "JournalBrowser::SaveJournalFile" |
| `1403833b0` | FUN_1403833b0 | 781 | 2 | api: FUN_14014aa00 · text: "Entry" |
| `1403836f0` | FUN_1403836f0 | 269 | 0 | 7 internal callees, 1 branches, 53 instrs |
| `140383810` | vfunction4 | 197 | 0 | seJournalBrowser ·  |
| `1403838e0` | scalar_deleting_destructor | 2011 | 0 | seJournalBrowser · api: FUN_14014aa00 · text: "Form" |
| `1403840d0` | seJournalBrowser | 177 | 0 | seJournalBrowser ·  |
| `140384190` | FUN_140384190 | 104 | 0 | 2 internal callees, 2 branches, 30 instrs |
| `140384200` | FUN_140384200 | 91 | 1 | 1 internal callees, 2 branches, 29 instrs |
| `140384270` | FUN_140384270 | 831 | 1 | api: FUN_14014aa00 |
| `1403845c0` | FUN_1403845c0 | 2032 | 1 | api: FUN_14014aa00 |
| `140384dd0` | FUN_140384dd0 | 612 | 1 | api: FUN_14014aa00 · text: "Parent" |
| `140387310` | FUN_140387310 | 1841 | 1 | text: "French" |
| `140387a50` | FUN_140387a50 | 1273 | 1 | api: FUN_14014aa00 |
| `140387fa0` | FUN_140387fa0 | 115 | 1896 | 1 internal callees, 3 branches, 32 instrs |
| `140388020` | FUN_140388020 | 654 | 2 | 5 internal callees, 22 branches, 167 instrs |
| `1403882c0` | FUN_1403882c0 | 1121 | 2 | 5 internal callees, 33 branches, 270 instrs |
| `140388730` | FUN_140388730 | 402 | 13 | api: FUN_14014aa00 |
| `1403888d0` | FUN_1403888d0 | 625 | 11 | 1 internal callees, 14 branches, 161 instrs |
| `140388b70` | FUN_140388b70 | 636 | 13 | 1 internal callees, 13 branches, 157 instrs |
| `140388e20` | FUN_140388e20 | 332 | 0 | 1 internal callees, 10 branches, 82 instrs |
| `140388f80` | FUN_140388f80 | 444 | 0 | 1 internal callees, 9 branches, 109 instrs |
| `140389160` | FUN_140389160 | 540 | 1 | 1 internal callees, 11 branches, 133 instrs |
| `1403893b0` | FUN_1403893b0 | 76 | 0 | 1 internal callees, 1 branches, 20 instrs |
| `14038a100` | FUN_14038a100 | 351 | 0 | api: FUN_14014aa00 |
| `14038a270` | FUN_14038a270 | 460 | 0 | text: "TypeAtmoClass" |
| `140395730` | FUN_140395730 | 166 | 3 | 1 internal callees, 8 branches, 50 instrs |
| `1403957e0` | FUN_1403957e0 | 75 | 0 | 1 internal callees, 1 branches, 22 instrs |
| `140395840` | FUN_140395840 | 58 | 0 | 1 internal callees, 0 branches, 16 instrs |
| `1403958c0` | FUN_1403958c0 | 504 | 8 | 3 internal callees, 24 branches, 141 instrs |
| `140395ac0` | FUN_140395ac0 | 196 | 0 | 4 internal callees, 0 branches, 34 instrs |
| `140395b90` | FUN_140395b90 | 32 | 0 | 1 internal callees, 0 branches, 6 instrs |
| `1403975b0` | FUN_1403975b0 | 1257 | 9 | api: FUN_14014aa00 FUN_1400a3850 |
| `140397ab0` | FUN_140397ab0 | 1257 | 1 | api: FUN_14014aa00 FUN_1400a3850 |
| `140398ad0` | FUN_140398ad0 | 78 | 2 | text: "seMusicPlayer::LoadTrack(): Invalid trackIndex (%i) " |
| `140398b30` | FUN_140398b30 | 342 | 4 | 5 internal callees, 13 branches, 87 instrs |
| `140398c90` | FUN_140398c90 | 292 | 0 | 4 internal callees, 14 branches, 79 instrs |
| `140398dc0` | FUN_140398dc0 | 108 | 0 | 2 internal callees, 3 branches, 29 instrs |
| `140398fd0` | FUN_140398fd0 | 115 | 6 | 2 internal callees, 2 branches, 24 instrs |
| `140399270` | FUN_140399270 | 190 | 7 | 2 internal callees, 4 branches, 40 instrs |
| `140399410` | FUN_140399410 | 258 | 0 | 3 internal callees, 12 branches, 68 instrs |
| `140399520` | FUN_140399520 | 348 | 1 | api: FUN_14014aa00 |
| `140399690` | FUN_140399690 | 360 | 2 | text: "seMusicPlayer::LoadTrack(): Invalid trackIndex (%i) " |
| `140399800` | FUN_140399800 | 174 | 0 | 3 internal callees, 10 branches, 46 instrs |
| `1403998c0` | FUN_1403998c0 | 174 | 0 | 3 internal callees, 10 branches, 46 instrs |
| `140399af0` | FUN_140399af0 | 830 | 1 | api: FUN_14014aa00 |
| `140399ee0` | FUN_140399ee0 | 310 | 2 | 1 internal callees, 1 branches, 57 instrs |
| `14039a020` | vfunction11 | 43 | 0 | seMusicPlayer ·  |
| `14039a060` | vfunction7 | 60 | 0 | seMusicPlayer ·  |
| `14039a0b0` | vfunction3 | 64 | 0 | seMusicPlayer ·  |
| `14039a100` | scalar_deleting_destructor | 2855 | 0 | seMusicPlayer · api: FUN_14014aa00 · text: "Track name" |
| `14039ac30` | ~seMusicPlayer | 1160 | 1 | seMusicPlayer · api: FUN_14014aa00 |
| `14039b0c0` | seMusicPlayer | 1075 | 1 | seMusicPlayer ·  · text: "MusicVolume" |
| `14039b500` | FUN_14039b500 | 933 | 1 | api: FUN_14014aa00 · text: "seMusicPlayer::LoadConfig(): Invalid or no file names in the Object ta..." |
| `14039b8b0` | FUN_14039b8b0 | 3327 | 1 | api: FUN_14014aa00 FUN_1400a3850 · text: "seMusicPlayer::LoadConfig(): Unknown Class tag "%s" " |
| `14039c5c0` | FUN_14039c5c0 | 55 | 0 | 0 internal callees, 3 branches, 12 instrs |
| `14039ced0` | FUN_14039ced0 | 2828 | 2 | api: FUN_14014aa00 |
| `14039d9e0` | FUN_14039d9e0 | 49 | 5 | 1 internal callees, 0 branches, 12 instrs |
| `14039da20` | FUN_14039da20 | 7118 | 1 | api: FUN_14014aa00 · text: "%6.4f %s" |
| `14039f600` | FUN_14039f600 | 6457 | 1 | api: FUN_14014aa00 · text: "%4.2f %s" |
| `1403a0f40` | FUN_1403a0f40 | 4041 | 1 | api: FUN_14014aa00 · text: "%4.2f %s" |
| `1403a1f20` | FUN_1403a1f20 | 11631 | 1 | api: FUN_14014aa00 · text: "NONE" |
| `1403a4ca0` | FUN_1403a4ca0 | 5503 | 1 | api: FUN_14014aa00 · text: "%4.2f %s" |
| `1403a6230` | FUN_1403a6230 | 8468 | 1 | api: FUN_14014aa00 · text: "%4.2f %s" |
| `1403a8350` | FUN_1403a8350 | 10513 | 1 | api: FUN_14014aa00 · text: "%6.4f %s" |
| `1403aac80` | FUN_1403aac80 | 13805 | 1 | api: FUN_14014aa00 · text: "%4.2f %s" |
| `1403ae280` | FUN_1403ae280 | 12435 | 1 | api: FUN_14014aa00 · text: "[Fe/H] = " |
| `1403b1320` | FUN_1403b1320 | 6543 | 1 | api: FUN_14014aa00 · text: "[Fe/H] = " |
| `1403b2cc0` | FUN_1403b2cc0 | 4571 | 1 | api: FUN_14014aa00 · text: "%8.6f %s" |
| `1403b3eb0` | FUN_1403b3eb0 | 5474 | 1 | api: FUN_14014aa00 · text: "%8.6f %s" |
| `1403b5420` | FUN_1403b5420 | 7100 | 1 | api: FUN_14014aa00 · text: "%8.6f %s" |
| `1403b6ff0` | FUN_1403b6ff0 | 10317 | 2 | api: FUN_14014aa00 · text: "  (ShipID " |
| `1403b9860` | FUN_1403b9860 | 27807 | 2 | api: FUN_14014aa00 · text: "  (ID = " |
| `1403c0520` | FUN_1403c0520 | 8984 | 2 | api: FUN_14014aa00 · text: "  (ID = " |
| `1403c2860` | FUN_1403c2860 | 7638 | 2 | api: FUN_14014aa00 · text: "  (ID = " |
| `1403c4660` | FUN_1403c4660 | 7573 | 2 | api: FUN_14014aa00 · text: "  (ID = " |
| `1403c6420` | FUN_1403c6420 | 8181 | 2 | api: FUN_14014aa00 · text: "  (ID = " |
| `1403c8440` | FUN_1403c8440 | 3237 | 2 | api: FUN_14014aa00 · text: "LabelPos (%1.5f, %1.5f)" |
| `1403c9100` | FUN_1403c9100 | 77 | 0 | text: "ERROR" |
| `1403c9160` | FUN_1403c9160 | 82 | 2 | 1 internal callees, 3 branches, 22 instrs |
| `1403c91c0` | FUN_1403c91c0 | 130 | 52 | 3 internal callees, 0 branches, 36 instrs |
| `1403c9250` | FUN_1403c9250 | 381 | 4 | api: FUN_14014aa00 |
| `1403c93e0` | FUN_1403c93e0 | 400 | 205 | api: FUN_14014aa00 |
| `1403c9580` | FUN_1403c9580 | 58 | 2 | 0 internal callees, 2 branches, 14 instrs |
| `1403c9600` | FUN_1403c9600 | 112 | 0 | 1 internal callees, 2 branches, 33 instrs |
| `1403c9680` | FUN_1403c9680 | 3787 | 2 | api: FUN_14014aa00 |
| `1403ca590` | FUN_1403ca590 | 79 | 1 | 0 internal callees, 3 branches, 19 instrs |
| `1403ca610` | FUN_1403ca610 | 202 | 3 | 8 internal callees, 10 branches, 58 instrs |
| `1403ca710` | FUN_1403ca710 | 75 | 2 | 1 internal callees, 1 branches, 20 instrs |
| `1403ca760` | FUN_1403ca760 | 319 | 2 | 5 internal callees, 3 branches, 61 instrs |
| `1403ca8b0` | FUN_1403ca8b0 | 1941 | 0 | api: FUN_1400a3d30 FUN_14014aa00 · text: "se://" |
| `1403cb060` | FUN_1403cb060 | 357 | 0 | api: FUN_14014aa00 |
| `1403cb1d0` | FUN_1403cb1d0 | 917 | 0 | api: FUN_14014aa00 · text: "<a href="" |
| `1403cb570` | FUN_1403cb570 | 917 | 0 | api: FUN_14014aa00 · text: "[url=" |
| `1403cb910` | FUN_1403cb910 | 226 | 0 | api: FUN_14014aa00 |
| `1403cba00` | FUN_1403cba00 | 157 | 0 | 2 internal callees, 9 branches, 46 instrs |
| `1403cbab0` | FUN_1403cbab0 | 727 | 0 | api: FUN_14014aa00 · text: "Going to URL: "%s" " |
| `1403cbd90` | FUN_1403cbd90 | 642 | 1 | api: FUN_14014aa00 |
| `1403cc020` | FUN_1403cc020 | 358 | 1 | 6 internal callees, 11 branches, 68 instrs |
| `1403cc190` | FUN_1403cc190 | 789 | 0 | api: FUN_14014aa00 |
| `1403cc4b0` | FUN_1403cc4b0 | 313 | 0 | 5 internal callees, 0 branches, 56 instrs |
| `1403cc5f0` | FUN_1403cc5f0 | 341 | 2 | api: FUN_14014aa00 |
| `1403cc750` | FUN_1403cc750 | 1153 | 0 | api: FUN_14014aa00 |
| `1403ccbe0` | FUN_1403ccbe0 | 881 | 3 | api: FUN_14014aa00 |
| `1403ccf80` | FUN_1403ccf80 | 155 | 3 | 2 internal callees, 2 branches, 36 instrs |
| `1403cd030` | FUN_1403cd030 | 76 | 1 | 2 internal callees, 1 branches, 19 instrs |
| `1403cd090` | FUN_1403cd090 | 219 | 2 | 3 internal callees, 4 branches, 45 instrs |
| `1403cd180` | FUN_1403cd180 | 180 | 2 | 3 internal callees, 1 branches, 39 instrs |
| `1403cd240` | FUN_1403cd240 | 341 | 3 | 10 internal callees, 10 branches, 73 instrs |
| `1403cd3a0` | FUN_1403cd3a0 | 1352 | 1 | api: FUN_14014aa00 |
| `1403cd900` | FUN_1403cd900 | 174 | 0 | 2 internal callees, 5 branches, 36 instrs |
| `1403cd9c0` | FUN_1403cd9c0 | 884 | 0 | api: FUN_14014aa00 |
| `1403cdd40` | FUN_1403cdd40 | 376 | 0 | 3 internal callees, 6 branches, 74 instrs |
| `1403cdec0` | FUN_1403cdec0 | 312 | 3 | api: FUN_14014aa00 · text: "Deleting image "%s" " |
| `1403cedb0` | FUN_1403cedb0 | 1230 | 1 | api: FUN_14014aa00 · text: "Galaxy number shift detected: location Id changed from %d to %d: " |
| `1403cf290` | vfunction4 | 47 | 0 | sePlacesBrowser ·  |
| `1403cf2d0` | vfunction5 | 328 | 0 | sePlacesBrowser ·  |
| `1403cf480` | FUN_1403cf480 | 2805 | 5 | api: FUN_14014aa00 |
| `1403cff90` | FUN_1403cff90 | 344 | 0 | 3 internal callees, 14 branches, 84 instrs |
| `1403d00f0` | FUN_1403d00f0 | 447 | 8 | api: FUN_14014aa00 · text: "Saving locations file "%s" " |
| `1403d02c0` | FUN_1403d02c0 | 1174 | 2 | api: FUN_14014aa00 · text: "Place" |
| `1403d0760` | FUN_1403d0760 | 98 | 2 | 1 internal callees, 1 branches, 20 instrs |
| `1403d07d0` | FUN_1403d07d0 | 191 | 0 | 1 internal callees, 6 branches, 44 instrs |
| `1403d08a0` | vfunction14 | 326 | 0 | sePlacesBrowser · api: FUN_14014aa00 · text: "featured" |
| `1403d09f0` | vfunction13 | 604 | 0 | sePlacesBrowser · api: FUN_14014aa00 · text: "modal" |
| `1403d0c60` | vfunction7 | 113 | 0 | sePlacesBrowser ·  |
| `1403d0ce0` | vfunction6 | 36 | 0 | sePlacesBrowser ·  |
| `1403d0d10` | vfunction2 | 62 | 0 | sePlacesBrowser ·  |
| `1403d0d60` | scalar_deleting_destructor | 4411 | 0 | sePlacesBrowser · api: FUN_14014aa00 · text: "Gallery 0" |
| `1403d1eb0` | seMenu | 694 | 1 | seMenu ·  |
| `1403d2170` | FUN_1403d2170 | 81 | 1 | 3 internal callees, 1 branches, 17 instrs |
| `1403d21d0` | FUN_1403d21d0 | 25 | 0 | 2 internal callees, 0 branches, 5 instrs |
| `1403d2240` | FUN_1403d2240 | 313 | 0 | 5 internal callees, 0 branches, 56 instrs |
| `1403d2380` | FUN_1403d2380 | 458 | 2 | api: FUN_14014aa00 · text: "Location updated: "%s" " |
| `1403d2560` | FUN_1403d2560 | 1535 | 9 | 19 internal callees, 28 branches, 297 instrs |
| `1403d2b70` | FUN_1403d2b70 | 1139 | 2 | api: FUN_14014aa00 |
| `1403d2ff0` | FUN_1403d2ff0 | 82 | 0 | 1 internal callees, 1 branches, 24 instrs |
| `1403d3050` | FUN_1403d3050 | 317 | 4 | 6 internal callees, 5 branches, 65 instrs |
| `1403d31a0` | FUN_1403d31a0 | 3699 | 3 | api: FUN_14014aa00 · text: "qx=%1.7g&qy=%1.7g&qz=%1.7g&qw=%1.7g&u=%1.5g&m=%i&s=%1.5g&f=%i&e=%1.5g" |
| `1403d4040` | FUN_1403d4040 | 48 | 0 | 2 internal callees, 2 branches, 19 instrs |
| `1403d4080` | FUN_1403d4080 | 3193 | 4 | api: FUN_1400a3b40 FUN_1400a3850 FUN_14014aa00 · text: "se://" |
| `1403d4d10` | FUN_1403d4d10 | 3638 | 2 | api: FUN_14014aa00 · text: "Place "" |
| `1403d5b70` | FUN_1403d5b70 | 55 | 0 | 2 internal callees, 2 branches, 20 instrs |
| `1403d5bb0` | FUN_1403d5bb0 | 1251 | 4 | api: FUN_14014aa00 · text: "Parent" |
| `1403d60a0` | FUN_1403d60a0 | 861 | 1 | api: FUN_14014aa00 · text: "Place" |
| `1403d6410` | FUN_1403d6410 | 791 | 4 | api: FUN_14014aa00 |
| `1403d6740` | FUN_1403d6740 | 753 | 1 | api: FUN_14014aa00 |
| `1403d6a40` | FUN_1403d6a40 | 304 | 4 | 0 internal callees, 4 branches, 55 instrs |
| `1403d6b80` | FUN_1403d6b80 | 356 | 4 | 1 internal callees, 0 branches, 59 instrs |
| `1403d6cf0` | vfunction11 | 148 | 0 | sePlacesBrowser ·  |
| `1403d6d90` | FUN_1403d6d90 | 32 | 0 | 2 internal callees, 0 branches, 6 instrs |
| `1403d6dc0` | FUN_1403d6dc0 | 154 | 0 | 2 internal callees, 0 branches, 32 instrs |
| `1403d6e60` | vfunction3 | 376 | 0 | sePlacesBrowser ·  |
| `1403d6fe0` | FUN_1403d6fe0 | 135 | 4 | 1 internal callees, 1 branches, 30 instrs |
| `1403d7070` | FUN_1403d7070 | 165 | 0 | 1 internal callees, 3 branches, 38 instrs |
| `1403d7140` | FUN_1403d7140 | 198 | 0 | 1 internal callees, 1 branches, 33 instrs |
| `1403d7210` | FUN_1403d7210 | 54 | 1 | 0 internal callees, 2 branches, 13 instrs |
| `1403d7340` | FUN_1403d7340 | 3705 | 4 | 1 internal callees, 43 branches, 509 instrs |
| `1403d81f0` | FUN_1403d81f0 | 541 | 0 | api: FUN_14014aa00 |
| `1403d84d0` | FUN_1403d84d0 | 2742 | 1 | 7 internal callees, 40 branches, 458 instrs |
| `1403d8f90` | FUN_1403d8f90 | 460 | 1 | api: FUN_14014aa00 |
| `1403d9170` | FUN_1403d9170 | 74 | 0 | 2 internal callees, 0 branches, 17 instrs |
| `1403d91c0` | FUN_1403d91c0 | 253 | 0 | 5 internal callees, 4 branches, 49 instrs |
| `1403d92d0` | FUN_1403d92d0 | 534 | 0 | 8 internal callees, 10 branches, 102 instrs |
| `1403d94f0` | FUN_1403d94f0 | 237 | 0 | 5 internal callees, 5 branches, 45 instrs |
| `1403d95f0` | FUN_1403d95f0 | 324 | 0 | 6 internal callees, 4 branches, 56 instrs |
| `1403d9740` | FUN_1403d9740 | 1565 | 1 | 3 internal callees, 20 branches, 291 instrs |
| `1403d9d70` | FUN_1403d9d70 | 1811 | 3 | text: "PosPolar.z (dist)" |
| `1403da490` | FUN_1403da490 | 707 | 0 | 2 internal callees, 33 branches, 151 instrs |
| `1403da760` | FUN_1403da760 | 701 | 5 | 0 internal callees, 0 branches, 145 instrs |
| `1403daa60` | FUN_1403daa60 | 239 | 0 | api: FUN_14014aa00 |
| `1403dab60` | FUN_1403dab60 | 91 | 0 | 2 internal callees, 2 branches, 18 instrs |
| `1403dabd0` | FUN_1403dabd0 | 487 | 1 | api: FUN_14014aa00 |
| `1403dadc0` | FUN_1403dadc0 | 242 | 0 | 4 internal callees, 6 branches, 52 instrs |
| `1403daec0` | FUN_1403daec0 | 1964 | 3 | 4 internal callees, 33 branches, 370 instrs |
| `1403db680` | FUN_1403db680 | 132 | 0 | 1 internal callees, 4 branches, 31 instrs |
| `1403db710` | FUN_1403db710 | 553 | 8 | 6 internal callees, 15 branches, 99 instrs |
| `1403db940` | FUN_1403db940 | 64 | 0 | 3 internal callees, 0 branches, 13 instrs |
| `1403db990` | FUN_1403db990 | 89 | 1 | 0 internal callees, 1 branches, 13 instrs |
| `1403dbbf0` | FUN_1403dbbf0 | 118 | 0 | 2 internal callees, 2 branches, 30 instrs |
| `1403dbc70` | FUN_1403dbc70 | 238 | 0 | 2 internal callees, 9 branches, 53 instrs |
| `1403dbd70` | FUN_1403dbd70 | 544 | 1 | 3 internal callees, 12 branches, 101 instrs |
| `1403dbfa0` | FUN_1403dbfa0 | 18862 | 3 | 21 internal callees, 38 branches, 3193 instrs |
| `1403e09a0` | FUN_1403e09a0 | 966 | 0 | api: FUN_14014aa00 |
| `1403e0d70` | FUN_1403e0d70 | 234 | 1 | api: FUN_14014aa00 |
| `1403e0e70` | FUN_1403e0e70 | 758 | 2 | api: FUN_14014aa00 |
| `1403e11a0` | FUN_1403e11a0 | 59 | 0 | 1 internal callees, 1 branches, 14 instrs |
| `1403e11f0` | FUN_1403e11f0 | 111 | 0 | 1 internal callees, 0 branches, 20 instrs |
| `1403e13a0` | FUN_1403e13a0 | 677 | 0 | api: FUN_14014aa00 |
| `1403e1650` | FUN_1403e1650 | 267 | 3 | 4 internal callees, 5 branches, 53 instrs |
| `1403e1770` | FUN_1403e1770 | 67 | 0 | 3 internal callees, 0 branches, 12 instrs |
| `1403e17d0` | FUN_1403e17d0 | 189 | 0 | 1 internal callees, 5 branches, 35 instrs |
| `1403e18a0` | vfunction4 | 116 | 0 | sePlanetEditor ·  |
| `1403e1920` | vfunction7 | 144 | 0 | sePlanetEditor ·  |
| `1403e19c0` | vfunction6 | 757 | 0 | sePlanetEditor · api: FUN_14014aa00 |
| `1403e1cc0` | vfunction3 | 93 | 0 | sePlanetEditor ·  |
| `1403e1d30` | vfunction2 | 3 | 0 | sePlanetEditor ·  |
| `1403e9d90` | ~sePlanetEditor | 5912 | 1 | sePlanetEditor · api: FUN_14014aa00 |
| `1403eb4b0` | sePlanetEditor | 4791 | 1 | sePlanetEditor ·  |
| `1403ec770` | FUN_1403ec770 | 122 | 0 | text: "seLoader::AddUpdateTask(): Another update task is already requested " |
| `1403ec7f0` | vfunction17 | 42 | 0 | sePlanetEditor ·  |
| `1403ec820` | vfunction11 | 43 | 0 | sePlanetEditor ·  |
| `1403ec860` | FUN_1403ec860 | 1344 | 3 | api: FUN_14014aa00 |
| `1403ecdb0` | FUN_1403ecdb0 | 103 | 2 | 3 internal callees, 0 branches, 22 instrs |
| `1403ece20` | FUN_1403ece20 | 728 | 0 | api: FUN_14014aa00 |
| `1403ed100` | FUN_1403ed100 | 159 | 0 | 2 internal callees, 11 branches, 43 instrs |
| `1403ed1b0` | FUN_1403ed1b0 | 407 | 0 | 3 internal callees, 17 branches, 92 instrs |
| `1403ed350` | FUN_1403ed350 | 340 | 0 | 6 internal callees, 12 branches, 73 instrs |
| `1403ed4b0` | FUN_1403ed4b0 | 97 | 0 | 2 internal callees, 6 branches, 28 instrs |
| `1403ed520` | FUN_1403ed520 | 262 | 0 | 4 internal callees, 7 branches, 54 instrs |
| `1403ed630` | FUN_1403ed630 | 200 | 2 | 3 internal callees, 10 branches, 44 instrs |
| `1403ed890` | FUN_1403ed890 | 2095 | 11 | api: FUN_14014aa00 |
| `1403ee0d0` | vfunction5 | 1185 | 0 | seShipsManager ·  |
| `1403ee5a0` | vfunction7 | 94 | 0 | seShipsManager ·  |
| `1403ee610` | FUN_1403ee610 | 342 | 0 | 10 internal callees, 9 branches, 75 instrs |
| `1403ee770` | vfunction6 | 45 | 0 | seShipsManager ·  |
| `1403ee7b0` | vfunction3 | 326 | 0 | seShipsManager ·  |
| `1403ee900` | scalar_deleting_destructor | 2904 | 0 | seShipsManager · api: FUN_14014aa00 · text: "Ships form" |
| `1403ef460` | seShipsManagerCheatsDialog | 790 | 1 | seShipsManagerCheatsDialog ·  |
| `1403f0480` | FUN_1403f0480 | 315 | 0 | 3 internal callees, 11 branches, 69 instrs |
| `1403f05d0` | FUN_1403f05d0 | 297 | 0 | 4 internal callees, 6 branches, 64 instrs |
| `1403f0700` | FUN_1403f0700 | 470 | 0 | 1 internal callees, 21 branches, 115 instrs |
| `1403f08e0` | FUN_1403f08e0 | 163 | 0 | 2 internal callees, 3 branches, 34 instrs |
| `1403f0990` | FUN_1403f0990 | 160 | 0 | 1 internal callees, 4 branches, 35 instrs |
| `1403f0a40` | FUN_1403f0a40 | 803 | 5 | api: FUN_14014aa00 |
| `1403f0d70` | FUN_1403f0d70 | 875 | 3 | api: FUN_14014aa00 |
| `1403f10f0` | FUN_1403f10f0 | 828 | 3 | api: FUN_14014aa00 |
| `1403f1440` | FUN_1403f1440 | 2138 | 1 | api: FUN_14014aa00 |
| `1403f1cb0` | vfunction5 | 217 | 0 | seShipsManagerBuildDialog ·  |
| `1403f1d90` | vfunction4 | 35 | 0 | seShipsManagerBuildDialog ·  |
| `1403f1dc0` | vfunction6 | 41 | 0 | seShipsManagerBuildDialog ·  |
| `1403f1df0` | vfunction7 | 15 | 0 | seShipsManagerBuildDialog ·  |
| `1403f1e10` | vfunction3 | 258 | 0 | seShipsManagerBuildDialog ·  |
| `1403f1f20` | scalar_deleting_destructor | 2782 | 0 | seShipsManagerBuildDialog · api: FUN_14014aa00 · text: "Pack form" |
| `1403f2a10` | ~seShipsManagerBuildDialog | 889 | 1 | seShipsManagerBuildDialog · api: FUN_14014aa00 |
| `1403f2d90` | seShipsManagerBuildDialog | 371 | 0 | seShipsManagerBuildDialog ·  |
| `1403f3610` | FUN_1403f3610 | 456 | 0 | 2 internal callees, 27 branches, 130 instrs |
| `1403f37e0` | FUN_1403f37e0 | 454 | 0 | 2 internal callees, 27 branches, 129 instrs |
| `1403f39b0` | FUN_1403f39b0 | 230 | 0 | 1 internal callees, 12 branches, 65 instrs |
| `1403f3aa0` | FUN_1403f3aa0 | 228 | 0 | 1 internal callees, 12 branches, 64 instrs |
| `1403f3b90` | FUN_1403f3b90 | 368 | 0 | 2 internal callees, 19 branches, 103 instrs |
| `1403f3d10` | FUN_1403f3d10 | 368 | 0 | 2 internal callees, 19 branches, 103 instrs |
| `1403f3e90` | FUN_1403f3e90 | 230 | 0 | 1 internal callees, 12 branches, 65 instrs |
| `1403f3f80` | FUN_1403f3f80 | 228 | 0 | 1 internal callees, 12 branches, 64 instrs |
| `1403f4070` | FUN_1403f4070 | 368 | 0 | 2 internal callees, 19 branches, 103 instrs |
| `1403f41f0` | FUN_1403f41f0 | 368 | 0 | 2 internal callees, 19 branches, 103 instrs |
| `1403f44d0` | vfunction5 | 83 | 0 | seShipsManagerCheatsDialog ·  |
| `1403f4530` | vfunction6 | 42 | 0 | seShipsManagerCheatsDialog ·  |
| `1403f4560` | vfunction3 | 172 | 0 | seShipsManagerCheatsDialog ·  |
| `1403f4620` | scalar_deleting_destructor | 922 | 0 | seShipsManagerCheatsDialog · api: FUN_14014aa00 |
| `1403f49c0` | FUN_1403f49c0 | 146 | 0 | 2 internal callees, 11 branches, 41 instrs |
| `1403f4a60` | FUN_1403f4a60 | 510 | 0 | 9 internal callees, 10 branches, 89 instrs |
| `1403f4c70` | FUN_1403f4c70 | 136 | 0 | 4 internal callees, 6 branches, 31 instrs |
| `1403f4d00` | FUN_1403f4d00 | 91 | 0 | api: FUN_14014aa00 |
| `1403f4d70` | FUN_1403f4d70 | 56 | 0 | 2 internal callees, 1 branches, 12 instrs |
| `1403f4db0` | vfunction5 | 7932 | 0 | seShipEditor · api: FUN_14014aa00 · text: "+0.1" |
| `1403f6d80` | FUN_1403f6d80 | 2700 | 6 | 8 internal callees, 26 branches, 521 instrs |
| `1403f7840` | FUN_1403f7840 | 45 | 0 | 3 internal callees, 1 branches, 15 instrs |
| `1403f78c0` | FUN_1403f78c0 | 239 | 0 | api: FUN_14014aa00 |
| `1403f79c0` | FUN_1403f79c0 | 450 | 4 | api: FUN_14014aa00 |
| `1403f7b90` | FUN_1403f7b90 | 521 | 5 | api: FUN_14014aa00 |
| `1403f7da0` | FUN_1403f7da0 | 571 | 5 | 4 internal callees, 4 branches, 108 instrs |
| `1403f7ff0` | FUN_1403f7ff0 | 1184 | 3 | 6 internal callees, 13 branches, 219 instrs |
| `1403f84a0` | FUN_1403f84a0 | 409 | 5 | 3 internal callees, 4 branches, 79 instrs |
| `1403f8640` | FUN_1403f8640 | 401 | 8 | 6 internal callees, 1 branches, 72 instrs |
| `1403f87e0` | FUN_1403f87e0 | 622 | 0 | api: FUN_14014aa00 |
| `1403f8a60` | FUN_1403f8a60 | 244 | 0 | 2 internal callees, 7 branches, 49 instrs |
| `1403f8b60` | FUN_1403f8b60 | 418 | 0 | 2 internal callees, 6 branches, 83 instrs |
| `1403f8d10` | FUN_1403f8d10 | 4148 | 3 | api: FUN_14014aa00 · text: "%1.5g" |
| `1403f9d60` | FUN_1403f9d60 | 462 | 3 | api: FUN_14014aa00 |
| `1403f9f40` | FUN_1403f9f40 | 466 | 2 | api: FUN_14014aa00 |
| `1403fa120` | FUN_1403fa120 | 573 | 2 | api: FUN_14014aa00 |
| `1403fa370` | FUN_1403fa370 | 1172 | 2 | api: FUN_14014aa00 |
| `1403fab10` | FUN_1403fab10 | 563 | 0 | api: FUN_14014aa00 |
| `1403fad50` | FUN_1403fad50 | 597 | 1 | 7 internal callees, 24 branches, 137 instrs |
| `1403fafb0` | FUN_1403fafb0 | 654 | 0 | text: " copy" |
| `1403fb250` | FUN_1403fb250 | 725 | 0 | api: FUN_14014aa00 |
| `1403fb530` | FUN_1403fb530 | 584 | 0 | text: "New engine" |
| `1403fb780` | FUN_1403fb780 | 793 | 0 | api: FUN_14014aa00 |
| `1403fbab0` | vfunction6 | 757 | 0 | seShipEditor · api: FUN_14014aa00 |
| `1403fbdb0` | vfunction4 | 68 | 0 | seShipEditor ·  |
| `1403fbe00` | vfunction3 | 210 | 0 | seShipEditor ·  |
| `1403fbee0` | scalar_deleting_destructor | 16979 | 0 | seShipEditor · api: FUN_14014aa00 · text: "Form" |
| `140400140` | seShipEditor | 1275 | 1 | seShipEditor ·  |
| `140400660` | vfunction17 | 22 | 0 | seShipEditor ·  |
| `140400680` | vfunction11 | 31 | 0 | seShipEditor ·  |
| `1404006a0` | vfunction5 | 3943 | 0 | seSpacecraftHUD ·  · text: "Mode: Force Orbit" |
| `140401680` | FUN_140401680 | 287 | 0 | 4 internal callees, 15 branches, 69 instrs |
| `1404017b0` | vfunction7 | 64 | 0 | seSpacecraftHUD ·  |
| `140401800` | FUN_140401800 | 39 | 0 | 1 internal callees, 0 branches, 11 instrs |
| `140401830` | FUN_140401830 | 122 | 0 | 1 internal callees, 9 branches, 36 instrs |
| `1404018b0` | FUN_1404018b0 | 5654 | 1 | api: FUN_14014aa00 · text: "%4.2f %s" |
| `140402ef0` | FUN_140402ef0 | 6877 | 3 | api: FUN_14014aa00 · text: "%4.2f %s" |
| `140404a00` | FUN_140404a00 | 1302 | 1 | text: "%i%s" |
| `140404f20` | FUN_140404f20 | 2113 | 2 | text: "% i%s" |
| `1404065e0` | vfunction3 | 61 | 0 | seSpacecraftHUD ·  |
| `140406630` | scalar_deleting_destructor | 4341 | 0 | seSpacecraftHUD · api: FUN_14014aa00 · text: "Ship control panel" |
| `140407730` | seSpacecraftDockingDialog | 610 | 1 | seSpacecraftDockingDialog ·  |
| `1404079a0` | FUN_1404079a0 | 1741 | 2 | api: FUN_14014aa00 |
| `140408080` | FUN_140408080 | 655 | 3 | 4 internal callees, 10 branches, 129 instrs |
| `140408320` | FUN_140408320 | 538 | 1 | 1 internal callees, 4 branches, 93 instrs |
| `140408540` | FUN_140408540 | 45 | 0 | 1 internal callees, 1 branches, 10 instrs |
| `140408580` | FUN_140408580 | 95 | 0 | 4 internal callees, 3 branches, 25 instrs |
| `1404085f0` | FUN_1404085f0 | 435 | 0 | 8 internal callees, 14 branches, 94 instrs |
| `1404087b0` | vfunction5 | 332 | 3 | seSpacecraftDockingDialog ·  |
| `140408910` | vfunction3 | 45 | 0 | seSpacecraftDockingDialog ·  |
| `140408950` | scalar_deleting_destructor | 954 | 0 | seSpacecraftDockingDialog · api: FUN_14014aa00 |
| `140408d20` | seSpacecraftDockingDialog | 117 | 0 | seSpacecraftDockingDialog ·  |
| `140408e40` | FUN_140408e40 | 1337 | 0 | 8 internal callees, 15 branches, 236 instrs |
| `140409380` | FUN_140409380 | 199 | 0 | 2 internal callees, 3 branches, 37 instrs |
| `140409450` | FUN_140409450 | 190 | 0 | 3 internal callees, 5 branches, 36 instrs |
| `140409520` | FUN_140409520 | 109 | 1 | 4 internal callees, 3 branches, 22 instrs |
| `1404095a0` | FUN_1404095a0 | 184 | 1 | 4 internal callees, 6 branches, 37 instrs |
| `140409660` | FUN_140409660 | 116 | 0 | 5 internal callees, 5 branches, 27 instrs |
| `1404096e0` | FUN_1404096e0 | 613 | 0 | api: FUN_14014aa00 |
| `140409950` | FUN_140409950 | 549 | 0 | api: FUN_14014aa00 |
| `140409b80` | FUN_140409b80 | 80 | 0 | 3 internal callees, 1 branches, 18 instrs |
| `140409ca0` | FUN_140409ca0 | 82 | 0 | 2 internal callees, 3 branches, 17 instrs |
| `140409d00` | FUN_140409d00 | 82 | 0 | 2 internal callees, 3 branches, 17 instrs |
| `140409d60` | FUN_140409d60 | 87 | 0 | 3 internal callees, 2 branches, 19 instrs |
| `140409dc0` | FUN_140409dc0 | 87 | 0 | 3 internal callees, 2 branches, 19 instrs |
| `140409e20` | FUN_140409e20 | 87 | 0 | 3 internal callees, 2 branches, 19 instrs |
| `140409e80` | FUN_140409e80 | 87 | 0 | 3 internal callees, 2 branches, 19 instrs |
| `140409ee0` | FUN_140409ee0 | 87 | 0 | 3 internal callees, 2 branches, 19 instrs |
| `140409f40` | FUN_140409f40 | 87 | 0 | 3 internal callees, 2 branches, 19 instrs |
| `140409fa0` | FUN_140409fa0 | 87 | 0 | 3 internal callees, 2 branches, 19 instrs |
| `14040a0a0` | FUN_14040a0a0 | 131 | 0 | 1 internal callees, 3 branches, 22 instrs |
| `14040a130` | FUN_14040a130 | 213 | 0 | 2 internal callees, 10 branches, 42 instrs |
| `14040a210` | FUN_14040a210 | 148 | 0 | 2 internal callees, 7 branches, 27 instrs |
| `14040a2b0` | FUN_14040a2b0 | 97 | 0 | 1 internal callees, 4 branches, 16 instrs |
| `14040a360` | FUN_14040a360 | 268 | 6 | 6 internal callees, 2 branches, 47 instrs |
| `14040a480` | FUN_14040a480 | 257 | 6 | 6 internal callees, 3 branches, 47 instrs |
| `14040a590` | FUN_14040a590 | 16114 | 1 | api: FUN_14014aa00 · text: "%4.2f %s" |
| `14040e4a0` | vfunction6 | 67 | 0 | seSpacecraftHUD ·  |
| `14040e4f0` | FUN_14040e4f0 | 60 | 0 | 1 internal callees, 3 branches, 16 instrs |
| `14040e540` | vfunction17 | 22 | 0 | seSolarSystemBrowser ·  |
| `14040e560` | vfunction18 | 30 | 0 | seSolarSystemBrowser ·  |
| `14040e590` | vfunction5 | 340 | 0 | seSolarSystemBrowser ·  |
| `14040e6f0` | FUN_14040e6f0 | 760 | 3 | 3 internal callees, 35 branches, 160 instrs |
| `14040ffd0` | FUN_14040ffd0 | 42 | 0 | 2 internal callees, 0 branches, 12 instrs |
| `140410020` | FUN_140410020 | 144 | 0 | 0 internal callees, 0 branches, 36 instrs |
| `1404100c0` | FUN_1404100c0 | 114 | 0 | 2 internal callees, 3 branches, 28 instrs |
| `140410160` | FUN_140410160 | 137 | 0 | 1 internal callees, 3 branches, 32 instrs |
| `140410230` | FUN_140410230 | 561 | 2 | 7 internal callees, 31 branches, 149 instrs |
| `140410470` | FUN_140410470 | 525 | 2 | 4 internal callees, 20 branches, 129 instrs |
| `140410690` | FUN_140410690 | 843 | 1 | 2 internal callees, 27 branches, 169 instrs |
| `140410a50` | FUN_140410a50 | 880 | 1 | 0 internal callees, 29 branches, 191 instrs |
| `140410dd0` | FUN_140410dd0 | 2354 | 7 | 9 internal callees, 78 branches, 525 instrs |
| `140411710` | FUN_140411710 | 203 | 3 | 1 internal callees, 5 branches, 45 instrs |
| `1404117f0` | FUN_1404117f0 | 179 | 2 | 0 internal callees, 9 branches, 38 instrs |
| `1404118b0` | FUN_1404118b0 | 1796 | 2 | api: FUN_14014aa00 |
| `140411fd0` | FUN_140411fd0 | 3947 | 2 | api: FUN_14014aa00 · text: "%1.0f %s" |
| `140412f80` | FUN_140412f80 | 503 | 3 | 3 internal callees, 25 branches, 110 instrs |
| `140413180` | FUN_140413180 | 463 | 4 | 3 internal callees, 27 branches, 117 instrs |
| `140413360` | FUN_140413360 | 359 | 2 | 3 internal callees, 28 branches, 103 instrs |
| `1404134d0` | FUN_1404134d0 | 246 | 0 | 2 internal callees, 20 branches, 75 instrs |
| `1404135d0` | vfunction3 | 751 | 0 | seSolarSystemBrowser ·  |
| `1404138d0` | vfunction2 | 12 | 0 | seSolarSystemBrowser ·  |
| `1404138f0` | scalar_deleting_destructor | 3359 | 0 | seSolarSystemBrowser · api: FUN_14014aa00 · text: "Table" |
| `140414620` | ~seSolarSystemBrowser | 740 | 1 | seSolarSystemBrowser · api: FUN_14014aa00 |
| `140414910` | seSolarSystemBrowser | 408 | 0 | seSolarSystemBrowser ·  |
| `140414ab0` | FUN_140414ab0 | 124 | 0 | 2 internal callees, 4 branches, 27 instrs |
| `140414b60` | FUN_140414b60 | 502 | 5 | 3 internal callees, 27 branches, 125 instrs |
| `140414d60` | FUN_140414d60 | 169 | 4 | 2 internal callees, 1 branches, 41 instrs |
| `140414e10` | vfunction7 | 62 | 0 | seStarBrowser ·  |
| `140414e60` | vfunction5 | 750 | 0 | seStarBrowser ·  |
| `140415160` | FUN_140415160 | 292 | 2 | 4 internal callees, 4 branches, 54 instrs |
| `140415290` | FUN_140415290 | 330 | 0 | text: "seStarBrowser::CreateSystem(): Error creating planetary system " |
| `1404153e0` | FUN_1404153e0 | 292 | 4 | api: FUN_14014aa00 · text: "%1.5g" |
| `140415510` | FUN_140415510 | 318 | 3 | api: FUN_14014aa00 · text: "%s: %i/%i/%i" |
| `140415660` | FUN_140415660 | 488 | 2 | 0 internal callees, 0 branches, 107 instrs |
| `140415850` | FUN_140415850 | 141 | 0 | 4 internal callees, 6 branches, 37 instrs |
| `140415910` | FUN_140415910 | 1002 | 5 | 1 internal callees, 32 branches, 175 instrs |
| `140415d50` | FUN_140415d50 | 462 | 3 | 0 internal callees, 10 branches, 117 instrs |
| `140415f30` | FUN_140415f30 | 66 | 0 | 1 internal callees, 2 branches, 18 instrs |
| `140415f80` | seContainer<seStarBrowser,void_(__cdecl_seStarBrowser::*)(void)___ptr64>_Constructor_or_Destructor | 734 | 0 | seContainer<seStarBrowser,void_(__cdecl_seStarBrowser::*)(void)___ptr64> · api: FUN_14014aa00 · text: "NearStars.txt" |
| `140416270` | FUN_140416270 | 1303 | 0 | api: FUN_14014aa00 · text: "Class        Distance        Luminosity      App.magn      Mult  Plan ..." |
| `1404167a0` | FUN_1404167a0 | 35 | 0 | 3 internal callees, 0 branches, 10 instrs |
| `1404167d0` | FUN_1404167d0 | 99 | 4 | 0 internal callees, 3 branches, 22 instrs |
| `140416890` | FUN_140416890 | 3445 | 2 | api: FUN_14014aa00 |
| `140417640` | FUN_140417640 | 1326 | 5 | 1 internal callees, 130 branches, 347 instrs |
| `140417b80` | FUN_140417b80 | 645 | 1 | 4 internal callees, 2 branches, 164 instrs |
| `140417e10` | FUN_140417e10 | 1582 | 2 | api: FUN_14014aa00 |
| `140418450` | FUN_140418450 | 637 | 3 | 7 internal callees, 24 branches, 143 instrs |
| `140418710` | FUN_140418710 | 267 | 0 | 3 internal callees, 12 branches, 69 instrs |
| `140418830` | FUN_140418830 | 367 | 7 | 1 internal callees, 11 branches, 89 instrs |
| `140418a10` | FUN_140418a10 | 782 | 1 | 5 internal callees, 29 branches, 176 instrs |
| `140418d30` | FUN_140418d30 | 3213 | 8 | api: FUN_14014aa00 · text: "%4.2f %s" |
| `1404199d0` | vfunction4 | 100 | 0 | seStarBrowser ·  |
| `140419a40` | scalar_deleting_destructor | 5209 | 0 | seStarBrowser · api: FUN_14014aa00 · text: "Radius edit" |
| `14041aea0` | FUN_14041aea0 | 207 | 0 | 4 internal callees, 0 branches, 38 instrs |
| `14041aff0` | ~seStarBrowser | 1472 | 1 | seStarBrowser · api: FUN_14014aa00 |
| `14041b5c0` | seStarBrowser | 710 | 1 | seStarBrowser ·  |
| `14041b890` | FUN_14041b890 | 28 | 0 | 1 internal callees, 0 branches, 9 instrs |
| `14041b8c0` | FUN_14041b8c0 | 40 | 0 | 2 internal callees, 0 branches, 11 instrs |
| `14041b8f0` | FUN_14041b8f0 | 3007 | 2 | 1 internal callees, 109 branches, 663 instrs |
| `14041c560` | FUN_14041c560 | 3064 | 2 | 2 internal callees, 138 branches, 666 instrs |
| `14041d160` | FUN_14041d160 | 264 | 2 | 0 internal callees, 13 branches, 53 instrs |
| `14041d2b0` | FUN_14041d2b0 | 264 | 2 | 0 internal callees, 13 branches, 53 instrs |
| `14041d400` | vfunction5 | 1994 | 0 | seStarBrowserFilterDialog ·  |
| `14041dbd0` | FUN_14041dbd0 | 510 | 2 | api: FUN_14014aa00 |
| `14041dde0` | vfunction4 | 3320 | 0 | seStarBrowserFilterDialog · api: FUN_14014aa00 |
| `14041eae0` | FUN_14041eae0 | 3119 | 1 | api: FUN_14014aa00 |
| `14041f720` | FUN_14041f720 | 3119 | 1 | api: FUN_14014aa00 |
| `140420360` | FUN_140420360 | 121 | 2 | 3 internal callees, 0 branches, 22 instrs |
| `1404203e0` | scalar_deleting_destructor | 23477 | 0 | seStarBrowserFilterDialog · api: FUN_14014aa00 · text: "System's main star SpecClass" |
| `140426660` | vfunction11 | 27 | 0 | seStarBrowser ·  |
| `140426680` | FUN_140426680 | 106 | 0 | 1 internal callees, 5 branches, 33 instrs |
| `1404266f0` | FUN_1404266f0 | 474 | 2 | api: FUN_14014aa00 |
| `1404268e0` | FUN_1404268e0 | 76 | 0 | 1 internal callees, 2 branches, 20 instrs |
| `140426940` | FUN_140426940 | 76 | 0 | 1 internal callees, 2 branches, 20 instrs |
| `1404269a0` | FUN_1404269a0 | 209 | 0 | api: FUN_1400a3850 |
| `140426a80` | FUN_140426a80 | 84 | 8 | 1 internal callees, 3 branches, 23 instrs |
| `140426ae0` | FUN_140426ae0 | 745 | 1 | 5 internal callees, 28 branches, 195 instrs |
| `140426de0` | FUN_140426de0 | 266 | 0 | api: FUN_1400a3850 |
| `140426f20` | FUN_140426f20 | 33 | 0 | text: "% 4.2f %s" |
| `140426f50` | FUN_140426f50 | 33 | 0 | text: "% 4.2f %s" |
| `140426f80` | FUN_140426f80 | 3726 | 12 | api: FUN_14014aa00 · text: "%*.*lf" |
| `140427e30` | FUN_140427e30 | 465 | 2 | text: "%1.1f %s" |
| `140428010` | FUN_140428010 | 27 | 0 | 1 internal callees, 0 branches, 9 instrs |
| `140428040` | FUN_140428040 | 256 | 0 | text: "-%02i:%02i:%02i.%02i" |
| `140428150` | FUN_140428150 | 188 | 3 | 2 internal callees, 4 branches, 51 instrs |
| `140428220` | FUN_140428220 | 83 | 0 | text: "true" |
| `140428280` | FUN_140428280 | 160 | 3 | text: "%*.*f" |
| `140428330` | FUN_140428330 | 129 | 0 | 2 internal callees, 1 branches, 30 instrs |
| `1404283c0` | FUN_1404283c0 | 129 | 0 | 2 internal callees, 1 branches, 30 instrs |
| `140428450` | FUN_140428450 | 283 | 0 | 2 internal callees, 11 branches, 81 instrs |
| `140428580` | FUN_140428580 | 307 | 29 | 0 internal callees, 15 branches, 86 instrs |
| `1404286c0` | FUN_1404286c0 | 726 | 1 | 1 internal callees, 24 branches, 156 instrs |
| `1404289a0` | FUN_1404289a0 | 176 | 0 | 2 internal callees, 2 branches, 47 instrs |
| `140428a60` | FUN_140428a60 | 225 | 3 | text: "%1.0f %sF" |
| `140428b50` | FUN_140428b50 | 262 | 6 | text: "%1.3g %s" |
| `140428c60` | FUN_140428c60 | 145 | 8 | text: "%4.2f%s" |
| `140428d00` | FUN_140428d00 | 145 | 1 | text: "%4.2f%s" |
| `140428da0` | FUN_140428da0 | 37 | 0 | text: "%4.2f %s" |
| `140428dd0` | FUN_140428dd0 | 212 | 2 | 4 internal callees, 2 branches, 53 instrs |
| `140428eb0` | FUN_140428eb0 | 1471 | 1 | 3 internal callees, 66 branches, 513 instrs |
| `140429480` | FUN_140429480 | 40 | 0 | 1 internal callees, 1 branches, 11 instrs |
| `1404294b0` | FUN_1404294b0 | 915 | 3 | api: FUN_14014aa00 |
| `140429850` | FUN_140429850 | 319 | 4 | 0 internal callees, 23 branches, 105 instrs |
| `1404299a0` | FUN_1404299a0 | 40 | 0 | 1 internal callees, 1 branches, 11 instrs |
| `1404299d0` | FUN_1404299d0 | 40 | 0 | 1 internal callees, 1 branches, 11 instrs |
| `140429a00` | FUN_140429a00 | 530 | 3 | api: FUN_14014aa00 |
| `140429c20` | FUN_140429c20 | 471 | 8 | 2 internal callees, 16 branches, 116 instrs |
| `140429e00` | FUN_140429e00 | 57 | 0 | text: "%4.2f %s" |
| `140429e40` | FUN_140429e40 | 317 | 18 | text: "-%1i%s%02i" |
| `140429f90` | FUN_140429f90 | 293 | 4 | text: "-%i%s%02i%s%02i.%02i%s = %f" |
| `14042a0c0` | FUN_14042a0c0 | 289 | 4 | text: "-%i%s%02i%s%02i.%02i%s = %f" |
| `14042a1f0` | FUN_14042a1f0 | 241 | 6 | text: "%5.3f %s" |
| `14042a2f0` | FUN_14042a2f0 | 1554 | 29 | api: FUN_14014aa00 · text: "%1.5g" |
| `14042a920` | FUN_14042a920 | 1191 | 15 | api: FUN_14014aa00 · text: "%*.*g" |
| `14042ade0` | FUN_14042ade0 | 626 | 3 | api: FUN_14014aa00 · text: "%1.5g" |
| `14042b060` | FUN_14042b060 | 573 | 7 | api: FUN_14014aa00 · text: "%1.5g" |
| `14042b2b0` | FUN_14042b2b0 | 406 | 7 | text: "%1.3g %s" |
| `14042b450` | FUN_14042b450 | 27 | 1 | 1 internal callees, 0 branches, 9 instrs |
| `14042b480` | FUN_14042b480 | 1534 | 11 | api: FUN_14014aa00 · text: "% 4.2f %s" |
| `14042ba90` | FUN_14042ba90 | 1534 | 8 | api: FUN_14014aa00 · text: "% 4.2f %s" |
| `14042c0a0` | FUN_14042c0a0 | 161 | 2 | text: "(%5.3f %5.3f %5.3f)" |
| `14042c150` | FUN_14042c150 | 870 | 116 | 2 internal callees, 39 branches, 180 instrs |
| `14042c4c0` | FUN_14042c4c0 | 407 | 1 | text: "%g %s" |
| `14042c660` | FUN_14042c660 | 1554 | 2 | api: FUN_14014aa00 · text: "%1.5g" |
| `14042cc90` | FUN_14042cc90 | 1522 | 3 | api: FUN_14014aa00 · text: "%1.5g" |
| `14042d2a0` | FUN_14042d2a0 | 50 | 0 | text: "%6.4f %s" |
| `14042d2e0` | FUN_14042d2e0 | 57 | 0 | text: "%1.0f %s" |
| `14042d320` | FUN_14042d320 | 50 | 0 | text: "%1.0f %s" |
| `14042d3e0` | FUN_14042d3e0 | 439 | 5 | api: FUN_14014aa00 |
| `14042d5d0` | FUN_14042d5d0 | 769 | 4 | api: FUN_1400a3d30 FUN_14014aa00 |
| `14042d8e0` | FUN_14042d8e0 | 90 | 3 | 2 internal callees, 2 branches, 20 instrs |
| `14042d940` | FUN_14042d940 | 1483 | 19 | 3 internal callees, 30 branches, 382 instrs |
| `14042df20` | FUN_14042df20 | 1054 | 3 | 1 internal callees, 1 branches, 308 instrs |
| `14042e350` | FUN_14042e350 | 148 | 69 | text: "%1.5g" |
| `14042e3f0` | FUN_14042e3f0 | 431 | 3 | 2 internal callees, 9 branches, 84 instrs |
| `14042e5b0` | FUN_14042e5b0 | 88 | 0 | 1 internal callees, 3 branches, 22 instrs |
| `14042e610` | FUN_14042e610 | 128 | 0 | 0 internal callees, 6 branches, 37 instrs |
| `14042e6a0` | FUN_14042e6a0 | 1604 | 2 | 8 internal callees, 55 branches, 373 instrs |
| `14042ecf0` | FUN_14042ecf0 | 130 | 6 | text: "%1.9lg" |
| `14042ed80` | FUN_14042ed80 | 148 | 11 | text: "%*.*lg" |
| `14042ee20` | FUN_14042ee20 | 148 | 7 | text: "%*.*g" |
| `14042eec0` | FUN_14042eec0 | 289 | 3 | text: "-%i%s%02i%s%02i.%02i%s" |
| `14042eff0` | FUN_14042eff0 | 262 | 7 | text: "%1.3g %s" |
| `14042f150` | FUN_14042f150 | 179 | 0 | 0 internal callees, 6 branches, 47 instrs |
| `14042f210` | FUN_14042f210 | 274 | 2 | 1 internal callees, 1 branches, 84 instrs |
| `14042f330` | FUN_14042f330 | 177 | 0 | 1 internal callees, 13 branches, 58 instrs |
| `14042f3f0` | FUN_14042f3f0 | 54 | 0 | 1 internal callees, 2 branches, 17 instrs |
| `14042f430` | FUN_14042f430 | 1667 | 4 | api: FUN_14014aa00 · text: "false" |
| `14042fac0` | FUN_14042fac0 | 1713 | 13 | api: FUN_14014aa00 · text: "%1.3g" |
| `140430180` | FUN_140430180 | 1710 | 13 | api: FUN_14014aa00 · text: "%1.9lg" |
| `140430840` | FUN_140430840 | 1707 | 4 | api: FUN_14014aa00 |
| `140430f00` | FUN_140430f00 | 1707 | 4 | api: FUN_14014aa00 |
| `1404315c0` | FUN_1404315c0 | 58 | 2 | 0 internal callees, 3 branches, 18 instrs |
| `140431600` | FUN_140431600 | 217 | 0 | api: FUN_1400a3850 |
| `1404316e0` | FUN_1404316e0 | 299 | 7 | 0 internal callees, 19 branches, 95 instrs |
| `140431820` | FUN_140431820 | 1745 | 1 | 0 internal callees, 70 branches, 564 instrs |
| `140431f00` | FUN_140431f00 | 1852 | 12 | 3 internal callees, 71 branches, 590 instrs |
| `140432650` | FUN_140432650 | 129 | 1 | text: "%*.*lf" |
| `1404326e0` | FUN_1404326e0 | 193 | 4 | text: "-%02i:%02i" |
| `1404327f0` | FUN_1404327f0 | 166 | 17 | text: "(%5.3f %5.3f %5.3f)" |
| `140432910` | FUN_140432910 | 213 | 0 | 4 internal callees, 2 branches, 54 instrs |
| `1404329f0` | FUN_1404329f0 | 737 | 40 | 2 internal callees, 31 branches, 152 instrs |
| `140432ce0` | FUN_140432ce0 | 1115 | 15 | api: FUN_14014aa00 |
| `140433150` | FUN_140433150 | 555 | 2 | api: FUN_14014aa00 · text: "%*.*g" |
| `140433390` | FUN_140433390 | 134 | 40 | text: "%1.5g" |
| `140433420` | FUN_140433420 | 277 | 26 | text: "-%i%s%02i%s%02i.%02i%s" |
| `140433540` | FUN_140433540 | 50 | 15 | text: "%4.2f %s" |
| `140433580` | FUN_140433580 | 33 | 3 | text: "%4.2f %s" |
| `1404335b0` | FUN_1404335b0 | 33 | 0 | text: "%4.2f %s" |
| `1404335e0` | FUN_1404335e0 | 148 | 10 | text: "%1.5g" |
| `140433680` | FUN_140433680 | 73 | 2 | 0 internal callees, 5 branches, 23 instrs |
| `1404336d0` | FUN_1404336d0 | 333 | 40 | text: "-%1i%s%02i" |
| `140433880` | FUN_140433880 | 90 | 107 | 2 internal callees, 2 branches, 20 instrs |
| `140433930` | FUN_140433930 | 1262 | 1 | api: FUN_14014aa00 · text: "%4.2f %s" |
| `140433e30` | FUN_140433e30 | 159 | 2 | 0 internal callees, 14 branches, 52 instrs |
| `140433ee0` | FUN_140433ee0 | 54 | 1 | 1 internal callees, 2 branches, 17 instrs |
| `140433f20` | FUN_140433f20 | 143 | 10 | 1 internal callees, 8 branches, 44 instrs |
| `140433fc0` | FUN_140433fc0 | 143 | 1 | 1 internal callees, 8 branches, 44 instrs |
| `140434060` | FUN_140434060 | 362 | 3 | api: FUN_14014aa00 |
| `140434270` | FUN_140434270 | 198 | 0 | api: FUN_1400a3950 |
| `140434340` | FUN_140434340 | 246 | 0 | text: "-%i%s%02i%s%02i%s" |
| `140434440` | FUN_140434440 | 210 | 0 | text: "-%i:%02i:%02i" |
| `140434520` | FUN_140434520 | 230 | 2 | text: " %lf:%lf:%lf " |
| `140434610` | FUN_140434610 | 257 | 0 | text: "-%i%s%02i%s%02i%s" |
| `140434720` | FUN_140434720 | 225 | 0 | text: "-%i:%02i:%02i" |
| `140434810` | FUN_140434810 | 180 | 3 | 2 internal callees, 6 branches, 52 instrs |
| `1404348d0` | FUN_1404348d0 | 129 | 0 | 2 internal callees, 1 branches, 30 instrs |
| `140434960` | FUN_140434960 | 129 | 9 | 2 internal callees, 1 branches, 30 instrs |
| `1404349f0` | FUN_1404349f0 | 86 | 1 | text: "false" |
| `140434a50` | FUN_140434a50 | 144 | 2 | text: "(%1.9lg %1.9lg %1.9lg)" |
| `140434af0` | FUN_140434af0 | 144 | 2 | text: "(%f %f %f)" |
| `140434b90` | FUN_140434b90 | 681 | 1 | api: FUN_14014aa00 |
| `140434ea0` | FUN_140434ea0 | 354 | 1 | api: FUN_1400a3950 |
| `140435010` | FUN_140435010 | 161 | 2 | 1 internal callees, 13 branches, 54 instrs |
| `1404350c0` | FUN_1404350c0 | 281 | 18 | api: FUN_1400a3950 |
| `1404351e0` | FUN_1404351e0 | 126 | 33 | 3 internal callees, 3 branches, 33 instrs |
| `140435270` | FUN_140435270 | 145 | 12 | text: "%*.*f" |
| `140435310` | FUN_140435310 | 129 | 76 | 2 internal callees, 1 branches, 30 instrs |
| `1404353a0` | FUN_1404353a0 | 131 | 6 | text: "%0*d" |
| `140435430` | FUN_140435430 | 218 | 60 | 2 internal callees, 6 branches, 57 instrs |
| `140435520` | FUN_140435520 | 84 | 34 | 1 internal callees, 3 branches, 23 instrs |
| `140435580` | FUN_140435580 | 220 | 4 | 4 internal callees, 8 branches, 63 instrs |
| `140435670` | FUN_140435670 | 1041 | 9 | api: FUN_1400a3b40 FUN_14014aa00 |
| `140435ab0` | FUN_140435ab0 | 134 | 36 | text: "%1.9lg" |
| `140435b40` | FUN_140435b40 | 787 | 5 | api: FUN_1400a3d30 FUN_14014aa00 |
| `140435e60` | FUN_140435e60 | 1023 | 5 | api: FUN_1400a3d30 FUN_14014aa00 |
| `140436270` | FUN_140436270 | 144 | 298 | text: "%1.3g" |
| `140436330` | FUN_140436330 | 4860 | 6 | api: FUN_14014aa00 |
| `140437650` | FUN_140437650 | 1733 | 3 | 23 internal callees, 54 branches, 380 instrs |
| `140437d60` | FUN_140437d60 | 1787 | 1 | text: "PassPreviewTime" |
| `140439820` | FUN_140439820 | 2051 | 1 | text: "seFBO::Unbind" |
| `14043a030` | FUN_14043a030 | 1619 | 1 | 24 internal callees, 17 branches, 302 instrs |
| `14043a690` | FUN_14043a690 | 1541 | 1 | 20 internal callees, 15 branches, 284 instrs |
| `14043aca0` | FUN_14043aca0 | 747 | 0 | api: FUN_14014aa00 |
| `14043afa0` | FUN_14043afa0 | 1038 | 1 | 4 internal callees, 5 branches, 205 instrs |
| `14043b430` | FUN_14043b430 | 127 | 0 | 2 internal callees, 0 branches, 20 instrs |
| `14043b550` | FUN_14043b550 | 2528 | 1 | api: FUN_14014aa00 · text: "seDatabase::SetLocalDbFileModified(): Local database entry "%s" has in..." |
| `14043bf40` | FUN_14043bf40 | 174 | 3 | 1 internal callees, 0 branches, 22 instrs |
| `14043c6a0` | vfunction5 | 136 | 0 | seWiki ·  |
| `14043c730` | vfunction7 | 43 | 0 | seWiki ·  |
| `14043c770` | vfunction4 | 36 | 0 | seWiki ·  |
| `14043c7a0` | vfunction2 | 12 | 0 | seWiki ·  |
| `14043c7c0` | scalar_deleting_destructor | 5228 | 0 | seWiki · api: FUN_14014aa00 · text: "Object name" |
| `14043dc40` | seWikiExportDialog | 895 | 1 | seWikiExportDialog ·  |
| `14043dfd0` | FUN_14043dfd0 | 1086 | 1 | api: FUN_14014aa00 |
| `14043e420` | FUN_14043e420 | 541 | 0 | api: FUN_14014aa00 |
| `14043e750` | seContainer<seWikiExportDialog,void_(__cdecl_seWikiExportDialog::*)(void)___ptr64>_Constructor_or_Destructor | 795 | 0 | seContainer<seWikiExportDialog,void_(__cdecl_seWikiExportDialog::*)(void)___ptr64> · api: FUN_14014aa00 |
| `14043ea80` | seContainer<seWikiExportDialog,void_(__cdecl_seWikiExportDialog::*)(void)___ptr64>_Constructor_or_Destructor | 802 | 0 | seContainer<seWikiExportDialog,void_(__cdecl_seWikiExportDialog::*)(void)___ptr64> · api: FUN_14014aa00 |
| `14043edb0` | scalar_deleting_destructor | 1197 | 0 | seWikiExportDialog · api: FUN_14014aa00 · text: "File name edit" |
| `14043f290` | FUN_14043f290 | 53 | 0 | 0 internal callees, 2 branches, 14 instrs |
| `14043f2d0` | FUN_14043f2d0 | 169 | 4 | 2 internal callees, 1 branches, 41 instrs |
| `14043f380` | FUN_14043f380 | 1109 | 1 | 2 internal callees, 18 branches, 268 instrs |
| `14043f7e0` | FUN_14043f7e0 | 631 | 5 | 2 internal callees, 0 branches, 149 instrs |
| `14043fa60` | FUN_14043fa60 | 110 | 0 | 1 internal callees, 0 branches, 30 instrs |
| `14043fae0` | FUN_14043fae0 | 67 | 0 | 2 internal callees, 0 branches, 18 instrs |
| `14043fb30` | FUN_14043fb30 | 61 | 0 | 1 internal callees, 0 branches, 16 instrs |
| `14043fb80` | FUN_14043fb80 | 553 | 67 | 1 internal callees, 10 branches, 155 instrs |
| `14043fdb0` | FUN_14043fdb0 | 166 | 1 | 0 internal callees, 0 branches, 45 instrs |
| `140440020` | FUN_140440020 | 501 | 8 | 0 internal callees, 9 branches, 124 instrs |
| `140440220` | FUN_140440220 | 128 | 0 | 2 internal callees, 0 branches, 30 instrs |
| `1404402f0` | FUN_1404402f0 | 67 | 1 | 1 internal callees, 0 branches, 17 instrs |
| `140440340` | FUN_140440340 | 163 | 6 | 0 internal callees, 0 branches, 43 instrs |
| `1404403f0` | FUN_1404403f0 | 89 | 0 | 2 internal callees, 1 branches, 24 instrs |
| `140440450` | FUN_140440450 | 520 | 4 | 1 internal callees, 10 branches, 132 instrs |
| `140440660` | FUN_140440660 | 253 | 266 | 1 internal callees, 3 branches, 64 instrs |
| `140440770` | FUN_140440770 | 24 | 1 | 0 internal callees, 2 branches, 10 instrs |
| `140440790` | FUN_140440790 | 143 | 289 | 0 internal callees, 3 branches, 35 instrs |
| `140440840` | FUN_140440840 | 1426 | 4 | 0 internal callees, 56 branches, 366 instrs |
| `140440e60` | FUN_140440e60 | 247 | 4 | 0 internal callees, 6 branches, 61 instrs |
| `140441030` | FUN_140441030 | 76 | 0 | 1 internal callees, 0 branches, 19 instrs |
| `1404410e0` | FUN_1404410e0 | 78 | 0 | 1 internal callees, 2 branches, 23 instrs |
| `140441140` | FUN_140441140 | 430 | 2 | 3 internal callees, 0 branches, 95 instrs |
| `140441300` | FUN_140441300 | 212 | 0 | 3 internal callees, 5 branches, 52 instrs |
| `1404415a0` | FUN_1404415a0 | 372 | 7 | 1 internal callees, 4 branches, 89 instrs |
| `140441720` | FUN_140441720 | 203 | 2 | 0 internal callees, 0 branches, 43 instrs |
| `140441800` | FUN_140441800 | 86 | 0 | 1 internal callees, 0 branches, 16 instrs |
| `140441860` | FUN_140441860 | 385 | 6 | 5 internal callees, 4 branches, 89 instrs |
| `1404419f0` | FUN_1404419f0 | 353 | 0 | 5 internal callees, 2 branches, 80 instrs |
| `140441b80` | FUN_140441b80 | 317 | 8 | 3 internal callees, 5 branches, 69 instrs |
| `140441cd0` | FUN_140441cd0 | 56 | 0 | 1 internal callees, 1 branches, 16 instrs |
| `140441d10` | FUN_140441d10 | 451 | 11 | 0 internal callees, 0 branches, 101 instrs |
| `140441f00` | FUN_140441f00 | 325 | 0 | 1 internal callees, 9 branches, 92 instrs |
| `140442050` | FUN_140442050 | 324 | 5 | 1 internal callees, 9 branches, 92 instrs |
| `1404421a0` | FUN_1404421a0 | 39 | 0 | 1 internal callees, 0 branches, 9 instrs |
| `1404421d0` | FUN_1404421d0 | 104 | 0 | 1 internal callees, 2 branches, 27 instrs |
| `140442240` | FUN_140442240 | 101 | 0 | 1 internal callees, 1 branches, 26 instrs |
| `140442340` | FUN_140442340 | 59 | 3 | 0 internal callees, 3 branches, 17 instrs |
| `140442400` | FUN_140442400 | 55 | 0 | 1 internal callees, 0 branches, 13 instrs |
| `140442460` | FUN_140442460 | 191 | 2 | 0 internal callees, 5 branches, 51 instrs |
| `140442530` | FUN_140442530 | 226 | 2 | 0 internal callees, 7 branches, 62 instrs |
| `140442620` | FUN_140442620 | 47 | 0 | 0 internal callees, 0 branches, 10 instrs |
| `140442660` | FUN_140442660 | 47 | 0 | 0 internal callees, 0 branches, 10 instrs |
| `140442700` | FUN_140442700 | 220 | 2 | 1 internal callees, 8 branches, 55 instrs |
| `1404427f0` | FUN_1404427f0 | 265 | 2 | 1 internal callees, 11 branches, 72 instrs |
| `140442ab0` | FUN_140442ab0 | 55 | 0 | 1 internal callees, 1 branches, 16 instrs |
| `140442b00` | FUN_140442b00 | 591 | 4 | 1 internal callees, 21 branches, 129 instrs |
| `140442e80` | FUN_140442e80 | 468 | 0 | 2 internal callees, 13 branches, 126 instrs |
| `140443060` | FUN_140443060 | 57 | 3 | 0 internal callees, 3 branches, 17 instrs |
| `1404430c0` | FUN_1404430c0 | 115 | 0 | 1 internal callees, 2 branches, 25 instrs |
| `140443140` | FUN_140443140 | 115 | 0 | 1 internal callees, 2 branches, 25 instrs |
| `1404431c0` | FUN_1404431c0 | 49 | 0 | api: FUN_14014aa00 |
| `1404432c0` | FUN_1404432c0 | 157 | 0 | 3 internal callees, 0 branches, 34 instrs |
| `1404433a0` | FUN_1404433a0 | 241 | 5 | 0 internal callees, 7 branches, 60 instrs |
| `1404434a0` | FUN_1404434a0 | 306 | 2 | 1 internal callees, 6 branches, 64 instrs |
| `1404435e0` | FUN_1404435e0 | 472 | 3 | 1 internal callees, 14 branches, 104 instrs |
| `140443910` | FUN_140443910 | 48 | 7 | 0 internal callees, 1 branches, 15 instrs |
| `140443980` | FUN_140443980 | 91 | 3 | 1 internal callees, 0 branches, 24 instrs |
| `140443a30` | FUN_140443a30 | 149 | 0 | 2 internal callees, 0 branches, 33 instrs |
| `140443ad0` | FUN_140443ad0 | 279 | 4 | 3 internal callees, 7 branches, 64 instrs |
| `140443bf0` | FUN_140443bf0 | 46 | 0 | 1 internal callees, 0 branches, 11 instrs |
| `140443c30` | FUN_140443c30 | 279 | 52 | 0 internal callees, 6 branches, 67 instrs |
| `140443d50` | FUN_140443d50 | 451 | 69 | 0 internal callees, 0 branches, 101 instrs |
| `140443f20` | FUN_140443f20 | 100 | 4 | 1 internal callees, 0 branches, 27 instrs |
| `140443fc0` | FUN_140443fc0 | 8 | 3 | 0 internal callees, 0 branches, 3 instrs |
| `140443fd0` | FUN_140443fd0 | 382 | 383 | 4 internal callees, 10 branches, 86 instrs |
| `140444220` | FUN_140444220 | 83 | 2 | 0 internal callees, 2 branches, 22 instrs |
| `140444320` | FUN_140444320 | 17 | 4 | 0 internal callees, 2 branches, 8 instrs |
| `140444350` | FUN_140444350 | 127 | 7 | 1 internal callees, 0 branches, 26 instrs |
| `1404443e0` | FUN_1404443e0 | 26 | 0 | 1 internal callees, 0 branches, 6 instrs |
| `140444430` | FUN_140444430 | 164 | 11 | 0 internal callees, 10 branches, 43 instrs |
| `1404444e0` | FUN_1404444e0 | 33 | 0 | 1 internal callees, 0 branches, 8 instrs |
| `140444510` | FUN_140444510 | 291 | 8 | 3 internal callees, 7 branches, 69 instrs |
| `1404446b0` | FUN_1404446b0 | 399 | 4 | 3 internal callees, 0 branches, 84 instrs |
| `140444850` | FUN_140444850 | 56 | 58 | 0 internal callees, 0 branches, 12 instrs |
| `140444890` | FUN_140444890 | 144 | 7 | 2 internal callees, 0 branches, 34 instrs |
| `140444930` | FUN_140444930 | 96 | 1 | 1 internal callees, 1 branches, 24 instrs |
| `1404449a0` | FUN_1404449a0 | 96 | 1 | 1 internal callees, 1 branches, 24 instrs |
| `140444a80` | FUN_140444a80 | 144 | 0 | 2 internal callees, 0 branches, 34 instrs |
| `140444b20` | FUN_140444b20 | 216 | 13 | 3 internal callees, 6 branches, 54 instrs |
| `140444c30` | FUN_140444c30 | 375 | 4 | 0 internal callees, 20 branches, 97 instrs |
| `140444dc0` | FUN_140444dc0 | 864 | 20 | 2 internal callees, 9 branches, 167 instrs |
| `140445130` | FUN_140445130 | 96 | 0 | 2 internal callees, 1 branches, 23 instrs |
| `1404451b0` | FUN_1404451b0 | 960 | 3 | 3 internal callees, 15 branches, 219 instrs |
| `140445580` | FUN_140445580 | 2246 | 2 | 3 internal callees, 34 branches, 462 instrs |
| `140445e50` | FUN_140445e50 | 547 | 1 | 1 internal callees, 14 branches, 132 instrs |
| `140446080` | FUN_140446080 | 1604 | 1 | 4 internal callees, 33 branches, 356 instrs |
| `1404466d0` | FUN_1404466d0 | 374 | 2 | 1 internal callees, 10 branches, 88 instrs |
| `140446850` | FUN_140446850 | 672 | 2 | 2 internal callees, 11 branches, 155 instrs |
| `140446b00` | FUN_140446b00 | 734 | 0 | 1 internal callees, 11 branches, 165 instrs |
| `140446df0` | FUN_140446df0 | 326 | 0 | 1 internal callees, 6 branches, 81 instrs |
| `140446f40` | FUN_140446f40 | 77 | 0 | api: operator_new |
| `140446fa0` | FUN_140446fa0 | 44 | 0 | api: FUN_14014aa00 |
| `140446fe0` | FUN_140446fe0 | 44 | 0 | api: FUN_14014aa00 |
| `140447130` | FUN_140447130 | 926 | 1 | api: FUN_14014aa00 · text: "ParticleUniforms" |
| `140447a60` | FUN_140447a60 | 1614 | 1 | 3 internal callees, 28 branches, 359 instrs |
| `1404480c0` | FUN_1404480c0 | 117 | 1 | 0 internal callees, 3 branches, 27 instrs |
| `140448310` | FUN_140448310 | 45 | 0 | api: FUN_14014aa00 |
| `140448350` | FUN_140448350 | 218 | 0 | 1 internal callees, 3 branches, 50 instrs |
| `140448430` | FUN_140448430 | 45 | 0 | api: FUN_14014aa00 |
| `140448500` | FUN_140448500 | 2534 | 1 | text: "Earth" |
| `140448ef0` | FUN_140448ef0 | 663 | 2 | 4 internal callees, 19 branches, 145 instrs |
| `140449190` | FUN_140449190 | 768 | 2 | 6 internal callees, 12 branches, 149 instrs |
| `1404494a0` | FUN_1404494a0 | 949 | 1 | 9 internal callees, 27 branches, 196 instrs |
| `140449860` | FUN_140449860 | 837 | 1 | 7 internal callees, 26 branches, 176 instrs |
| `140449bb0` | FUN_140449bb0 | 186 | 3 | 3 internal callees, 7 branches, 47 instrs |
| `140449c70` | FUN_140449c70 | 842 | 1 | 2 internal callees, 44 branches, 195 instrs |
| `140449fc0` | FUN_140449fc0 | 132 | 0 | 1 internal callees, 2 branches, 34 instrs |
| `14044a050` | FUN_14044a050 | 261 | 3 | 2 internal callees, 5 branches, 63 instrs |
| `14044a190` | FUN_14044a190 | 572 | 1 | api: FUN_14014aa00 |
| `14044a3e0` | FUN_14044a3e0 | 72 | 2 | 0 internal callees, 1 branches, 20 instrs |
| `14044a430` | FUN_14044a430 | 142 | 2 | 0 internal callees, 1 branches, 27 instrs |
| `14044a570` | FUN_14044a570 | 254 | 5 | 6 internal callees, 6 branches, 52 instrs |
| `14044a680` | FUN_14044a680 | 208 | 0 | 1 internal callees, 9 branches, 61 instrs |
| `14044d920` | FUN_14044d920 | 372 | 5 | 1 internal callees, 10 branches, 90 instrs |
| `14044ef50` | FUN_14044ef50 | 109 | 0 | 2 internal callees, 5 branches, 34 instrs |
| `14044efd0` | FUN_14044efd0 | 109 | 0 | 2 internal callees, 5 branches, 34 instrs |
| `140451710` | FUN_140451710 | 1134 | 2 | text: "RadiusGround" |
| `140451c10` | FUN_140451c10 | 84 | 1 | 0 internal callees, 1 branches, 19 instrs |
| `140451c70` | FUN_140451c70 | 389 | 2 | api: FUN_14014aa00 · text: "seAtmosphereModel::Init(): Body "%s" has unknown atmosphere model "%s"..." |
| `140453af0` | FUN_140453af0 | 2258 | 2 | api: FUN_14014aa00 |
| `1404543d0` | FUN_1404543d0 | 4205 | 2 | 5 internal callees, 83 branches, 800 instrs |
| `140455650` | sePartVBO | 60 | 0 | sePartVBO ·  |
| `1404557a0` | FUN_1404557a0 | 110 | 3 | 1 internal callees, 1 branches, 25 instrs |
| `140455c60` | FUN_140455c60 | 239 | 3 | text: "seFBO::Unbind" |
| `140455d60` | FUN_140455d60 | 6715 | 1 | api: FUN_14014aa00 · text: "%1.0f %s" |
| `140457820` | FUN_140457820 | 558 | 1 | 3 internal callees, 19 branches, 117 instrs |
| `140458e70` | FUN_140458e70 | 765 | 1 | 0 internal callees, 33 branches, 159 instrs |
| `140459860` | FUN_140459860 | 474 | 4 | 0 internal callees, 18 branches, 104 instrs |
| `140459a40` | FUN_140459a40 | 478 | 0 | 3 internal callees, 22 branches, 105 instrs |
| `140459c50` | FUN_140459c50 | 770 | 2 | 1 internal callees, 12 branches, 189 instrs |
| `140459f80` | FUN_140459f80 | 679 | 2 | 0 internal callees, 9 branches, 157 instrs |
| `14045a230` | FUN_14045a230 | 813 | 3 | 1 internal callees, 12 branches, 189 instrs |
| `14045a570` | FUN_14045a570 | 384 | 4 | 0 internal callees, 1 branches, 72 instrs |
| `14045a700` | FUN_14045a700 | 149 | 0 | 4 internal callees, 5 branches, 38 instrs |
| `14045a7a0` | FUN_14045a7a0 | 767 | 4 | 5 internal callees, 30 branches, 195 instrs |
| `14045aab0` | FUN_14045aab0 | 441 | 2 | 4 internal callees, 17 branches, 114 instrs |
| `14045ac80` | FUN_14045ac80 | 50 | 0 | 1 internal callees, 1 branches, 13 instrs |
| `14045c090` | FUN_14045c090 | 221 | 0 | text: "seSolarSysRenderList::Init(): Error creating arrays " |
| `14045c180` | FUN_14045c180 | 980 | 2 | text: "seBodyRenderList::Init(): Error creating Body[] array " |
| `14045c560` | FUN_14045c560 | 52 | 0 | api: FUN_14014aa00 |
| `14045c5a0` | FUN_14045c5a0 | 379 | 0 | 5 internal callees, 21 branches, 90 instrs |
| `14045e6b0` | FUN_14045e6b0 | 114 | 2 | 5 internal callees, 3 branches, 30 instrs |
| `14045e730` | FUN_14045e730 | 714 | 1 | text: "seFBO::Unbind" |
| `14045ea10` | FUN_14045ea10 | 53 | 0 | 1 internal callees, 1 branches, 16 instrs |
| `14045ea50` | FUN_14045ea50 | 357 | 6 | 0 internal callees, 2 branches, 64 instrs |
| `14045ebc0` | FUN_14045ebc0 | 168 | 4 | 2 internal callees, 6 branches, 43 instrs |
| `14045ec70` | FUN_14045ec70 | 252 | 2 | 4 internal callees, 8 branches, 60 instrs |
| `14045ed80` | FUN_14045ed80 | 88 | 0 | 1 internal callees, 2 branches, 22 instrs |
| `14045ee30` | FUN_14045ee30 | 48 | 0 | api: FUN_14014aa00 |
| `14045ee70` | FUN_14045ee70 | 110 | 0 | 1 internal callees, 2 branches, 20 instrs |
| `14045eef0` | FUN_14045eef0 | 1243 | 1 | 1 internal callees, 8 branches, 255 instrs |
| `14045f420` | FUN_14045f420 | 307 | 0 | 2 internal callees, 1 branches, 64 instrs |
| `14045f560` | FUN_14045f560 | 300 | 0 | 0 internal callees, 5 branches, 63 instrs |
| `14045f6c0` | FUN_14045f6c0 | 6547 | 1 | api: FUN_14014aa00 · text: "Parsing map " |
| `1404610f0` | FUN_1404610f0 | 1942 | 1 | api: FUN_14014aa00 operator_new · text: "Loading map "%s" " |
| `140461890` | FUN_140461890 | 884 | 1 | api: FUN_14014aa00 · text: "classname" |
| `140461c10` | FUN_140461c10 | 495 | 1 | text: "seBuilding::ReadBrush(): Error creating brush->Face array " |
| `140461e10` | FUN_140461e10 | 480 | 1 | 4 internal callees, 13 branches, 125 instrs |
| `140462000` | FUN_140462000 | 210 | 3 | api: FUN_14014aa00 |
| `1404620e0` | FUN_1404620e0 | 126 | 0 | api: FUN_14014aa00 |
| `140463050` | FUN_140463050 | 197 | 0 | 5 internal callees, 5 branches, 48 instrs |
| `140463120` | FUN_140463120 | 2846 | 1 | 10 internal callees, 52 branches, 628 instrs |
| `140463c50` | FUN_140463c50 | 92 | 1 | 2 internal callees, 2 branches, 28 instrs |
| `140463cc0` | FUN_140463cc0 | 226 | 0 | api: FUN_14014aa00 |
| `140463db0` | FUN_140463db0 | 111 | 0 | text: "ERROR" |
| `140463e80` | FUN_140463e80 | 21 | 0 | 1 internal callees, 0 branches, 6 instrs |
| `140463ea0` | FUN_140463ea0 | 401 | 1 | 1 internal callees, 11 branches, 109 instrs |
| `140464040` | FUN_140464040 | 21 | 0 | 1 internal callees, 0 branches, 6 instrs |
| `140464060` | FUN_140464060 | 166 | 0 | 5 internal callees, 5 branches, 44 instrs |
| `140464110` | FUN_140464110 | 255 | 2 | 6 internal callees, 7 branches, 62 instrs |
| `140464220` | FUN_140464220 | 671 | 1 | 16 internal callees, 7 branches, 135 instrs |
| `1404644d0` | FUN_1404644d0 | 263 | 0 | 2 internal callees, 8 branches, 68 instrs |
| `1404645e0` | FUN_1404645e0 | 629 | 11 | api: FUN_14014aa00 · text: "RG %i-%i-%I64d-%i" |
| `1404648b0` | FUN_1404648b0 | 546 | 2 | 3 internal callees, 10 branches, 124 instrs |
| `140464ae0` | FUN_140464ae0 | 203 | 4 | 0 internal callees, 5 branches, 65 instrs |
| `140464bc0` | FUN_140464bc0 | 380 | 2 | 3 internal callees, 11 branches, 90 instrs |
| `140464db0` | FUN_140464db0 | 212 | 3 | 1 internal callees, 9 branches, 51 instrs |
| `140464f50` | FUN_140464f50 | 147 | 1 | 0 internal callees, 0 branches, 26 instrs |
| `140464ff0` | FUN_140464ff0 | 346 | 0 | 1 internal callees, 6 branches, 82 instrs |
| `140465150` | FUN_140465150 | 285 | 6 | 0 internal callees, 9 branches, 64 instrs |
| `140465270` | FUN_140465270 | 111 | 0 | api: FUN_14014aa00 · text: "Destroying planets " |
| `1404652f0` | FUN_1404652f0 | 4637 | 1 | api: FUN_14014aa00 · text: " INITIALIZING PLANETS " |
| `140466530` | FUN_140466530 | 2982 | 1 | api: FUN_14014aa00 · text: " LOADING PLANETS " |
| `1404670e0` | FUN_1404670e0 | 1916 | 1 | api: FUN_14014aa00 · text: "Body "%s" has unknown parent "%s" " |
| `140467870` | FUN_140467870 | 124 | 1 | 0 internal callees, 5 branches, 34 instrs |
| `140467920` | FUN_140467920 | 187 | 2 | 0 internal callees, 8 branches, 48 instrs |
| `140467a10` | vfunction5 | 592 | 0 | sePlanetCatalog · api: FUN_14014aa00 · text: "Loading planets catalogs " |
| `140467c70` | FUN_140467c70 | 1446 | 1 | api: FUN_14014aa00 · text: "LogLevel" |
| `140468220` | FUN_140468220 | 439 | 1 | api: FUN_14014aa00 · text: "ParentBody" |
| `1404683e0` | FUN_1404683e0 | 215 | 0 | 2 internal callees, 7 branches, 52 instrs |
| `1404684c0` | vfunction4 | 76 | 0 | sePlanetCatalog ·  |
| `140468520` | vfunction9 | 43 | 0 | sePlanetCatalog ·  |
| `140468560` | vfunction3 | 88 | 0 | sePlanetCatalog ·  |
| `1404685c0` | vfunction2 | 90 | 0 | sePlanetCatalog ·  |
| `140468620` | vfunction1 | 198 | 0 | sePlanetCatalog ·  |
| `1404686f0` | ~seCatalog<seCatSpaceBody> | 57 | 0 | seCatalog<seCatSpaceBody> ·  |
| `140468730` | FUN_140468730 | 290 | 0 | 1 internal callees, 0 branches, 45 instrs |
| `140468860` | FUN_140468860 | 10909 | 2 | resolves: Albedo AlbedoBond · text: "ParentBody" |
| `14046b5b0` | FUN_14046b5b0 | 2562 | 1 | api: FUN_14014aa00 FUN_1400a3850 · text: "Class" |
| `14046bfc0` | FUN_14046bfc0 | 291 | 0 | text: "Period" |
| `14046c0f0` | FUN_14046c0f0 | 791 | 1 | text: "MaxLength" |
| `14046c410` | FUN_14046c410 | 2776 | 1 | text: "InnerRadiusKm" |
| `14046cef0` | FUN_14046cef0 | 1827 | 1 | text: "Texture" |
| `14046d620` | FUN_14046d620 | 1021 | 1 | text: "Height" |
| `14046da30` | FUN_14046da30 | 937 | 1 | text: "Model" |
| `140471950` | FUN_140471950 | 634 | 1 | text: "Composition" |
| `140471bd0` | FUN_140471bd0 | 140 | 3 | 1 internal callees, 3 branches, 31 instrs |
| `140471c70` | vfunction6 | 31 | 0 | sePlanetCatalog ·  |
| `140471ca0` | vfunction8 | 25 | 0 | sePlanetCatalog ·  |
| `140471cc0` | vfunction7 | 52 | 0 | sePlanetCatalog ·  |
| `140471d00` | FUN_140471d00 | 226 | 0 | 2 internal callees, 4 branches, 47 instrs |
| `140471df0` | FUN_140471df0 | 243 | 1 | 0 internal callees, 14 branches, 73 instrs |
| `140471ef0` | FUN_140471ef0 | 184 | 2 | 0 internal callees, 7 branches, 43 instrs |
| `140471fb0` | FUN_140471fb0 | 2633 | 2 | api: FUN_14014aa00 · text: "Star system "%s" has multiple static objects in the center: (star itse..." |
| `140472a30` | FUN_140472a30 | 97 | 0 | api: FUN_14014aa00 · text: "Destroying stars " |
| `140472aa0` | FUN_140472aa0 | 4570 | 1 | api: FUN_14014aa00 · text: "INITIALIZING STARS" |
| `140473c90` | FUN_140473c90 | 3997 | 1 | api: FUN_14014aa00 · text: " LOADING STARS " |
| `140474c40` | vfunction5 | 947 | 0 | seStarCatalog · api: FUN_14014aa00 · text: "Loading star catalogs " |
| `140475fb0` | FUN_140475fb0 | 3789 | 1 | api: FUN_14014aa00 · text: "LogLevel" |
| `140476e90` | FUN_140476e90 | 6427 | 2 | api: FUN_14014aa00 · text: "Hidden" |
| `140479640` | vfunction9 | 37 | 0 | seStarCatalog ·  |
| `140479670` | vfunction3 | 3 | 0 | seStarCatalog ·  |
| `140479680` | vfunction4 | 256 | 0 | seStarCatalog ·  |
| `140479790` | vfunction2 | 1651 | 0 | seStarCatalog · api: FUN_14014aa00 · text: "Star "%s" patching StarBarycenter "%s" ("%s", line %i), this will add ..." |
| `140479e10` | vfunction1 | 227 | 0 | seStarCatalog ·  |
| `140479f00` | ~seStarCatalog | 56 | 0 | seStarCatalog ·  |
| `140479f40` | FUN_140479f40 | 595 | 1 | 0 internal callees, 0 branches, 83 instrs |
| `14047a1a0` | FUN_14047a1a0 | 528 | 1 | 4 internal callees, 15 branches, 121 instrs |
| `14047a3c0` | FUN_14047a3c0 | 218 | 0 | 1 internal callees, 5 branches, 50 instrs |
| `14047a4c0` | FUN_14047a4c0 | 347 | 0 | text: "seStarOctree::InitParticles(): Unable to map the vertex buffer " |
| `14047a630` | vfunction16 | 72 | 0 | seStarOctree ·  |
| `14047a680` | vfunction15 | 686 | 0 | seStarOctree ·  |
| `14047a940` | vfunction13 | 239 | 0 | seStarOctree ·  |
| `14047aa40` | vfunction11 | 1252 | 0 | seStarOctree ·  |
| `14047af30` | FUN_14047af30 | 517 | 0 | 2 internal callees, 7 branches, 97 instrs |
| `14047b140` | FUN_14047b140 | 1319 | 1 | 2 internal callees, 28 branches, 248 instrs |
| `14047b670` | FUN_14047b670 | 811 | 3 | 2 internal callees, 9 branches, 163 instrs |
| `14047b9b0` | FUN_14047b9b0 | 240 | 0 | 5 internal callees, 8 branches, 53 instrs |
| `14047bab0` | FUN_14047bab0 | 776 | 1 | 0 internal callees, 15 branches, 147 instrs |
| `14047bdc0` | FUN_14047bdc0 | 1139 | 1 | 0 internal callees, 8 branches, 217 instrs |
| `14047c240` | FUN_14047c240 | 307 | 0 | 3 internal callees, 10 branches, 77 instrs |
| `14047c380` | FUN_14047c380 | 82 | 2 | 0 internal callees, 3 branches, 19 instrs |
| `14047c3e0` | vfunction2 | 519 | 0 | seStarOctree ·  |
| `14047c5f0` | vfunction1 | 502 | 0 | seStarOctree ·  |
| `14047c7f0` | vfunction8 | 217 | 0 | seStarOctree ·  |
| `14047c8d0` | vfunction7 | 221 | 0 | seStarOctree ·  |
| `14047c9c0` | vfunction6 | 214 | 0 | seStarOctree ·  |
| `14047caa0` | vfunction5 | 218 | 0 | seStarOctree ·  |
| `14047cb80` | FUN_14047cb80 | 160 | 3 | api: FUN_14014aa00 |
| `14047cc60` | FUN_14047cc60 | 1087 | 1 | 5 internal callees, 29 branches, 243 instrs |
| `14047d0b0` | FUN_14047d0b0 | 149 | 0 | 1 internal callees, 2 branches, 36 instrs |
| `14047e180` | FUN_14047e180 | 384 | 6 | text: "HIP %d/HD %d" |
| `14047e310` | FUN_14047e310 | 481 | 3 | api: FUN_14014aa00 · text: "HIP %d" |
| `14047e500` | FUN_14047e500 | 328 | 13 | text: "HIP %d/HD %d" |
| `14047e680` | vfunction6 | 20 | 0 | seStarCatalog ·  |
| `14047e6a0` | vfunction8 | 19 | 0 | seStarCatalog ·  |
| `14047e6c0` | vfunction7 | 46 | 0 | seStarCatalog ·  |
| `14047e6f0` | FUN_14047e6f0 | 111 | 0 | api: FUN_14014aa00 · text: "Destroying clusters " |
| `14047e770` | FUN_14047e770 | 1282 | 1 | api: FUN_14014aa00 · text: " INITIALIZING CLUSTERS " |
| `14047ec80` | FUN_14047ec80 | 1638 | 1 | api: FUN_14014aa00 · text: " LOADING CLUSTERS " |
| `14047f2f0` | vfunction5 | 586 | 0 | seClusterCatalog · api: FUN_14014aa00 · text: "Loading clusters catalogs " |
| `14047f550` | FUN_14047f550 | 1872 | 1 | api: FUN_14014aa00 · text: "LogLevel" |
| `14047fcb0` | FUN_14047fcb0 | 4896 | 1 | api: FUN_14014aa00 · text: "Cluster "%s" no RA  value, random value %g assigned " |
| `140480fe0` | vfunction4 | 76 | 0 | seClusterCatalog ·  |
| `140481040` | vfunction9 | 43 | 0 | seClusterCatalog ·  |
| `140481080` | vfunction3 | 3 | 0 | seClusterCatalog ·  |
| `140481090` | vfunction2 | 1402 | 0 | seClusterCatalog · api: FUN_14014aa00 · text: "Cluster "%s" has too displaced RA (%g) compared to the original RA (%g..." |
| `140481620` | vfunction1 | 195 | 0 | seClusterCatalog ·  |
| `1404816f0` | ~seCatalog<seCatCluster> | 57 | 0 | seCatalog<seCatCluster> ·  |
| `140481730` | FUN_140481730 | 284 | 0 | 1 internal callees, 0 branches, 42 instrs |
| `1404818b0` | FUN_1404818b0 | 145 | 0 | 2 internal callees, 5 branches, 39 instrs |
| `140481950` | FUN_140481950 | 136 | 0 | 2 internal callees, 4 branches, 37 instrs |
| `1404819e0` | FUN_1404819e0 | 2479 | 1 | 9 internal callees, 43 branches, 536 instrs |
| `140482480` | FUN_140482480 | 532 | 0 | 4 internal callees, 2 branches, 98 instrs |
| `1404826a0` | FUN_1404826a0 | 842 | 4 | 3 internal callees, 39 branches, 176 instrs |
| `1404829f0` | FUN_1404829f0 | 532 | 1 | 3 internal callees, 6 branches, 104 instrs |
| `140482c40` | FUN_140482c40 | 51 | 0 | 1 internal callees, 0 branches, 16 instrs |
| `140482e20` | FUN_140482e20 | 63 | 0 | 2 internal callees, 3 branches, 20 instrs |
| `140482e70` | FUN_140482e70 | 74 | 0 | 1 internal callees, 1 branches, 22 instrs |
| `140482ec0` | FUN_140482ec0 | 115 | 1 | 2 internal callees, 4 branches, 32 instrs |
| `140482f40` | FUN_140482f40 | 299 | 0 | 1 internal callees, 8 branches, 82 instrs |
| `140483080` | FUN_140483080 | 378 | 4 | api: FUN_14014aa00 |
| `140483210` | FUN_140483210 | 211 | 9 | 2 internal callees, 0 branches, 48 instrs |
| `1404832f0` | vfunction6 | 22 | 0 | seClusterCatalog ·  |
| `140483310` | vfunction8 | 25 | 0 | seClusterCatalog ·  |
| `140483330` | vfunction7 | 52 | 0 | seClusterCatalog ·  |
| `140485750` | FUN_140485750 | 399 | 3 | 2 internal callees, 15 branches, 88 instrs |
| `1404858f0` | FUN_1404858f0 | 1359 | 4 | api: FUN_14014aa00 |
| `140485e50` | FUN_140485e50 | 274 | 0 | 3 internal callees, 5 branches, 65 instrs |
| `140485f70` | FUN_140485f70 | 770 | 3 | 3 internal callees, 28 branches, 159 instrs |
| `140486280` | FUN_140486280 | 762 | 2 | 2 internal callees, 27 branches, 160 instrs |
| `140486650` | ~sePartVBO | 50 | 0 | sePartVBO ·  |
| `1404866a0` | FUN_1404866a0 | 233 | 0 | 4 internal callees, 3 branches, 44 instrs |
| `140486b40` | FUN_140486b40 | 121 | 0 | api: FUN_14014aa00 |
| `140486cb0` | FUN_140486cb0 | 1013 | 1 | api: FUN_14014aa00 · text: "Can't find object "%s" for the custom model "%s" in the catalog " |
| `140487140` | FUN_140487140 | 198 | 0 | text: "seCustomModelCache::GetObjectModelIndex(): Nebula "%S" have invalid pa..." |
| `140487210` | FUN_140487210 | 1341 | 1 | api: FUN_14014aa00 · text: "Initializing custom models cache " |
| `140488a20` | FUN_140488a20 | 975 | 1 | 2 internal callees, 20 branches, 206 instrs |
| `140488e20` | FUN_140488e20 | 1587 | 2 | api: FUN_14014aa00 · text: "UseForObject" |
| `140489f90` | FUN_140489f90 | 118 | 0 | 1 internal callees, 2 branches, 32 instrs |
| `14048a010` | FUN_14048a010 | 491 | 1 | api: FUN_14014aa00 · text: "sphere" |
| `14048a210` | FUN_14048a210 | 1509 | 1 | api: FUN_14014aa00 · text: "Galaxy/" |
| `14048a830` | FUN_14048a830 | 1250 | 1 | api: FUN_14014aa00 · resolves: alaxy · text: "alaxy" |
| `14048ad20` | FUN_14048ad20 | 152 | 3 | 1 internal callees, 3 branches, 27 instrs |
| `14048adc0` | FUN_14048adc0 | 290 | 2 | 7 internal callees, 5 branches, 65 instrs |
| `14048af60` | FUN_14048af60 | 852 | 4 | 1 internal callees, 14 branches, 141 instrs |
| `14048b2c0` | FUN_14048b2c0 | 966 | 3 | 3 internal callees, 26 branches, 213 instrs |
| `14048b690` | FUN_14048b690 | 274 | 3 | 5 internal callees, 6 branches, 57 instrs |
| `14048bcb0` | FUN_14048bcb0 | 989 | 2 | api: FUN_14014aa00 · text: ",UNIFORMS " |
| `14048c290` | FUN_14048c290 | 3600 | 2 | 10 internal callees, 32 branches, 682 instrs |
| `14048d180` | FUN_14048d180 | 2335 | 2 | 11 internal callees, 30 branches, 454 instrs |
| `14048dab0` | FUN_14048dab0 | 31 | 0 | 1 internal callees, 0 branches, 9 instrs |
| `14048db80` | FUN_14048db80 | 225 | 0 | 7 internal callees, 2 branches, 41 instrs |
| `14048ff10` | FUN_14048ff10 | 346 | 0 | text: "GalNodeRenderList.Init(): Can't allocate memory " |
| `140490090` | FUN_140490090 | 429 | 3 | api: FUN_14014aa00 · text: "GalNodeCache.GetBlock(): GalBlock of node "%s" already exists! " |
| `140490250` | FUN_140490250 | 233 | 3 | 4 internal callees, 2 branches, 41 instrs |
| `140490340` | FUN_140490340 | 155 | 2 | 2 internal callees, 2 branches, 32 instrs |
| `1404903f0` | FUN_1404903f0 | 342 | 2 | api: FUN_14014aa00 · text: "Creating universe block "%s" " |
| `1404907b0` | FUN_1404907b0 | 1992 | 1 | api: FUN_14014aa00 · text: "GalNodeCache.CreateGalaxyBlock(): GalBlock of node "%s" already exists..." |
| `140490f80` | FUN_140490f80 | 111 | 0 | 2 internal callees, 2 branches, 28 instrs |
| `140491130` | FUN_140491130 | 171 | 0 | api: FUN_14014aa00 |
| `1404911f0` | FUN_1404911f0 | 397 | 0 | text: "seGalNodeCache::Init(): Can't allocate GalWorkingArray[] " |
| `1404914b0` | FUN_1404914b0 | 255 | 0 | 4 internal callees, 5 branches, 55 instrs |
| `140491610` | FUN_140491610 | 73 | 0 | 1 internal callees, 4 branches, 27 instrs |
| `140491660` | FUN_140491660 | 1216 | 2 | 6 internal callees, 34 branches, 265 instrs |
| `140491b30` | FUN_140491b30 | 610 | 3 | 8 internal callees, 17 branches, 142 instrs |
| `140491da0` | FUN_140491da0 | 1590 | 9 | 17 internal callees, 43 branches, 344 instrs |
| `1404923e0` | FUN_1404923e0 | 1421 | 1 | 1 internal callees, 21 branches, 285 instrs |
| `140492980` | FUN_140492980 | 463 | 0 | 1 internal callees, 7 branches, 99 instrs |
| `140492b60` | FUN_140492b60 | 1350 | 1 | 3 internal callees, 22 branches, 252 instrs |
| `1404930b0` | FUN_1404930b0 | 758 | 3 | 3 internal callees, 15 branches, 151 instrs |
| `1404933b0` | FUN_1404933b0 | 266 | 0 | 5 internal callees, 4 branches, 51 instrs |
| `1404934c0` | FUN_1404934c0 | 1338 | 1 | 4 internal callees, 10 branches, 254 instrs |
| `140493a00` | FUN_140493a00 | 1079 | 1 | 1 internal callees, 17 branches, 208 instrs |
| `140493ee0` | FUN_140493ee0 | 222 | 0 | 2 internal callees, 6 branches, 52 instrs |
| `140493fd0` | FUN_140493fd0 | 228 | 2 | 1 internal callees, 6 branches, 54 instrs |
| `1404940c0` | FUN_1404940c0 | 221 | 2 | 1 internal callees, 4 branches, 56 instrs |
| `1404941b0` | FUN_1404941b0 | 336 | 2 | 2 internal callees, 9 branches, 78 instrs |
| `140494310` | FUN_140494310 | 81 | 0 | 2 internal callees, 2 branches, 21 instrs |
| `140494410` | FUN_140494410 | 161 | 0 | text: "G %i-%i-%I64d" |
| `1404944c0` | FUN_1404944c0 | 160 | 3 | text: "G %i-%i-%I64d" |
| `140494f30` | FUN_140494f30 | 277 | 32 | 0 internal callees, 4 branches, 54 instrs |
| `140495050` | FUN_140495050 | 210 | 3 | 0 internal callees, 9 branches, 41 instrs |
| `140495290` | FUN_140495290 | 31 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140495380` | FUN_140495380 | 270 | 0 | text: "seGalBlock::InitParticles(): Unable to map the vertex buffer " |
| `140495500` | ~sePartVBO | 112 | 2 | sePartVBO · api: FUN_14014aa00 |
| `140495620` | FUN_140495620 | 693 | 1 | text: "PassGalaxiesTime" |
| `140495940` | FUN_140495940 | 199 | 0 | text: "seGalNodeCache::DeleteNode" |
| `140495a10` | FUN_140495a10 | 149 | 12 | 2 internal callees, 2 branches, 32 instrs |
| `140495ab0` | FUN_140495ab0 | 458 | 7 | 2 internal callees, 13 branches, 112 instrs |
| `140495c80` | FUN_140495c80 | 120 | 7 | 2 internal callees, 5 branches, 31 instrs |
| `140495d00` | FUN_140495d00 | 104 | 1 | 0 internal callees, 7 branches, 32 instrs |
| `140495e90` | FUN_140495e90 | 200 | 1 | 3 internal callees, 7 branches, 57 instrs |
| `140496130` | FUN_140496130 | 80 | 1 | 1 internal callees, 4 branches, 23 instrs |
| `140496190` | FUN_140496190 | 120 | 0 | 1 internal callees, 4 branches, 28 instrs |
| `1404962e0` | FUN_1404962e0 | 139 | 2 | 1 internal callees, 3 branches, 33 instrs |
| `1404964b0` | FUN_1404964b0 | 172 | 3 | 0 internal callees, 3 branches, 33 instrs |
| `1404965e0` | FUN_1404965e0 | 267 | 0 | api: FUN_14014aa00 |
| `140496700` | FUN_140496700 | 1727 | 1 | api: FUN_14014aa00 · text: "seGalSysModelCache::Init(): Error creating model[] array " |
| `140496fd0` | FUN_140496fd0 | 493 | 0 | text: "seFBO::Unbind" |
| `1404971d0` | FUN_1404971d0 | 511 | 1 | text: "seFBO::Unbind" |
| `1404973e0` | FUN_1404973e0 | 922 | 4 | 8 internal callees, 18 branches, 203 instrs |
| `140497780` | FUN_140497780 | 805 | 4 | 12 internal callees, 20 branches, 186 instrs |
| `140497ab0` | FUN_140497ab0 | 1208 | 3 | text: "PassStarsTime" |
| `140497f70` | FUN_140497f70 | 1372 | 2 | text: "PassStarsTime" |
| `1404984e0` | FUN_1404984e0 | 636 | 0 | 4 internal callees, 7 branches, 131 instrs |
| `140498770` | FUN_140498770 | 573 | 2 | 0 internal callees, 7 branches, 121 instrs |
| `1404989c0` | FUN_1404989c0 | 1222 | 2 | 5 internal callees, 21 branches, 238 instrs |
| `140498e90` | FUN_140498e90 | 1458 | 2 | 2 internal callees, 23 branches, 265 instrs |
| `140499450` | FUN_140499450 | 1416 | 1 | 2 internal callees, 23 branches, 268 instrs |
| `1404999e0` | FUN_1404999e0 | 747 | 1 | 6 internal callees, 14 branches, 158 instrs |
| `140499ce0` | FUN_140499ce0 | 573 | 2 | 0 internal callees, 7 branches, 121 instrs |
| `140499f30` | FUN_140499f30 | 1314 | 2 | 8 internal callees, 24 branches, 255 instrs |
| `14049a460` | FUN_14049a460 | 1388 | 2 | 1 internal callees, 24 branches, 262 instrs |
| `14049a9e0` | FUN_14049a9e0 | 1777 | 1 | 9 internal callees, 34 branches, 344 instrs |
| `14049b0e0` | FUN_14049b0e0 | 84 | 0 | 1 internal callees, 3 branches, 24 instrs |
| `14049b140` | FUN_14049b140 | 583 | 1 | api: FUN_14014aa00 · text: "Finalizing subsystems of galaxy "%s" " |
| `14049cdb0` | FUN_14049cdb0 | 382 | 2 | api: FUN_14014aa00 · text: "CheckGlowModel::Create(): Galaxy "%s" has invalid ModelIndex %d " |
| `14049cf40` | FUN_14049cf40 | 4006 | 1 | api: FUN_14014aa00 · text: "seGalSysModel::CreateClusterSystem(): Galaxy "%s" model has no emMap " |
| `14049def0` | FUN_14049def0 | 3822 | 1 | api: FUN_14014aa00 · text: "seGalSysModel::CreateNebulaSystem(): Galaxy "%s" model has no emMap " |
| `14049edf0` | FUN_14049edf0 | 132 | 0 | api: FUN_14014aa00 · text: "seGalSysModel::FinalizeNebParticles(): Can't map particles VBO " |
| `14049ee80` | FUN_14049ee80 | 132 | 0 | api: FUN_14014aa00 · text: "seGalSysModel::FinalizeClusParticles(): Can't map particles VBO " |
| `14049ef10` | FUN_14049ef10 | 537 | 0 | text: "seGalSysModel::InitNebParticles(): Can't create particles VBO " |
| `14049f130` | FUN_14049f130 | 448 | 0 | text: "seGalSysModel::InitClusParticles(): Can't create particles VBO " |
| `14049f300` | FUN_14049f300 | 254 | 2 | 1 internal callees, 2 branches, 48 instrs |
| `14049f410` | FUN_14049f410 | 1355 | 2 | text: "seFBO::Unbind" |
| `14049f970` | FUN_14049f970 | 1346 | 2 | text: "seFBO::Unbind" |
| `14049fec0` | FUN_14049fec0 | 344 | 4 | api: FUN_14014aa00 |
| `1404a0020` | FUN_1404a0020 | 502 | 2 | 0 internal callees, 18 branches, 135 instrs |
| `1404a0220` | FUN_1404a0220 | 502 | 2 | 0 internal callees, 18 branches, 135 instrs |
| `1404a0420` | FUN_1404a0420 | 502 | 2 | 0 internal callees, 18 branches, 135 instrs |
| `1404a0620` | FUN_1404a0620 | 502 | 2 | 0 internal callees, 18 branches, 135 instrs |
| `1404a0820` | FUN_1404a0820 | 378 | 2 | 2 internal callees, 4 branches, 85 instrs |
| `1404a09a0` | FUN_1404a09a0 | 378 | 2 | 2 internal callees, 4 branches, 85 instrs |
| `1404a0b20` | FUN_1404a0b20 | 412 | 3 | 1 internal callees, 7 branches, 93 instrs |
| `1404a0cd0` | FUN_1404a0cd0 | 412 | 3 | 1 internal callees, 7 branches, 93 instrs |
| `1404a0e80` | FUN_1404a0e80 | 335 | 3 | 1 internal callees, 3 branches, 73 instrs |
| `1404a0fe0` | FUN_1404a0fe0 | 432 | 9 | 1 internal callees, 10 branches, 95 instrs |
| `1404a11a0` | FUN_1404a11a0 | 599 | 2 | 2 internal callees, 9 branches, 126 instrs |
| `1404a1400` | FUN_1404a1400 | 586 | 6 | 2 internal callees, 9 branches, 123 instrs |
| `1404a1650` | FUN_1404a1650 | 179 | 6 | 1 internal callees, 6 branches, 47 instrs |
| `1404a1710` | FUN_1404a1710 | 375 | 4 | 0 internal callees, 12 branches, 91 instrs |
| `1404a1890` | FUN_1404a1890 | 43 | 0 | 1 internal callees, 0 branches, 10 instrs |
| `1404a18d0` | FUN_1404a18d0 | 311 | 3 | 0 internal callees, 12 branches, 74 instrs |
| `1404a1a10` | FUN_1404a1a10 | 9880 | 1 | api: FUN_14014aa00 · text: "seGalSysModel::Build(): GOCT_MAX_DEPTH exceeded (%d > %d) " |
| `1404a40b0` | FUN_1404a40b0 | 2344 | 9 | 0 internal callees, 2 branches, 425 instrs |
| `1404a4a50` | sePartVBO_Constructor_or_Destructor | 87 | 0 | sePartVBO ·  |
| `1404a4ab0` | seGalPartVBO | 350 | 0 | seGalPartVBO ·  |
| `1404a4d20` | FUN_1404a4d20 | 183 | 5 | 2 internal callees, 0 branches, 42 instrs |
| `1404a4de0` | FUN_1404a4de0 | 47 | 0 | 2 internal callees, 2 branches, 15 instrs |
| `1404a4e50` | FUN_1404a4e50 | 2426 | 3 | 4 internal callees, 24 branches, 510 instrs |
| `1404a57d0` | FUN_1404a57d0 | 612 | 5 | 1 internal callees, 3 branches, 99 instrs |
| `1404a5a40` | FUN_1404a5a40 | 103 | 0 | 3 internal callees, 2 branches, 26 instrs |
| `1404a78c0` | FUN_1404a78c0 | 2283 | 3 | 3 internal callees, 21 branches, 496 instrs |
| `1404a81c0` | FUN_1404a81c0 | 96 | 0 | 2 internal callees, 1 branches, 23 instrs |
| `1404a8250` | FUN_1404a8250 | 2316 | 3 | 3 internal callees, 21 branches, 494 instrs |
| `1404a8b70` | FUN_1404a8b70 | 2438 | 3 | 4 internal callees, 24 branches, 509 instrs |
| `1404a9500` | FUN_1404a9500 | 394 | 0 | 1 internal callees, 10 branches, 90 instrs |
| `1404a9690` | FUN_1404a9690 | 147 | 2 | 1 internal callees, 6 branches, 41 instrs |
| `1404a9730` | FUN_1404a9730 | 2021 | 11 | 3 internal callees, 26 branches, 448 instrs |
| `1404a9f20` | FUN_1404a9f20 | 133 | 2 | 2 internal callees, 3 branches, 36 instrs |
| `1404aa020` | FUN_1404aa020 | 606 | 11 | text: "seGalSysModelCache.CacheModel(): Can't allocate the slot for model " |
| `1404aa290` | FUN_1404aa290 | 547 | 9 | text: "seGalSysModelCache.GetModel(): Can't free the slot for model - all slo..." |
| `1404ab8e0` | FUN_1404ab8e0 | 352 | 3 | 0 internal callees, 10 branches, 85 instrs |
| `1404aba50` | FUN_1404aba50 | 340 | 3 | 0 internal callees, 14 branches, 90 instrs |
| `1404abbc0` | FUN_1404abbc0 | 340 | 3 | 0 internal callees, 14 branches, 90 instrs |
| `1404abdf0` | FUN_1404abdf0 | 263 | 3 | 0 internal callees, 5 branches, 52 instrs |
| `1404abf10` | FUN_1404abf10 | 59 | 0 | api: FUN_14014aa00 |
| `1404abf60` | FUN_1404abf60 | 262 | 0 | text: "seLandNodeRenderList.Init(): Can't allocate memory " |
| `1404ac070` | FUN_1404ac070 | 1135 | 8 | text: "seLandQuadtree::DrawFaces" |
| `1404ac950` | FUN_1404ac950 | 162 | 6 | 4 internal callees, 3 branches, 37 instrs |
| `1404aca00` | FUN_1404aca00 | 357 | 6 | 7 internal callees, 5 branches, 87 instrs |
| `1404acb70` | FUN_1404acb70 | 74 | 4 | text: "BaseNode == nullptr! " |
| `1404acbc0` | FUN_1404acbc0 | 519 | 2 | 3 internal callees, 0 branches, 94 instrs |
| `1404acdd0` | FUN_1404acdd0 | 2263 | 3 | 7 internal callees, 74 branches, 510 instrs |
| `1404ad6b0` | FUN_1404ad6b0 | 338 | 1 | 4 internal callees, 16 branches, 93 instrs |
| `1404ad810` | FUN_1404ad810 | 101 | 0 | 4 internal callees, 1 branches, 27 instrs |
| `1404ad880` | FUN_1404ad880 | 599 | 5 | 7 internal callees, 9 branches, 169 instrs |
| `1404adae0` | FUN_1404adae0 | 97 | 0 | 2 internal callees, 0 branches, 25 instrs |
| `1404adb50` | FUN_1404adb50 | 1265 | 11 | 4 internal callees, 55 branches, 299 instrs |
| `1404ae050` | FUN_1404ae050 | 120 | 8 | 1 internal callees, 9 branches, 37 instrs |
| `1404ae0d0` | FUN_1404ae0d0 | 158 | 3 | 1 internal callees, 3 branches, 37 instrs |
| `1404ae180` | FUN_1404ae180 | 621 | 4 | 3 internal callees, 22 branches, 166 instrs |
| `1404ae400` | FUN_1404ae400 | 144 | 2 | 0 internal callees, 4 branches, 43 instrs |
| `1404ae4a0` | FUN_1404ae4a0 | 5178 | 4 | 5 internal callees, 92 branches, 968 instrs |
| `1404af8e0` | FUN_1404af8e0 | 2701 | 2 | 6 internal callees, 41 branches, 524 instrs |
| `1404b0380` | FUN_1404b0380 | 1744 | 1 | 6 internal callees, 35 branches, 367 instrs |
| `1404b0d80` | FUN_1404b0d80 | 248 | 3 | 1 internal callees, 2 branches, 61 instrs |
| `1404b0e80` | FUN_1404b0e80 | 458 | 3 | 1 internal callees, 17 branches, 115 instrs |
| `1404b1710` | FUN_1404b1710 | 156 | 3 | 2 internal callees, 2 branches, 40 instrs |
| `1404b17c0` | FUN_1404b17c0 | 107 | 5 | 1 internal callees, 2 branches, 31 instrs |
| `1404b1840` | FUN_1404b1840 | 380 | 1 | api: FUN_14014aa00 · text: "seLandNodeCache::LoadTexture(): Planet base texture "%s" must have dim..." |
| `1404b1cb0` | FUN_1404b1cb0 | 112 | 0 | text: "BaseNode != nullptr! " |
| `1404b1d30` | FUN_1404b1d30 | 258 | 4 | 1 internal callees, 3 branches, 52 instrs |
| `1404b1e40` | FUN_1404b1e40 | 542 | 0 | 1 internal callees, 0 branches, 81 instrs |
| `1404b2070` | FUN_1404b2070 | 1551 | 5 | api: FUN_14014aa00 · text: "]  SELF" |
| `1404b2690` | FUN_1404b2690 | 244 | 6 | text: "%p %s/base" |
| `1404b2790` | FUN_1404b2790 | 4965 | 2 | api: FUN_14014aa00 · text: "Node    " |
| `1404b3b10` | FUN_1404b3b10 | 1037 | 2 | 4 internal callees, 2 branches, 207 instrs |
| `1404b3f30` | FUN_1404b3f30 | 428 | 3 | 0 internal callees, 16 branches, 89 instrs |
| `1404b4120` | FUN_1404b4120 | 449 | 0 | 0 internal callees, 18 branches, 106 instrs |
| `1404b42f0` | FUN_1404b42f0 | 464 | 2 | 0 internal callees, 18 branches, 112 instrs |
| `1404b4520` | FUN_1404b4520 | 211 | 0 | 2 internal callees, 9 branches, 57 instrs |
| `1404b4600` | FUN_1404b4600 | 49 | 0 | 2 internal callees, 3 branches, 16 instrs |
| `1404b4640` | FUN_1404b4640 | 39 | 6 | 0 internal callees, 2 branches, 13 instrs |
| `1404b4670` | FUN_1404b4670 | 1243 | 1 | 2 internal callees, 49 branches, 260 instrs |
| `1404b4c30` | FUN_1404b4c30 | 209 | 13 | 1 internal callees, 3 branches, 47 instrs |
| `1404b4d70` | FUN_1404b4d70 | 548 | 9 | 1 internal callees, 12 branches, 123 instrs |
| `1404b4fa0` | FUN_1404b4fa0 | 500 | 4 | 1 internal callees, 11 branches, 105 instrs |
| `1404b51a0` | FUN_1404b51a0 | 392 | 5 | 2 internal callees, 13 branches, 105 instrs |
| `1404b5330` | FUN_1404b5330 | 51 | 0 | 3 internal callees, 0 branches, 12 instrs |
| `1404b5370` | FUN_1404b5370 | 4338 | 4 | 3 internal callees, 23 branches, 815 instrs |
| `1404b6470` | FUN_1404b6470 | 2080 | 1 | 2 internal callees, 3 branches, 388 instrs |
| `1404b74d0` | FUN_1404b74d0 | 186 | 5 | text: "seLandTextureArray::ReleaseLayer(): Array underflow " |
| `1404b7590` | FUN_1404b7590 | 211 | 10 | 0 internal callees, 9 branches, 41 instrs |
| `1404b7690` | FUN_1404b7690 | 424 | 2 | 1 internal callees, 3 branches, 78 instrs |
| `1404b7840` | FUN_1404b7840 | 356 | 0 | 4 internal callees, 4 branches, 78 instrs |
| `1404b79b0` | FUN_1404b79b0 | 353 | 1 | 4 internal callees, 8 branches, 72 instrs |
| `1404b7f80` | FUN_1404b7f80 | 2931 | 1 | api: FUN_14014aa00 FUN_1400a35a0 · text: "seTexture::CombineHIandLO(): HI and LO textures must be 8 bit, has equ..." |
| `1404b8b00` | FUN_1404b8b00 | 526 | 1 | api: FUN_14014aa00 · text: "Creating image "%s" " |
| `1404b8d40` | FUN_1404b8d40 | 318 | 0 | 3 internal callees, 16 branches, 76 instrs |
| `1404b8e90` | FUN_1404b8e90 | 636 | 2 | 1 internal callees, 12 branches, 150 instrs |
| `1404b9120` | FUN_1404b9120 | 419 | 5 | 4 internal callees, 9 branches, 97 instrs |
| `1404b92d0` | FUN_1404b92d0 | 338 | 0 | 2 internal callees, 10 branches, 81 instrs |
| `1404b9430` | FUN_1404b9430 | 321 | 4 | 0 internal callees, 10 branches, 82 instrs |
| `1404b9660` | FUN_1404b9660 | 272 | 0 | api: FUN_14014aa00 · text: "Destroying terrain node cache " |
| `1404b9780` | FUN_1404b9780 | 584 | 1 | text: "Initializing terrain node cache " |
| `1404b9dc0` | FUN_1404b9dc0 | 218 | 0 | 1 internal callees, 16 branches, 62 instrs |
| `1404b9ea0` | FUN_1404b9ea0 | 15 | 0 | 1 internal callees, 0 branches, 5 instrs |
| `1404ba480` | FUN_1404ba480 | 1732 | 2 | 2 internal callees, 47 branches, 412 instrs |
| `1404bab70` | FUN_1404bab70 | 193 | 3 | 1 internal callees, 3 branches, 41 instrs |
| `1404bac40` | FUN_1404bac40 | 294 | 3 | text: "seLandNodeCache::DeleteNode(): Invalid node level (%i) or quadtree Bas..." |
| `1404badd0` | FUN_1404badd0 | 54 | 7 | 1 internal callees, 2 branches, 19 instrs |
| `1404bae10` | FUN_1404bae10 | 123 | 4 | 4 internal callees, 2 branches, 30 instrs |
| `1404baea0` | FUN_1404baea0 | 620 | 5 | 3 internal callees, 0 branches, 99 instrs |
| `1404bb110` | FUN_1404bb110 | 216 | 0 | 1 internal callees, 0 branches, 38 instrs |
| `1404bb1f0` | FUN_1404bb1f0 | 284 | 5 | 1 internal callees, 4 branches, 64 instrs |
| `1404bb390` | FUN_1404bb390 | 1389 | 1 | 3 internal callees, 23 branches, 287 instrs |
| `1404bb960` | FUN_1404bb960 | 405 | 0 | 1 internal callees, 6 branches, 85 instrs |
| `1404bbb00` | FUN_1404bbb00 | 385 | 2 | 0 internal callees, 9 branches, 103 instrs |
| `1404bbc90` | FUN_1404bbc90 | 673 | 1 | 1 internal callees, 22 branches, 149 instrs |
| `1404bbf40` | FUN_1404bbf40 | 587 | 1 | 1 internal callees, 21 branches, 134 instrs |
| `1404bc1a0` | FUN_1404bc1a0 | 387 | 9 | 1 internal callees, 10 branches, 84 instrs |
| `1404bc400` | FUN_1404bc400 | 943 | 1 | 3 internal callees, 13 branches, 192 instrs |
| `1404bc7c0` | FUN_1404bc7c0 | 543 | 3 | 0 internal callees, 9 branches, 130 instrs |
| `1404bc9f0` | FUN_1404bc9f0 | 174 | 2 | 1 internal callees, 3 branches, 45 instrs |
| `1404bcb00` | FUN_1404bcb00 | 339 | 0 | 0 internal callees, 15 branches, 86 instrs |
| `1404bcda0` | FUN_1404bcda0 | 477 | 1 | 1 internal callees, 24 branches, 112 instrs |
| `1404bcf90` | FUN_1404bcf90 | 493 | 1 | 1 internal callees, 28 branches, 120 instrs |
| `1404bd190` | FUN_1404bd190 | 209 | 4 | 1 internal callees, 4 branches, 43 instrs |
| `1404bd270` | FUN_1404bd270 | 218 | 4 | 1 internal callees, 4 branches, 43 instrs |
| `1404bd350` | FUN_1404bd350 | 1658 | 2 | 5 internal callees, 22 branches, 342 instrs |
| `1404bd9d0` | FUN_1404bd9d0 | 1213 | 1 | 4 internal callees, 31 branches, 282 instrs |
| `1404bdea0` | FUN_1404bdea0 | 368 | 1 | 1 internal callees, 11 branches, 85 instrs |
| `1404be020` | FUN_1404be020 | 388 | 0 | 1 internal callees, 11 branches, 92 instrs |
| `1404be1b0` | FUN_1404be1b0 | 387 | 0 | 0 internal callees, 7 branches, 89 instrs |
| `1404be340` | FUN_1404be340 | 221 | 3 | 1 internal callees, 8 branches, 53 instrs |
| `1404be4c0` | FUN_1404be4c0 | 761 | 1 | 1 internal callees, 9 branches, 157 instrs |
| `1404be7c0` | FUN_1404be7c0 | 475 | 0 | 3 internal callees, 2 branches, 98 instrs |
| `1404be9b0` | FUN_1404be9b0 | 3071 | 8 | 4 internal callees, 47 branches, 532 instrs |
| `1404bf5c0` | FUN_1404bf5c0 | 3476 | 6 | 9 internal callees, 99 branches, 755 instrs |
| `1404c0360` | FUN_1404c0360 | 953 | 1 | 0 internal callees, 11 branches, 202 instrs |
| `1404c07f0` | FUN_1404c07f0 | 109 | 2 | 1 internal callees, 1 branches, 22 instrs |
| `1404c0870` | FUN_1404c0870 | 286 | 0 | 2 internal callees, 5 branches, 58 instrs |
| `1404c09a0` | FUN_1404c09a0 | 1392 | 1 | 4 internal callees, 39 branches, 309 instrs |
| `1404c0f20` | FUN_1404c0f20 | 50 | 0 | 1 internal callees, 0 branches, 13 instrs |
| `1404c1030` | FUN_1404c1030 | 639 | 7 | api: FUN_14014aa00 |
| `1404c12c0` | FUN_1404c12c0 | 772 | 0 | api: FUN_14014aa00 · text: "%*.*f" |
| `1404c15d0` | FUN_1404c15d0 | 772 | 0 | api: FUN_14014aa00 · text: "%*.*f" |
| `1404c18e0` | FUN_1404c18e0 | 945 | 0 | api: FUN_14014aa00 |
| `1404c1ca0` | FUN_1404c1ca0 | 945 | 0 | api: FUN_14014aa00 |
| `1404c2060` | FUN_1404c2060 | 929 | 1 | api: FUN_14014aa00 |
| `1404c2410` | FUN_1404c2410 | 929 | 1 | api: FUN_14014aa00 |
| `1404c27c0` | FUN_1404c27c0 | 961 | 1 | api: FUN_14014aa00 |
| `1404c2b90` | FUN_1404c2b90 | 961 | 1 | api: FUN_14014aa00 |
| `1404c2f60` | FUN_1404c2f60 | 945 | 1 | api: FUN_14014aa00 |
| `1404c3320` | FUN_1404c3320 | 945 | 1 | api: FUN_14014aa00 |
| `1404c36e0` | FUN_1404c36e0 | 1341 | 4 | api: FUN_14014aa00 |
| `1404c3c30` | FUN_1404c3c30 | 34 | 0 | 1 internal callees, 0 branches, 7 instrs |
| `1404c3c60` | FUN_1404c3c60 | 87 | 0 | 1 internal callees, 0 branches, 15 instrs |
| `1404c3cc0` | FUN_1404c3cc0 | 71 | 0 | 1 internal callees, 0 branches, 13 instrs |
| `1404c3d10` | FUN_1404c3d10 | 71 | 0 | 1 internal callees, 0 branches, 13 instrs |
| `1404c3d60` | FUN_1404c3d60 | 87 | 0 | 1 internal callees, 0 branches, 15 instrs |
| `1404c3dc0` | FUN_1404c3dc0 | 71 | 0 | 1 internal callees, 0 branches, 13 instrs |
| `1404c3e10` | FUN_1404c3e10 | 77 | 0 | 4 internal callees, 0 branches, 13 instrs |
| `1404c3e70` | FUN_1404c3e70 | 126 | 2 | 3 internal callees, 0 branches, 22 instrs |
| `1404c3f00` | FUN_1404c3f00 | 72 | 0 | 3 internal callees, 0 branches, 12 instrs |
| `1404c3f50` | FUN_1404c3f50 | 72 | 0 | 3 internal callees, 0 branches, 12 instrs |
| `1404c3fa0` | FUN_1404c3fa0 | 72 | 0 | 3 internal callees, 0 branches, 12 instrs |
| `1404c3ff0` | FUN_1404c3ff0 | 72 | 0 | 3 internal callees, 0 branches, 12 instrs |
| `1404c4040` | FUN_1404c4040 | 72 | 0 | 3 internal callees, 0 branches, 12 instrs |
| `1404c4090` | FUN_1404c4090 | 293 | 2 | 2 internal callees, 5 branches, 65 instrs |
| `1404c4250` | FUN_1404c4250 | 671 | 2 | 5 internal callees, 15 branches, 144 instrs |
| `1404c4610` | FUN_1404c4610 | 1215 | 1 | 6 internal callees, 6 branches, 211 instrs |
| `1404c4ae0` | FUN_1404c4ae0 | 1717 | 4 | 1 internal callees, 2 branches, 351 instrs |
| `1404c51a0` | FUN_1404c51a0 | 957 | 7 | 4 internal callees, 21 branches, 198 instrs |
| `1404c55b0` | FUN_1404c55b0 | 96 | 0 | 2 internal callees, 1 branches, 18 instrs |
| `1404c5620` | FUN_1404c5620 | 80 | 4 | 0 internal callees, 1 branches, 18 instrs |
| `1404c5680` | FUN_1404c5680 | 87 | 0 | 4 internal callees, 0 branches, 16 instrs |
| `1404c56e0` | FUN_1404c56e0 | 25 | 0 | 2 internal callees, 0 branches, 5 instrs |
| `1404c5700` | FUN_1404c5700 | 87 | 0 | 4 internal callees, 0 branches, 16 instrs |
| `1404c5760` | FUN_1404c5760 | 1120 | 0 | api: FUN_14014aa00 |
| `1404c5bd0` | FUN_1404c5bd0 | 33 | 0 | 4 internal callees, 0 branches, 7 instrs |
| `1404c5c00` | FUN_1404c5c00 | 403 | 3 | 1 internal callees, 7 branches, 87 instrs |
| `1404c5da0` | FUN_1404c5da0 | 28 | 0 | 2 internal callees, 0 branches, 6 instrs |
| `1404c5dd0` | FUN_1404c5dd0 | 551 | 0 | 5 internal callees, 1 branches, 101 instrs |
| `1404c6000` | FUN_1404c6000 | 55 | 0 | 2 internal callees, 2 branches, 12 instrs |
| `1404c6040` | FUN_1404c6040 | 516 | 1 | 4 internal callees, 0 branches, 89 instrs |
| `1404c6250` | FUN_1404c6250 | 80 | 0 | 3 internal callees, 0 branches, 14 instrs |
| `1404c62b0` | FUN_1404c62b0 | 115 | 1 | 0 internal callees, 2 branches, 26 instrs |
| `1404c6330` | FUN_1404c6330 | 2483 | 1 | 10 internal callees, 43 branches, 536 instrs |
| `1404c6cf0` | FUN_1404c6cf0 | 545 | 4 | 1 internal callees, 2 branches, 107 instrs |
| `1404c6f70` | FUN_1404c6f70 | 239 | 2 | 5 internal callees, 10 branches, 62 instrs |
| `1404c7070` | FUN_1404c7070 | 757 | 1 | api: FUN_14014aa00 · text: "RN %i-%i" |
| `1404c7420` | FUN_1404c7420 | 51 | 0 | 1 internal callees, 0 branches, 16 instrs |
| `1404c8590` | FUN_1404c8590 | 140 | 2 | 1 internal callees, 5 branches, 27 instrs |
| `1404c8680` | FUN_1404c8680 | 363 | 3 | 1 internal callees, 12 branches, 84 instrs |
| `1404c8800` | FUN_1404c8800 | 227 | 2 | 2 internal callees, 0 branches, 46 instrs |
| `1404c88f0` | FUN_1404c88f0 | 146 | 0 | 3 internal callees, 3 branches, 34 instrs |
| `1404c8990` | FUN_1404c8990 | 142 | 3 | 2 internal callees, 2 branches, 26 instrs |
| `1404c8a30` | FUN_1404c8a30 | 82 | 0 | 1 internal callees, 2 branches, 15 instrs |
| `1404c8a90` | FUN_1404c8a90 | 102 | 0 | 1 internal callees, 2 branches, 20 instrs |
| `1404c8b00` | FUN_1404c8b00 | 43 | 1 | 0 internal callees, 3 branches, 13 instrs |
| `1404c8b80` | FUN_1404c8b80 | 345 | 3 | 2 internal callees, 6 branches, 80 instrs |
| `1404c8ce0` | FUN_1404c8ce0 | 2153 | 2 | 7 internal callees, 29 branches, 460 instrs |
| `1404c9550` | FUN_1404c9550 | 447 | 0 | 5 internal callees, 4 branches, 103 instrs |
| `1404c9720` | FUN_1404c9720 | 388 | 7 | 4 internal callees, 2 branches, 82 instrs |
| `1404c98b0` | FUN_1404c98b0 | 205 | 0 | 1 internal callees, 9 branches, 47 instrs |
| `1404c9990` | FUN_1404c9990 | 218 | 0 | 2 internal callees, 2 branches, 46 instrs |
| `1404c9a70` | FUN_1404c9a70 | 200 | 3 | 0 internal callees, 1 branches, 39 instrs |
| `1404c9b40` | FUN_1404c9b40 | 139 | 0 | 2 internal callees, 1 branches, 33 instrs |
| `1404c9be0` | FUN_1404c9be0 | 205 | 0 | 4 internal callees, 8 branches, 48 instrs |
| `1404c9cc0` | FUN_1404c9cc0 | 142 | 3 | 1 internal callees, 4 branches, 31 instrs |
| `1404c9d60` | FUN_1404c9d60 | 41 | 0 | 1 internal callees, 0 branches, 9 instrs |
| `1404c9d90` | FUN_1404c9d90 | 1091 | 1 | 2 internal callees, 73 branches, 262 instrs |
| `1404ca1e0` | FUN_1404ca1e0 | 83 | 1 | 1 internal callees, 0 branches, 18 instrs |
| `1404ca320` | FUN_1404ca320 | 277 | 3 | 0 internal callees, 11 branches, 70 instrs |
| `1404ca460` | FUN_1404ca460 | 883 | 1 | api: FUN_14014aa00 · text: "Planet "%s": assuming Mass = Msini = %f " |
| `1404ca7e0` | FUN_1404ca7e0 | 160 | 6 | 1 internal callees, 2 branches, 35 instrs |
| `1404ca8d0` | FUN_1404ca8d0 | 197 | 4 | 0 internal callees, 6 branches, 40 instrs |
| `1404caaa0` | FUN_1404caaa0 | 114 | 1 | 0 internal callees, 7 branches, 29 instrs |
| `1404cabf0` | FUN_1404cabf0 | 617 | 2 | 3 internal callees, 42 branches, 143 instrs |
| `1404caea0` | FUN_1404caea0 | 389 | 6 | 4 internal callees, 15 branches, 91 instrs |
| `1404cb030` | FUN_1404cb030 | 2669 | 3 | api: FUN_14014aa00 · text: "seSpaceBody::InitSurfaceClass(): Body "%s" has non-initialized VolQuan..." |
| `1404cbd60` | FUN_1404cbd60 | 336 | 2 | 3 internal callees, 17 branches, 75 instrs |
| `1404cbfa0` | FUN_1404cbfa0 | 314 | 2 | 2 internal callees, 6 branches, 65 instrs |
| `1404cc0e0` | FUN_1404cc0e0 | 370 | 3 | 1 internal callees, 3 branches, 87 instrs |
| `1404cc260` | FUN_1404cc260 | 170 | 0 | 1 internal callees, 0 branches, 41 instrs |
| `1404cc310` | FUN_1404cc310 | 293 | 3 | 2 internal callees, 5 branches, 70 instrs |
| `1404cc440` | FUN_1404cc440 | 283 | 0 | 2 internal callees, 3 branches, 65 instrs |
| `1404cc570` | FUN_1404cc570 | 393 | 2 | 2 internal callees, 6 branches, 85 instrs |
| `1404cc800` | FUN_1404cc800 | 71 | 0 | 1 internal callees, 0 branches, 14 instrs |
| `1404cd200` | FUN_1404cd200 | 260 | 0 | 6 internal callees, 4 branches, 55 instrs |
| `1404cd310` | FUN_1404cd310 | 114 | 0 | 2 internal callees, 1 branches, 30 instrs |
| `1404cd390` | FUN_1404cd390 | 130 | 0 | 5 internal callees, 2 branches, 26 instrs |
| `1404cd420` | FUN_1404cd420 | 88 | 0 | 2 internal callees, 1 branches, 18 instrs |
| `1404cd4b0` | FUN_1404cd4b0 | 161 | 5 | 2 internal callees, 1 branches, 39 instrs |
| `1404cd560` | FUN_1404cd560 | 712 | 3 | 5 internal callees, 19 branches, 162 instrs |
| `1404cda30` | FUN_1404cda30 | 2253 | 4 | api: FUN_14014aa00 |
| `1404ce310` | FUN_1404ce310 | 419 | 2 | 0 internal callees, 5 branches, 65 instrs |
| `1404ce4c0` | FUN_1404ce4c0 | 638 | 5 | 1 internal callees, 10 branches, 129 instrs |
| `1404ce7a0` | FUN_1404ce7a0 | 320 | 3 | 0 internal callees, 13 branches, 91 instrs |
| `1404ce990` | FUN_1404ce990 | 131 | 2 | api: FUN_14014aa00 |
| `1404cea80` | FUN_1404cea80 | 3003 | 13 | 4 internal callees, 9 branches, 461 instrs |
| `1404cf650` | FUN_1404cf650 | 945 | 1 | 1 internal callees, 2 branches, 149 instrs |
| `1404cfa10` | FUN_1404cfa10 | 456 | 0 | 2 internal callees, 7 branches, 102 instrs |
| `1404cfca0` | FUN_1404cfca0 | 73 | 2 | 0 internal callees, 5 branches, 18 instrs |
| `1404cfcf0` | FUN_1404cfcf0 | 2093 | 16 | 6 internal callees, 2 branches, 270 instrs |
| `1404d0530` | FUN_1404d0530 | 748 | 6 | 2 internal callees, 0 branches, 109 instrs |
| `1404d0830` | FUN_1404d0830 | 44 | 0 | 1 internal callees, 1 branches, 12 instrs |
| `1404d0870` | FUN_1404d0870 | 27 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1404d08a0` | FUN_1404d08a0 | 3870 | 1 | 9 internal callees, 235 branches, 795 instrs |
| `1404d17d0` | sePartVBO_Constructor_or_Destructor | 401 | 3 | sePartVBO · api: FUN_14014aa00 |
| `1404d1970` | FUN_1404d1970 | 2051 | 2 | 8 internal callees, 1 branches, 301 instrs |
| `1404d2180` | FUN_1404d2180 | 75 | 0 | 2 internal callees, 0 branches, 18 instrs |
| `1404d21e0` | FUN_1404d21e0 | 1803 | 2 | 8 internal callees, 50 branches, 377 instrs |
| `1404d2920` | FUN_1404d2920 | 3044 | 1 | 16 internal callees, 59 branches, 581 instrs |
| `1404d3510` | FUN_1404d3510 | 3044 | 1 | 16 internal callees, 59 branches, 581 instrs |
| `1404d5f40` | FUN_1404d5f40 | 52 | 5 | 0 internal callees, 2 branches, 13 instrs |
| `1404d5fc0` | FUN_1404d5fc0 | 272 | 7 | 1 internal callees, 6 branches, 66 instrs |
| `1404d60e0` | FUN_1404d60e0 | 91 | 2 | 2 internal callees, 2 branches, 24 instrs |
| `1404d6150` | FUN_1404d6150 | 544 | 4 | 2 internal callees, 9 branches, 124 instrs |
| `1404d6380` | FUN_1404d6380 | 110 | 1 | 1 internal callees, 1 branches, 26 instrs |
| `1404d6400` | FUN_1404d6400 | 770 | 8 | 0 internal callees, 17 branches, 170 instrs |
| `1404d6710` | FUN_1404d6710 | 306 | 6 | 0 internal callees, 11 branches, 61 instrs |
| `1404d6850` | FUN_1404d6850 | 277 | 8 | 1 internal callees, 9 branches, 70 instrs |
| `1404d6970` | FUN_1404d6970 | 1203 | 5 | 6 internal callees, 26 branches, 260 instrs |
| `1404d6e30` | FUN_1404d6e30 | 675 | 4 | 4 internal callees, 14 branches, 141 instrs |
| `1404d70e0` | FUN_1404d70e0 | 1104 | 10 | 7 internal callees, 21 branches, 243 instrs |
| `1404d7840` | FUN_1404d7840 | 114 | 33 | 1 internal callees, 6 branches, 27 instrs |
| `1404d7910` | FUN_1404d7910 | 752 | 5 | 2 internal callees, 13 branches, 210 instrs |
| `1404d7c40` | FUN_1404d7c40 | 2295 | 3 | api: FUN_14014aa00 |
| `1404d8560` | FUN_1404d8560 | 1426 | 2 | 1 internal callees, 23 branches, 358 instrs |
| `1404d8b50` | FUN_1404d8b50 | 4834 | 1 | api: FUN_14014aa00 |
| `1404d9e50` | FUN_1404d9e50 | 1004 | 2 | 1 internal callees, 17 branches, 253 instrs |
| `1404da280` | FUN_1404da280 | 880 | 2 | api: FUN_1400a3d30 FUN_14014aa00 · text: "Earth" |
| `1404da600` | FUN_1404da600 | 2361 | 10 | 7 internal callees, 72 branches, 517 instrs |
| `1404daf40` | FUN_1404daf40 | 355 | 1 | text: " (%i:%i)" |
| `1404db0b0` | FUN_1404db0b0 | 55 | 2 | 0 internal callees, 1 branches, 15 instrs |
| `1404db0f0` | FUN_1404db0f0 | 620 | 5 | 1 internal callees, 11 branches, 155 instrs |
| `1404db390` | FUN_1404db390 | 164 | 0 | 3 internal callees, 4 branches, 40 instrs |
| `1404db440` | FUN_1404db440 | 2513 | 1 | api: FUN_14014aa00 |
| `1404dbe30` | FUN_1404dbe30 | 1925 | 1 | api: FUN_14014aa00 |
| `1404dc5c0` | FUN_1404dc5c0 | 253 | 0 | 1 internal callees, 11 branches, 62 instrs |
| `1404dc6d0` | FUN_1404dc6d0 | 82 | 2 | 0 internal callees, 6 branches, 20 instrs |
| `1404dc730` | FUN_1404dc730 | 116 | 8 | 0 internal callees, 6 branches, 26 instrs |
| `1404dc7b0` | FUN_1404dc7b0 | 64 | 0 | 1 internal callees, 0 branches, 12 instrs |
| `1404dc800` | FUN_1404dc800 | 431 | 1 | text: "%s %i:%i" |
| `1404dcab0` | FUN_1404dcab0 | 113 | 0 | 2 internal callees, 1 branches, 26 instrs |
| `1404dcb30` | FUN_1404dcb30 | 59 | 0 | 1 internal callees, 0 branches, 12 instrs |
| `1404dcb80` | FUN_1404dcb80 | 105 | 0 | 1 internal callees, 0 branches, 23 instrs |
| `1404dcbf0` | FUN_1404dcbf0 | 47 | 5 | 1 internal callees, 0 branches, 12 instrs |
| `1404dcc30` | FUN_1404dcc30 | 97 | 3 | 0 internal callees, 12 branches, 38 instrs |
| `1404dcca0` | FUN_1404dcca0 | 123 | 0 | 1 internal callees, 1 branches, 28 instrs |
| `1404dcd30` | FUN_1404dcd30 | 60 | 6 | 0 internal callees, 2 branches, 13 instrs |
| `1404dce20` | FUN_1404dce20 | 117 | 3 | 2 internal callees, 1 branches, 27 instrs |
| `1404dcef0` | FUN_1404dcef0 | 282 | 0 | 3 internal callees, 8 branches, 66 instrs |
| `1404df460` | FUN_1404df460 | 187 | 10 | 0 internal callees, 4 branches, 42 instrs |
| `1404df570` | FUN_1404df570 | 162 | 19 | 0 internal callees, 13 branches, 54 instrs |
| `1404df620` | FUN_1404df620 | 103 | 1 | 0 internal callees, 4 branches, 24 instrs |
| `1404df690` | FUN_1404df690 | 128 | 0 | 2 internal callees, 0 branches, 26 instrs |
| `1404df720` | FUN_1404df720 | 144 | 1 | 2 internal callees, 0 branches, 28 instrs |
| `1404df7c0` | FUN_1404df7c0 | 149 | 0 | 1 internal callees, 1 branches, 34 instrs |
| `1404df860` | FUN_1404df860 | 55 | 1 | 1 internal callees, 0 branches, 13 instrs |
| `1404df8a0` | FUN_1404df8a0 | 378 | 13 | 3 internal callees, 2 branches, 72 instrs |
| `1404dfa40` | FUN_1404dfa40 | 29 | 0 | 1 internal callees, 0 branches, 10 instrs |
| `1404dfa60` | FUN_1404dfa60 | 200 | 0 | 1 internal callees, 4 branches, 52 instrs |
| `1404dfb30` | FUN_1404dfb30 | 129 | 0 | 1 internal callees, 4 branches, 26 instrs |
| `1404dfbc0` | FUN_1404dfbc0 | 115 | 0 | 1 internal callees, 0 branches, 22 instrs |
| `1404dfc40` | FUN_1404dfc40 | 112 | 0 | 1 internal callees, 4 branches, 21 instrs |
| `1404dfcc0` | FUN_1404dfcc0 | 250 | 0 | 2 internal callees, 2 branches, 52 instrs |
| `1404dfdc0` | FUN_1404dfdc0 | 250 | 2 | 2 internal callees, 2 branches, 52 instrs |
| `1404dfec0` | FUN_1404dfec0 | 227 | 0 | 2 internal callees, 2 branches, 45 instrs |
| `1404dffb0` | FUN_1404dffb0 | 112 | 0 | 1 internal callees, 2 branches, 27 instrs |
| `1404e01c0` | FUN_1404e01c0 | 63 | 0 | 1 internal callees, 1 branches, 18 instrs |
| `1404e0210` | FUN_1404e0210 | 158 | 0 | 2 internal callees, 0 branches, 36 instrs |
| `1404e02c0` | FUN_1404e02c0 | 500 | 10 | 1 internal callees, 1 branches, 61 instrs |
| `1404e04c0` | FUN_1404e04c0 | 1408 | 1 | api: FUN_14014aa00 |
| `1404e0a50` | FUN_1404e0a50 | 125 | 0 | 1 internal callees, 2 branches, 32 instrs |
| `1404e4a80` | FUN_1404e4a80 | 184 | 1 | 3 internal callees, 3 branches, 41 instrs |
| `1404e4b40` | FUN_1404e4b40 | 1097 | 1 | api: FUN_14014aa00 · text: "seRingVBO::Create(): Too many indices (%i), 16-bit index overflow " |
| `1404e4f90` | FUN_1404e4f90 | 96 | 0 | api: FUN_14014aa00 |
| `1404e5160` | FUN_1404e5160 | 221 | 0 | 2 internal callees, 4 branches, 51 instrs |
| `1404e5250` | FUN_1404e5250 | 221 | 0 | 2 internal callees, 4 branches, 51 instrs |
| `1404e5340` | FUN_1404e5340 | 93 | 2 | 1 internal callees, 2 branches, 20 instrs |
| `1404e53b0` | FUN_1404e53b0 | 744 | 3 | 2 internal callees, 11 branches, 170 instrs |
| `1404e56a0` | FUN_1404e56a0 | 583 | 1 | 2 internal callees, 25 branches, 137 instrs |
| `1404e58f0` | FUN_1404e58f0 | 175 | 2 | 4 internal callees, 0 branches, 34 instrs |
| `1404e59b0` | FUN_1404e59b0 | 212 | 2 | text: "seSolarSystemCache::CreateSystem(): Error creating planetary system " |
| `1404e5f40` | FUN_1404e5f40 | 85 | 0 | api: FUN_14014aa00 |
| `1404e5fa0` | FUN_1404e5fa0 | 208 | 0 | text: "seSolarSystemCache::Init(): Can't allocate memory for SolarSystem[] ar..." |
| `1404e6240` | FUN_1404e6240 | 5583 | 3 | 14 internal callees, 166 branches, 1097 instrs |
| `1404e7850` | FUN_1404e7850 | 2603 | 3 | 9 internal callees, 85 branches, 526 instrs |
| `1404e8290` | FUN_1404e8290 | 778 | 17 | 7 internal callees, 12 branches, 156 instrs |
| `1404e85a0` | FUN_1404e85a0 | 1668 | 0 | 8 internal callees, 35 branches, 357 instrs |
| `1404e8c30` | FUN_1404e8c30 | 215 | 2 | 3 internal callees, 3 branches, 48 instrs |
| `1404e8d10` | FUN_1404e8d10 | 588 | 2 | 2 internal callees, 14 branches, 130 instrs |
| `1404e8f70` | FUN_1404e8f70 | 184 | 2 | 3 internal callees, 5 branches, 43 instrs |
| `1404e9030` | FUN_1404e9030 | 320 | 2 | 0 internal callees, 9 branches, 68 instrs |
| `1404e9180` | FUN_1404e9180 | 91 | 0 | 1 internal callees, 0 branches, 19 instrs |
| `1404e91f0` | FUN_1404e91f0 | 92 | 0 | 1 internal callees, 0 branches, 19 instrs |
| `1404e9260` | FUN_1404e9260 | 420 | 4 | 2 internal callees, 13 branches, 95 instrs |
| `1404e9410` | FUN_1404e9410 | 397 | 6 | 1 internal callees, 12 branches, 88 instrs |
| `1404e95b0` | FUN_1404e95b0 | 198 | 2 | 0 internal callees, 14 branches, 57 instrs |
| `1404e96b0` | FUN_1404e96b0 | 341 | 2 | 3 internal callees, 8 branches, 85 instrs |
| `1404e9810` | FUN_1404e9810 | 1069 | 6 | 9 internal callees, 8 branches, 204 instrs |
| `1404e9c50` | FUN_1404e9c50 | 508 | 3 | 2 internal callees, 8 branches, 114 instrs |
| `1404e9e60` | FUN_1404e9e60 | 663 | 0 | 7 internal callees, 4 branches, 134 instrs |
| `1404ea100` | FUN_1404ea100 | 441 | 0 | 1 internal callees, 5 branches, 85 instrs |
| `1404ea2c0` | FUN_1404ea2c0 | 79 | 0 | 1 internal callees, 0 branches, 21 instrs |
| `1404ea320` | FUN_1404ea320 | 1151 | 23 | 6 internal callees, 13 branches, 239 instrs |
| `1404ea7d0` | FUN_1404ea7d0 | 707 | 9 | 4 internal callees, 8 branches, 165 instrs |
| `1404eaac0` | FUN_1404eaac0 | 823 | 1 | 3 internal callees, 12 branches, 169 instrs |
| `1404eae00` | FUN_1404eae00 | 50 | 0 | 1 internal callees, 1 branches, 15 instrs |
| `1404eae40` | FUN_1404eae40 | 367 | 0 | 7 internal callees, 7 branches, 72 instrs |
| `1404f62e0` | FUN_1404f62e0 | 6484 | 1 | api: FUN_14014aa00 · text: "%d objects found in catalog " |
| `1404f7c40` | FUN_1404f7c40 | 5566 | 2 | api: FUN_14014aa00 · text: "seSolarSystem::CreateProcedural(): Can't allocate memory for MSun[] ar..." |
| `1404f9210` | FUN_1404f9210 | 6344 | 8 | 18 internal callees, 119 branches, 1240 instrs |
| `1404fab30` | FUN_1404fab30 | 125 | 2 | 0 internal callees, 2 branches, 31 instrs |
| `1404fabc0` | FUN_1404fabc0 | 121 | 2 | 0 internal callees, 2 branches, 30 instrs |
| `1404fac40` | FUN_1404fac40 | 580 | 0 | 2 internal callees, 17 branches, 113 instrs |
| `1404faf40` | FUN_1404faf40 | 2565 | 1 | 2 internal callees, 125 branches, 574 instrs |
| `1404fb950` | FUN_1404fb950 | 2331 | 1 | api: FUN_14014aa00 · text: "seSolarSystem::CreateSupermassiveBlackHoleSystem(): Can't allocate mem..." |
| `1404fc280` | FUN_1404fc280 | 1822 | 1 | api: FUN_14014aa00 · text: "seSolarSystem::CreateRoguePlanetSystem(): Can't allocate memory for MM..." |
| `1404fc9b0` | FUN_1404fc9b0 | 2274 | 1 | api: FUN_14014aa00 |
| `1404fd2a0` | FUN_1404fd2a0 | 2529 | 1 | api: FUN_14014aa00 |
| `1404fdc90` | FUN_1404fdc90 | 10845 | 2 | api: FUN_14014aa00 |
| `140500700` | FUN_140500700 | 3860 | 1 | api: FUN_14014aa00 |
| `140501620` | FUN_140501620 | 862 | 1 | 10 internal callees, 17 branches, 169 instrs |
| `140501990` | FUN_140501990 | 1477 | 1 | 15 internal callees, 42 branches, 287 instrs |
| `140501f60` | FUN_140501f60 | 1285 | 2 | 13 internal callees, 37 branches, 268 instrs |
| `140502470` | FUN_140502470 | 660 | 1 | 3 internal callees, 29 branches, 142 instrs |
| `140502710` | FUN_140502710 | 1934 | 2 | 23 internal callees, 74 branches, 424 instrs |
| `140502eb0` | FUN_140502eb0 | 866 | 1 | 14 internal callees, 28 branches, 193 instrs |
| `140503220` | FUN_140503220 | 1362 | 1 | 9 internal callees, 38 branches, 267 instrs |
| `140503780` | FUN_140503780 | 971 | 2 | 14 internal callees, 29 branches, 219 instrs |
| `140503b60` | FUN_140503b60 | 1285 | 2 | 12 internal callees, 46 branches, 273 instrs |
| `140504070` | FUN_140504070 | 1316 | 7 | 14 internal callees, 35 branches, 277 instrs |
| `1405045a0` | FUN_1405045a0 | 2151 | 7 | 13 internal callees, 95 branches, 445 instrs |
| `140504e10` | FUN_140504e10 | 311 | 2 | 3 internal callees, 4 branches, 61 instrs |
| `140504f50` | FUN_140504f50 | 1834 | 1 | 3 internal callees, 96 branches, 426 instrs |
| `140505680` | FUN_140505680 | 334 | 5 | 6 internal callees, 14 branches, 82 instrs |
| `1405057e0` | FUN_1405057e0 | 6282 | 3 | 7 internal callees, 383 branches, 1368 instrs |
| `140507070` | FUN_140507070 | 1338 | 1 | 4 internal callees, 62 branches, 267 instrs |
| `140507610` | FUN_140507610 | 119 | 3 | 1 internal callees, 8 branches, 27 instrs |
| `140507690` | FUN_140507690 | 3451 | 1 | 8 internal callees, 155 branches, 682 instrs |
| `140508420` | FUN_140508420 | 460 | 0 | 2 internal callees, 10 branches, 91 instrs |
| `140508600` | FUN_140508600 | 2968 | 4 | 3 internal callees, 113 branches, 595 instrs |
| `1405091a0` | FUN_1405091a0 | 609 | 1 | 5 internal callees, 7 branches, 122 instrs |
| `140509410` | FUN_140509410 | 438 | 0 | 2 internal callees, 17 branches, 104 instrs |
| `1405095d0` | FUN_1405095d0 | 469 | 0 | 1 internal callees, 18 branches, 99 instrs |
| `1405097b0` | FUN_1405097b0 | 515 | 2 | 2 internal callees, 8 branches, 100 instrs |
| `1405099c0` | FUN_1405099c0 | 577 | 6 | 3 internal callees, 12 branches, 117 instrs |
| `140509c10` | FUN_140509c10 | 576 | 4 | 0 internal callees, 14 branches, 118 instrs |
| `140509e60` | FUN_140509e60 | 1239 | 7 | 0 internal callees, 43 branches, 250 instrs |
| `14050a340` | FUN_14050a340 | 467 | 5 | 2 internal callees, 9 branches, 101 instrs |
| `14050a520` | FUN_14050a520 | 189 | 6 | 1 internal callees, 1 branches, 35 instrs |
| `14050a5f0` | FUN_14050a5f0 | 663 | 6 | 2 internal callees, 21 branches, 132 instrs |
| `14050a890` | FUN_14050a890 | 343 | 4 | 1 internal callees, 1 branches, 67 instrs |
| `14050a9f0` | FUN_14050a9f0 | 484 | 1 | 7 internal callees, 17 branches, 105 instrs |
| `14050abe0` | FUN_14050abe0 | 965 | 9 | 4 internal callees, 28 branches, 189 instrs |
| `14050afb0` | FUN_14050afb0 | 3426 | 0 | api: FUN_14014aa00 · text: "Body parent:  %s " |
| `14050bd40` | FUN_14050bd40 | 1110 | 1 | api: FUN_14014aa00 |
| `14050c1b0` | FUN_14050c1b0 | 816 | 3 | api: FUN_14014aa00 |
| `14050c4f0` | FUN_14050c4f0 | 1329 | 3 | api: FUN_14014aa00 |
| `14050ca30` | FUN_14050ca30 | 388 | 2 | api: FUN_14014aa00 |
| `14050cbc0` | FUN_14050cbc0 | 816 | 1 | api: FUN_14014aa00 |
| `14050cf00` | FUN_14050cf00 | 399 | 14 | api: FUN_14014aa00 |
| `14050d0a0` | FUN_14050d0a0 | 265 | 3 | api: FUN_14014aa00 |
| `14050d1b0` | FUN_14050d1b0 | 143 | 1 | 3 internal callees, 3 branches, 41 instrs |
| `14050d250` | FUN_14050d250 | 56 | 0 | 2 internal callees, 1 branches, 18 instrs |
| `14050d290` | FUN_14050d290 | 155 | 0 | 1 internal callees, 9 branches, 45 instrs |
| `14050d340` | FUN_14050d340 | 1954 | 1 | api: FUN_14014aa00 · text: "Planet "%s": generating Inclination   = %f " |
| `14050daf0` | FUN_14050daf0 | 1576 | 2 | api: FUN_14014aa00 · text: "seSolarSystem::InitBinaryOrbit(): No mass of a binary companion specif..." |
| `14050e130` | FUN_14050e130 | 124 | 1 | 0 internal callees, 5 branches, 34 instrs |
| `14050e1e0` | FUN_14050e1e0 | 987 | 3 | 3 internal callees, 31 branches, 192 instrs |
| `14050e5d0` | FUN_14050e5d0 | 287 | 2 | 0 internal callees, 7 branches, 62 instrs |
| `14050e700` | FUN_14050e700 | 398 | 1 | 1 internal callees, 8 branches, 96 instrs |
| `14050e8a0` | FUN_14050e8a0 | 379 | 2 | 1 internal callees, 7 branches, 84 instrs |
| `14050ea30` | FUN_14050ea30 | 523 | 1 | 1 internal callees, 10 branches, 115 instrs |
| `14050ec50` | FUN_14050ec50 | 180 | 2 | 0 internal callees, 10 branches, 45 instrs |
| `14050ed10` | FUN_14050ed10 | 195 | 2 | 0 internal callees, 10 branches, 46 instrs |
| `14050ede0` | FUN_14050ede0 | 142 | 2 | 0 internal callees, 5 branches, 35 instrs |
| `14050ee80` | FUN_14050ee80 | 215 | 2 | 0 internal callees, 6 branches, 44 instrs |
| `14050ef60` | FUN_14050ef60 | 298 | 2 | 1 internal callees, 6 branches, 59 instrs |
| `14050f090` | FUN_14050f090 | 836 | 2 | 1 internal callees, 15 branches, 158 instrs |
| `14050f3e0` | FUN_14050f3e0 | 149 | 2 | 0 internal callees, 6 branches, 38 instrs |
| `14050f480` | FUN_14050f480 | 149 | 2 | 0 internal callees, 6 branches, 38 instrs |
| `14050f520` | FUN_14050f520 | 137 | 1 | 0 internal callees, 4 branches, 34 instrs |
| `14050f5b0` | FUN_14050f5b0 | 160 | 2 | 0 internal callees, 5 branches, 40 instrs |
| `14050f680` | FUN_14050f680 | 265 | 0 | 0 internal callees, 12 branches, 62 instrs |
| `14050f880` | FUN_14050f880 | 91 | 1 | 0 internal callees, 5 branches, 24 instrs |
| `14050f8f0` | FUN_14050f8f0 | 404 | 3 | 0 internal callees, 24 branches, 98 instrs |
| `14050fa90` | FUN_14050fa90 | 240 | 1 | 0 internal callees, 23 branches, 64 instrs |
| `14050fb90` | FUN_14050fb90 | 205 | 3 | 0 internal callees, 21 branches, 58 instrs |
| `14050fe30` | FUN_14050fe30 | 88 | 5 | 2 internal callees, 1 branches, 18 instrs |
| `14050fe90` | FUN_14050fe90 | 45 | 0 | 2 internal callees, 0 branches, 12 instrs |
| `14050fef0` | FUN_14050fef0 | 675 | 3 | 3 internal callees, 15 branches, 131 instrs |
| `1405101a0` | FUN_1405101a0 | 492 | 0 | 1 internal callees, 7 branches, 95 instrs |
| `1405103a0` | FUN_1405103a0 | 81 | 1 | 0 internal callees, 5 branches, 23 instrs |
| `140510420` | FUN_140510420 | 83 | 0 | 2 internal callees, 0 branches, 19 instrs |
| `140510700` | FUN_140510700 | 931 | 3 | text: "seSolarSystemCache::CacheSystem(): Solar system cache is full " |
| `140510ab0` | FUN_140510ab0 | 93 | 0 | 2 internal callees, 4 branches, 26 instrs |
| `140510b20` | FUN_140510b20 | 461 | 8 | api: FUN_14014aa00 |
| `140510d00` | FUN_140510d00 | 569 | 1 | 3 internal callees, 0 branches, 92 instrs |
| `140510f40` | FUN_140510f40 | 4908 | 4 | api: FUN_14014aa00 · text: "Creating planetary system of star "%s", seed = %i " |
| `1405122a0` | FUN_1405122a0 | 52 | 5 | 0 internal callees, 3 branches, 13 instrs |
| `1405122e0` | FUN_1405122e0 | 78 | 4 | 0 internal callees, 5 branches, 22 instrs |
| `1405123c0` | FUN_1405123c0 | 93 | 1 | 0 internal callees, 6 branches, 25 instrs |
| `140512430` | FUN_140512430 | 102 | 1 | 0 internal callees, 7 branches, 28 instrs |
| `1405124a0` | FUN_1405124a0 | 968 | 3 | api: FUN_14014aa00 · text: "Deleting planetary system of star "%s" " |
| `140512870` | FUN_140512870 | 403 | 7 | 2 internal callees, 16 branches, 90 instrs |
| `140512a10` | FUN_140512a10 | 816 | 13 | api: FUN_14014aa00 |
| `140512d50` | FUN_140512d50 | 1049 | 8 | 6 internal callees, 29 branches, 206 instrs |
| `140513170` | FUN_140513170 | 185 | 2 | 0 internal callees, 7 branches, 39 instrs |
| `140513230` | FUN_140513230 | 1512 | 3 | api: FUN_14014aa00 · text: "seSolarSystem::ComputePeriodOrSMA(): Unable to calculate orbital perio..." |
| `140513830` | FUN_140513830 | 526 | 4 | 3 internal callees, 6 branches, 108 instrs |
| `140513a50` | FUN_140513a50 | 659 | 4 | api: FUN_14014aa00 |
| `140513d20` | FUN_140513d20 | 710 | 13 | api: FUN_14014aa00 · text: "Initializing planetary system of star "%s" " |
| `140513ff0` | FUN_140513ff0 | 164 | 2 | 2 internal callees, 7 branches, 41 instrs |
| `1405140a0` | FUN_1405140a0 | 119 | 2 | 0 internal callees, 9 branches, 35 instrs |
| `140514120` | FUN_140514120 | 443 | 2 | 1 internal callees, 12 branches, 97 instrs |
| `1405142f0` | FUN_1405142f0 | 1119 | 2 | api: FUN_14014aa00 |
| `140514760` | FUN_140514760 | 3255 | 1 | api: FUN_14014aa00 |
| `140515430` | FUN_140515430 | 146 | 12 | 1 internal callees, 1 branches, 36 instrs |
| `1405154d0` | FUN_1405154d0 | 1208 | 1 | text: "LightingUpdateTime" |
| `140515990` | FUN_140515990 | 67 | 0 | 2 internal callees, 0 branches, 18 instrs |
| `1405159e0` | FUN_1405159e0 | 177 | 0 | 4 internal callees, 6 branches, 41 instrs |
| `140515ad0` | FUN_140515ad0 | 278 | 13 | 0 internal callees, 13 branches, 65 instrs |
| `140515bf0` | FUN_140515bf0 | 240 | 1 | 2 internal callees, 5 branches, 56 instrs |
| `140515cf0` | FUN_140515cf0 | 337 | 4 | 1 internal callees, 11 branches, 77 instrs |
| `140515e50` | FUN_140515e50 | 133 | 5 | 2 internal callees, 4 branches, 33 instrs |
| `140515ee0` | FUN_140515ee0 | 1307 | 3 | 4 internal callees, 30 branches, 267 instrs |
| `140516410` | FUN_140516410 | 1137 | 3 | 6 internal callees, 21 branches, 227 instrs |
| `140516a50` | FUN_140516a50 | 816 | 3 | api: FUN_14014aa00 |
| `140516d90` | FUN_140516d90 | 388 | 4 | api: FUN_14014aa00 |
| `140516f20` | FUN_140516f20 | 981 | 1 | 3 internal callees, 22 branches, 228 instrs |
| `140517300` | FUN_140517300 | 90 | 3 | 1 internal callees, 4 branches, 25 instrs |
| `140517360` | FUN_140517360 | 964 | 6 | api: FUN_14014aa00 |
| `140517730` | FUN_140517730 | 685 | 14 | api: FUN_14014aa00 |
| `1405179f0` | FUN_1405179f0 | 598 | 4 | 0 internal callees, 50 branches, 151 instrs |
| `140517c80` | FUN_140517c80 | 929 | 8 | text: "seSolarSystemCache::CreateSystem(): Solar system cache is full " |
| `140518030` | FUN_140518030 | 61 | 1 | 0 internal callees, 4 branches, 20 instrs |
| `140518070` | FUN_140518070 | 479 | 3 | 0 internal callees, 16 branches, 119 instrs |
| `140518260` | FUN_140518260 | 479 | 3 | 0 internal callees, 16 branches, 119 instrs |
| `140518580` | FUN_140518580 | 79 | 0 | api: FUN_14014aa00 |
| `1405185e0` | FUN_1405185e0 | 667 | 1 | text: "seMeshRenderList.Init(): Can't allocate memory " |
| `140518890` | FUN_140518890 | 2170 | 1 | 11 internal callees, 52 branches, 431 instrs |
| `14051a070` | FUN_14051a070 | 842 | 1 | 3 internal callees, 11 branches, 162 instrs |
| `14051a3c0` | FUN_14051a3c0 | 542 | 1 | api: FUN_14014aa00 |
| `14051a5f0` | FUN_14051a5f0 | 114 | 4 | 0 internal callees, 5 branches, 26 instrs |
| `14051a670` | FUN_14051a670 | 180 | 0 | 1 internal callees, 4 branches, 38 instrs |
| `14051a730` | FUN_14051a730 | 909 | 1 | api: FUN_14014aa00 · text: "seSpacecraft::ReadModuleTag(): Spacecraft "%s" has unnamed module " |
| `14051aad0` | FUN_14051aad0 | 1121 | 1 | api: FUN_14014aa00 · text: "seSpacecraft::ReadCameraTag(): Spacecraft "%s" has invalid camera type..." |
| `14051af60` | FUN_14051af60 | 795 | 2 | 3 internal callees, 7 branches, 135 instrs |
| `14051b290` | FUN_14051b290 | 1153 | 3 | 12 internal callees, 7 branches, 212 instrs |
| `14051b720` | FUN_14051b720 | 2649 | 1 | 15 internal callees, 45 branches, 497 instrs |
| `14051c180` | FUN_14051c180 | 892 | 2 | 3 internal callees, 17 branches, 164 instrs |
| `14051c510` | FUN_14051c510 | 2249 | 1 | 6 internal callees, 38 branches, 455 instrs |
| `14051cde0` | FUN_14051cde0 | 2317 | 1 | 11 internal callees, 27 branches, 419 instrs |
| `14051d700` | FUN_14051d700 | 629 | 1 | 6 internal callees, 12 branches, 116 instrs |
| `14051d980` | FUN_14051d980 | 799 | 2 | 2 internal callees, 11 branches, 166 instrs |
| `14051dcd0` | FUN_14051dcd0 | 449 | 6 | 4 internal callees, 10 branches, 93 instrs |
| `14051dea0` | FUN_14051dea0 | 181 | 2 | 3 internal callees, 7 branches, 40 instrs |
| `14051df60` | FUN_14051df60 | 283 | 5 | 5 internal callees, 12 branches, 71 instrs |
| `14051e090` | FUN_14051e090 | 901 | 2 | 2 internal callees, 9 branches, 187 instrs |
| `14051e420` | FUN_14051e420 | 1710 | 3 | 10 internal callees, 5 branches, 299 instrs |
| `14051eae0` | FUN_14051eae0 | 1208 | 1 | 6 internal callees, 15 branches, 226 instrs |
| `14051efa0` | FUN_14051efa0 | 2046 | 1 | 11 internal callees, 26 branches, 427 instrs |
| `14051f7b0` | FUN_14051f7b0 | 1891 | 1 | 13 internal callees, 44 branches, 353 instrs |
| `14051ff20` | FUN_14051ff20 | 218 | 2 | 1 internal callees, 3 branches, 41 instrs |
| `140520000` | FUN_140520000 | 221 | 0 | 1 internal callees, 5 branches, 44 instrs |
| `1405200f0` | FUN_1405200f0 | 256 | 5 | 0 internal callees, 1 branches, 41 instrs |
| `140520200` | FUN_140520200 | 77 | 3 | 1 internal callees, 0 branches, 17 instrs |
| `140520260` | FUN_140520260 | 702 | 1 | 6 internal callees, 12 branches, 134 instrs |
| `140520530` | FUN_140520530 | 310 | 0 | 5 internal callees, 3 branches, 61 instrs |
| `140520670` | FUN_140520670 | 73 | 0 | 2 internal callees, 1 branches, 16 instrs |
| `1405206c0` | FUN_1405206c0 | 720 | 2 | 1 internal callees, 12 branches, 149 instrs |
| `1405209a0` | FUN_1405209a0 | 216 | 5 | 0 internal callees, 1 branches, 35 instrs |
| `140520a80` | FUN_140520a80 | 492 | 0 | 5 internal callees, 8 branches, 97 instrs |
| `140520c80` | FUN_140520c80 | 368 | 5 | 3 internal callees, 12 branches, 76 instrs |
| `140520e00` | FUN_140520e00 | 748 | 5 | 1 internal callees, 7 branches, 162 instrs |
| `140521100` | FUN_140521100 | 60 | 0 | 2 internal callees, 0 branches, 15 instrs |
| `1405211b0` | FUN_1405211b0 | 42 | 0 | 1 internal callees, 0 branches, 12 instrs |
| `1405211e0` | FUN_1405211e0 | 796 | 5 | 3 internal callees, 8 branches, 181 instrs |
| `140521510` | FUN_140521510 | 3151 | 1 | 6 internal callees, 48 branches, 673 instrs |
| `140522200` | FUN_140522200 | 117 | 0 | 2 internal callees, 1 branches, 25 instrs |
| `140522300` | FUN_140522300 | 1394 | 1 | 4 internal callees, 42 branches, 287 instrs |
| `140522880` | FUN_140522880 | 393 | 2 | 2 internal callees, 8 branches, 74 instrs |
| `140522a50` | FUN_140522a50 | 1020 | 14 | 7 internal callees, 25 branches, 192 instrs |
| `140522e60` | FUN_140522e60 | 448 | 3 | 1 internal callees, 10 branches, 84 instrs |
| `1405230b0` | FUN_1405230b0 | 387 | 0 | 0 internal callees, 14 branches, 90 instrs |
| `140523240` | FUN_140523240 | 651 | 1 | 0 internal callees, 24 branches, 149 instrs |
| `1405234e0` | FUN_1405234e0 | 121 | 1 | 0 internal callees, 0 branches, 20 instrs |
| `140523560` | FUN_140523560 | 77 | 2 | 0 internal callees, 2 branches, 17 instrs |
| `1405235c0` | FUN_1405235c0 | 77 | 2 | 0 internal callees, 2 branches, 17 instrs |
| `140523620` | FUN_140523620 | 77 | 2 | 0 internal callees, 2 branches, 17 instrs |
| `140523950` | FUN_140523950 | 199 | 0 | 0 internal callees, 7 branches, 48 instrs |
| `140523ae0` | FUN_140523ae0 | 427 | 1 | 4 internal callees, 16 branches, 95 instrs |
| `140523ca0` | FUN_140523ca0 | 2238 | 1 | api: FUN_14014aa00 |
| `140524570` | FUN_140524570 | 152 | 0 | api: FUN_14014aa00 |
| `140524610` | FUN_140524610 | 858 | 1 | 0 internal callees, 2 branches, 118 instrs |
| `140524970` | FUN_140524970 | 1192 | 3 | 6 internal callees, 23 branches, 240 instrs |
| `140524e30` | FUN_140524e30 | 1270 | 4 | 7 internal callees, 11 branches, 259 instrs |
| `140525350` | FUN_140525350 | 1354 | 3 | 8 internal callees, 11 branches, 274 instrs |
| `1405258c0` | FUN_1405258c0 | 371 | 4 | 1 internal callees, 7 branches, 89 instrs |
| `140525a60` | FUN_140525a60 | 1042 | 2 | 4 internal callees, 7 branches, 189 instrs |
| `140525e80` | FUN_140525e80 | 3220 | 13 | 6 internal callees, 32 branches, 613 instrs |
| `140526b20` | FUN_140526b20 | 345 | 8 | 6 internal callees, 11 branches, 81 instrs |
| `140526e10` | FUN_140526e10 | 74 | 0 | 1 internal callees, 1 branches, 22 instrs |
| `140526e60` | FUN_140526e60 | 607 | 2 | 0 internal callees, 9 branches, 137 instrs |
| `1405270d0` | FUN_1405270d0 | 82 | 0 | 2 internal callees, 0 branches, 16 instrs |
| `140527130` | FUN_140527130 | 74 | 0 | 1 internal callees, 1 branches, 22 instrs |
| `140527da0` | FUN_140527da0 | 566 | 0 | 3 internal callees, 2 branches, 112 instrs |
| `14052a5f0` | FUN_14052a5f0 | 88 | 11 | 0 internal callees, 1 branches, 16 instrs |
| `14052a690` | FUN_14052a690 | 131 | 12 | 1 internal callees, 1 branches, 23 instrs |
| `14052a720` | FUN_14052a720 | 475 | 6 | api: FUN_14014aa00 |
| `14052a910` | FUN_14052a910 | 108 | 2 | 0 internal callees, 0 branches, 18 instrs |
| `14052a9d0` | FUN_14052a9d0 | 286 | 5 | 4 internal callees, 7 branches, 60 instrs |
| `14052ab00` | FUN_14052ab00 | 30 | 0 | 2 internal callees, 0 branches, 9 instrs |
| `14052ac50` | FUN_14052ac50 | 197 | 4 | 2 internal callees, 2 branches, 40 instrs |
| `14052ad30` | FUN_14052ad30 | 198 | 1 | 3 internal callees, 1 branches, 34 instrs |
| `14052ae00` | FUN_14052ae00 | 281 | 4 | 3 internal callees, 6 branches, 65 instrs |
| `14052af20` | FUN_14052af20 | 350 | 3 | 2 internal callees, 11 branches, 75 instrs |
| `14052b090` | FUN_14052b090 | 93 | 1 | 1 internal callees, 4 branches, 27 instrs |
| `14052b100` | FUN_14052b100 | 184 | 2 | 1 internal callees, 4 branches, 48 instrs |
| `14052b250` | FUN_14052b250 | 98 | 4 | 0 internal callees, 4 branches, 22 instrs |
| `14052b380` | FUN_14052b380 | 198 | 5 | 0 internal callees, 8 branches, 47 instrs |
| `14052b450` | FUN_14052b450 | 414 | 25 | 3 internal callees, 21 branches, 97 instrs |
| `14052b600` | FUN_14052b600 | 166 | 2 | 0 internal callees, 1 branches, 30 instrs |
| `14052b6b0` | FUN_14052b6b0 | 363 | 4 | 4 internal callees, 10 branches, 90 instrs |
| `14052b830` | FUN_14052b830 | 2194 | 13 | api: FUN_14014aa00 |
| `14052c190` | FUN_14052c190 | 194 | 2 | text: "%i  %s" |
| `14052c260` | FUN_14052c260 | 382 | 0 | 1 internal callees, 5 branches, 78 instrs |
| `14052c3f0` | FUN_14052c3f0 | 1272 | 1 | 8 internal callees, 7 branches, 250 instrs |
| `14052c8f0` | FUN_14052c8f0 | 453 | 3 | 0 internal callees, 33 branches, 138 instrs |
| `14052cac0` | FUN_14052cac0 | 317 | 2 | 0 internal callees, 19 branches, 92 instrs |
| `14052cc20` | FUN_14052cc20 | 911 | 2 | api: FUN_14014aa00 |
| `14052cfc0` | FUN_14052cfc0 | 267 | 6 | 1 internal callees, 4 branches, 59 instrs |
| `14052d0e0` | FUN_14052d0e0 | 546 | 2 | 8 internal callees, 9 branches, 106 instrs |
| `14052d310` | FUN_14052d310 | 752 | 1 | 8 internal callees, 9 branches, 137 instrs |
| `14052d610` | FUN_14052d610 | 325 | 4 | 6 internal callees, 4 branches, 61 instrs |
| `14052d760` | FUN_14052d760 | 417 | 0 | 7 internal callees, 4 branches, 76 instrs |
| `14052d910` | FUN_14052d910 | 59 | 1 | 1 internal callees, 4 branches, 21 instrs |
| `14052d9c0` | FUN_14052d9c0 | 1320 | 2 | api: FUN_14014aa00 |
| `14052df00` | FUN_14052df00 | 638 | 3 | api: FUN_14014aa00 |
| `14052e190` | FUN_14052e190 | 187 | 11 | 0 internal callees, 4 branches, 42 instrs |
| `14052e260` | FUN_14052e260 | 1296 | 3 | 3 internal callees, 28 branches, 279 instrs |
| `14052e780` | FUN_14052e780 | 262 | 2 | 3 internal callees, 7 branches, 55 instrs |
| `14052e890` | FUN_14052e890 | 7218 | 2 | api: FUN_14014aa00 · text: "%4.2f %s" |
| `140530500` | FUN_140530500 | 226 | 53 | 3 internal callees, 11 branches, 71 instrs |
| `140530610` | FUN_140530610 | 156 | 4 | 0 internal callees, 2 branches, 37 instrs |
| `1405306e0` | FUN_1405306e0 | 47 | 0 | 2 internal callees, 0 branches, 11 instrs |
| `140530720` | FUN_140530720 | 226 | 10 | 1 internal callees, 5 branches, 50 instrs |
| `140530810` | FUN_140530810 | 141 | 8 | 3 internal callees, 7 branches, 37 instrs |
| `1405339e0` | FUN_1405339e0 | 2987 | 1 | api: FUN_14014aa00 · text: "Spacecraft "" |
| `1405345b0` | FUN_1405345b0 | 64 | 0 | 2 internal callees, 2 branches, 18 instrs |
| `140534670` | FUN_140534670 | 1224 | 4 | 4 internal callees, 17 branches, 233 instrs |
| `140534b40` | FUN_140534b40 | 5019 | 4 | text: "PassShipsTime" |
| `140535ef0` | FUN_140535ef0 | 134 | 18 | 1 internal callees, 8 branches, 40 instrs |
| `140535f80` | FUN_140535f80 | 155 | 2 | 2 internal callees, 8 branches, 41 instrs |
| `140536030` | FUN_140536030 | 98 | 0 | 1 internal callees, 3 branches, 20 instrs |
| `1405360a0` | FUN_1405360a0 | 2185 | 1 | 4 internal callees, 0 branches, 329 instrs |
| `140536930` | FUN_140536930 | 354 | 22 | 0 internal callees, 1 branches, 55 instrs |
| `140536aa0` | FUN_140536aa0 | 349 | 0 | api: FUN_14014aa00 |
| `140536c20` | FUN_140536c20 | 1081 | 1 | api: FUN_14014aa00 · text: "Spacecraft "%s" is docked to unknown ship with ID = %i or unknown port..." |
| `140537060` | FUN_140537060 | 4342 | 1 | 33 internal callees, 103 branches, 835 instrs |
| `140538160` | FUN_140538160 | 1295 | 1 | 14 internal callees, 19 branches, 238 instrs |
| `140538680` | FUN_140538680 | 222 | 0 | 3 internal callees, 9 branches, 48 instrs |
| `1405387e0` | FUN_1405387e0 | 532 | 23 | api: FUN_14014aa00 · text: "seSpacecraft::isSolarSystemReady(): Ship "%s" has unexpected change of..." |
| `140538a00` | FUN_140538a00 | 83 | 1 | 1 internal callees, 0 branches, 18 instrs |
| `140538a60` | FUN_140538a60 | 779 | 5 | 1 internal callees, 14 branches, 180 instrs |
| `140538d80` | FUN_140538d80 | 1077 | 1 | 8 internal callees, 19 branches, 191 instrs |
| `140539220` | FUN_140539220 | 48 | 1 | 0 internal callees, 1 branches, 13 instrs |
| `140539260` | FUN_140539260 | 1168 | 4 | 5 internal callees, 19 branches, 214 instrs |
| `140539700` | FUN_140539700 | 788 | 1 | 3 internal callees, 23 branches, 150 instrs |
| `140539a40` | FUN_140539a40 | 367 | 0 | text: "StarNodeRenderList.Init(): Can't allocate memory " |
| `140539bc0` | FUN_140539bc0 | 506 | 1 | 4 internal callees, 5 branches, 104 instrs |
| `140539dc0` | FUN_140539dc0 | 490 | 0 | 5 internal callees, 5 branches, 102 instrs |
| `140539fd0` | FUN_140539fd0 | 404 | 4 | api: FUN_14014aa00 · text: "StarNodeCache.GetBlock(): StarBlock of node "%s" already exists! " |
| `14053a170` | FUN_14053a170 | 205 | 3 | 4 internal callees, 2 branches, 41 instrs |
| `14053a250` | FUN_14053a250 | 457 | 2 | api: FUN_14014aa00 |
| `14053a420` | FUN_14053a420 | 366 | 2 | api: FUN_14014aa00 · text: "Creating stars block "%s" " |
| `14053a5a0` | FUN_14053a5a0 | 247 | 0 | api: FUN_14014aa00 |
| `14053a6a0` | FUN_14053a6a0 | 179 | 0 | api: FUN_14014aa00 |
| `14053a760` | FUN_14053a760 | 3675 | 1 | api: FUN_14014aa00 · text: "StarNodeCache.CreateClusterBlock(): StarBlock of node "%s" already exi..." |
| `14053d7a0` | FUN_14053d7a0 | 124 | 0 | api: FUN_14014aa00 |
| `14053d830` | FUN_14053d830 | 452 | 0 | text: "seStarNodeCache::Init(): Can't allocate StarsWorkingArray[] " |
| `14053db00` | FUN_14053db00 | 300 | 0 | 4 internal callees, 5 branches, 62 instrs |
| `14053dcb0` | FUN_14053dcb0 | 73 | 0 | 1 internal callees, 4 branches, 27 instrs |
| `14053dd00` | FUN_14053dd00 | 774 | 2 | 1 internal callees, 7 branches, 150 instrs |
| `14053e010` | FUN_14053e010 | 863 | 1 | 2 internal callees, 9 branches, 157 instrs |
| `14053e380` | FUN_14053e380 | 1767 | 2 | 2 internal callees, 31 branches, 336 instrs |
| `14053ea70` | FUN_14053ea70 | 1091 | 2 | 2 internal callees, 9 branches, 208 instrs |
| `14053eec0` | FUN_14053eec0 | 435 | 2 | 5 internal callees, 8 branches, 77 instrs |
| `14053f080` | FUN_14053f080 | 1815 | 2 | 4 internal callees, 13 branches, 340 instrs |
| `14053f7a0` | FUN_14053f7a0 | 1207 | 1 | 1 internal callees, 18 branches, 234 instrs |
| `14053fc60` | FUN_14053fc60 | 454 | 1 | 8 internal callees, 17 branches, 104 instrs |
| `14053fe30` | FUN_14053fe30 | 292 | 2 | 0 internal callees, 5 branches, 60 instrs |
| `14053ff60` | FUN_14053ff60 | 337 | 2 | 1 internal callees, 6 branches, 74 instrs |
| `1405400c0` | FUN_1405400c0 | 346 | 3 | 1 internal callees, 6 branches, 76 instrs |
| `140540220` | FUN_140540220 | 398 | 3 | 1 internal callees, 5 branches, 88 instrs |
| `1405403c0` | FUN_1405403c0 | 580 | 3 | 2 internal callees, 10 branches, 120 instrs |
| `140540610` | FUN_140540610 | 101 | 0 | 2 internal callees, 2 branches, 26 instrs |
| `140540730` | FUN_140540730 | 177 | 0 | text: "SC %i-%i-%I64d" |
| `1405407f0` | FUN_1405407f0 | 176 | 4 | text: "SC %i-%i-%I64d" |
| `1405408b0` | FUN_1405408b0 | 50 | 2 | 0 internal callees, 2 branches, 17 instrs |
| `140540a60` | FUN_140540a60 | 210 | 4 | 0 internal callees, 9 branches, 41 instrs |
| `140540ce0` | FUN_140540ce0 | 278 | 0 | 0 internal callees, 15 branches, 77 instrs |
| `140540e40` | FUN_140540e40 | 296 | 4 | text: "seStarBlock::InitParticles(): Unable to map the vertex buffer " |
| `140540fc0` | ~sePartVBO | 64 | 0 | sePartVBO · api: FUN_14014aa00 |
| `140541060` | FUN_140541060 | 395 | 0 | text: "Printing star histogram to the log" |
| `140541250` | FUN_140541250 | 370 | 0 | 0 internal callees, 18 branches, 91 instrs |
| `140541bf0` | FUN_140541bf0 | 527 | 2 | 5 internal callees, 16 branches, 125 instrs |
| `140543c70` | FUN_140543c70 | 900 | 42 | 0 internal callees, 28 branches, 200 instrs |
| `140544000` | FUN_140544000 | 711 | 4 | 8 internal callees, 26 branches, 168 instrs |
| `1405442d0` | FUN_1405442d0 | 1103 | 11 | 13 internal callees, 37 branches, 260 instrs |
| `140544730` | FUN_140544730 | 906 | 4 | 6 internal callees, 33 branches, 207 instrs |
| `140544b50` | ~sePartVBO | 79 | 0 | sePartVBO · api: FUN_14014aa00 |
| `140546d10` | FUN_140546d10 | 235 | 0 | text: "seStarNodeCache::DeleteNode" |
| `140546e10` | FUN_140546e10 | 120 | 2 | 2 internal callees, 5 branches, 32 instrs |
| `140546e90` | FUN_140546e90 | 472 | 3 | 2 internal callees, 13 branches, 115 instrs |
| `1405470a0` | FUN_1405470a0 | 104 | 2 | 0 internal callees, 7 branches, 33 instrs |
| `1405493a0` | FUN_1405493a0 | 1927 | 4 | 4 internal callees, 39 branches, 376 instrs |
| `140549b30` | FUN_140549b30 | 850 | 2 | 6 internal callees, 9 branches, 172 instrs |
| `140549e90` | FUN_140549e90 | 3221 | 1 | api: FUN_14014aa00 · text: "Parent" |
| `14054ab30` | FUN_14054ab30 | 821 | 1 | 6 internal callees, 5 branches, 164 instrs |
| `14054ae70` | FUN_14054ae70 | 43 | 0 | 2 internal callees, 0 branches, 11 instrs |
| `14054aeb0` | FUN_14054aeb0 | 550 | 1 | 0 internal callees, 1 branches, 79 instrs |
| `14054bf90` | FUN_14054bf90 | 229 | 0 | 1 internal callees, 13 branches, 65 instrs |
| `14054c080` | FUN_14054c080 | 281 | 0 | 1 internal callees, 16 branches, 79 instrs |
| `14054c1a0` | FUN_14054c1a0 | 2067 | 1 | api: FUN_1400a3b40 FUN_14014aa00 · text: "se://" |
| `14054c9c0` | FUN_14054c9c0 | 1702 | 1 | api: FUN_1400a3b40 FUN_14014aa00 · text: "-mode=" |
| `14054d070` | FUN_14054d070 | 449 | 2 | api: FUN_14014aa00 · text: "Command line arguments: "%s" " |
| `14054d240` | FUN_14054d240 | 662 | 2 | api: FUN_14014aa00 |
| `14054d4e0` | FUN_14054d4e0 | 838 | 1 | api: FUN_14014aa00 · text: "-----> %s, line %i " |
| `14054d830` | FUN_14054d830 | 195 | 3 | 5 internal callees, 4 branches, 43 instrs |
| `14054dde0` | FUN_14054dde0 | 513 | 1 | api: FUN_14014aa00 |
| `14054e040` | FUN_14054e040 | 411 | 1 | 1 internal callees, 28 branches, 94 instrs |
| `14054e1f0` | FUN_14054e1f0 | 1418 | 1 | api: FUN_14014aa00 · text: "Range" |
| `14054e790` | FUN_14054e790 | 1013 | 1 | api: FUN_14014aa00 |
| `14054ec60` | FUN_14054ec60 | 859 | 1 | api: FUN_14014aa00 |
| `14054efd0` | FUN_14054efd0 | 833 | 1 | api: FUN_14014aa00 |
| `14054f320` | FUN_14054f320 | 5869 | 5 | api: FUN_14014aa00 · text: "linear" |
| `140550a50` | FUN_140550a50 | 417 | 1 | api: FUN_14014aa00 |
| `140550c50` | FUN_140550c50 | 483 | 1 | text: "break" |
| `140550e40` | FUN_140550e40 | 193 | 0 | 1 internal callees, 0 branches, 32 instrs |
| `1405510b0` | FUN_1405510b0 | 1016 | 2 | api: FUN_14014aa00 · text: "Syntax error '%s' " |
| `1405514b0` | FUN_1405514b0 | 1812 | 0 | api: FUN_14014aa00 · text: "controller" |
| `140551c40` | FUN_140551c40 | 18 | 0 | 2 internal callees, 0 branches, 4 instrs |
| `140551c60` | FUN_140551c60 | 637 | 0 | api: FUN_14014aa00 · text: "Platform" |
| `140551ef0` | FUN_140551ef0 | 1078 | 0 | api: FUN_14014aa00 · text: "Range" |
| `140552330` | FUN_140552330 | 1475 | 0 | api: FUN_14014aa00 · text: "TimeRange" |
| `140552900` | FUN_140552900 | 803 | 0 | api: FUN_14014aa00 · text: "disabled" |
| `140552c30` | FUN_140552c30 | 2407 | 0 | api: FUN_14014aa00 · text: "Center" |
| `1405535b0` | FUN_1405535b0 | 372 | 0 | api: FUN_14014aa00 · text: "action_manifest.json" |
| `140553730` | FUN_140553730 | 104 | 0 | text: "NewOnly" |
| `1405537b0` | FUN_1405537b0 | 651 | 0 | api: FUN_14014aa00 · text: "Localization not found: "%s" " |
| `140553a50` | FUN_140553a50 | 3188 | 0 | api: FUN_14014aa00 · text: "normal" |
| `1405546d0` | FUN_1405546d0 | 469 | 0 | text: "SearchRadius" |
| `140554900` | FUN_140554900 | 577 | 0 | text: "ShowLoadingScreen" |
| `140554b50` | FUN_140554b50 | 345 | 0 | text: "ShowLoadingScreen" |
| `140554cb0` | FUN_140554cb0 | 514 | 0 | text: "ShowLoadingScreen" |
| `140554ec0` | FUN_140554ec0 | 188 | 0 | text: "ShowLoadingScreen" |
| `140554f90` | FUN_140554f90 | 1350 | 0 | api: FUN_14014aa00 · text: "Syntax error '%s' " |
| `1405554e0` | FUN_1405554e0 | 1443 | 0 | api: FUN_14014aa00 · text: "Syntax error '%s' " |
| `140555a90` | FUN_140555a90 | 225 | 0 | api: FUN_14014aa00 |
| `140555b80` | FUN_140555b80 | 1344 | 0 | api: FUN_14014aa00 · text: "locname" |
| `140557090` | FUN_140557090 | 383 | 0 | api: FUN_14014aa00 · text: "Unique glyphs in texture: %i " |
| `140557220` | FUN_140557220 | 1595 | 0 | api: FUN_14014aa00 |
| `140557950` | FUN_140557950 | 474 | 0 | api: FUN_14014aa00 · text: "==================================== " |
| `140557b40` | FUN_140557b40 | 2115 | 0 | api: FUN_14014aa00 · text: "int32" |
| `140558390` | FUN_140558390 | 832 | 0 | api: FUN_14014aa00 · text: "Opacity" |
| `1405586e0` | FUN_1405586e0 | 1295 | 0 | api: FUN_14014aa00 · text: "Format" |
| `140558c00` | FUN_140558c00 | 375 | 0 | api: FUN_14014aa00 |
| `140558d80` | FUN_140558d80 | 375 | 0 | api: FUN_14014aa00 |
| `140558f00` | FUN_140558f00 | 375 | 0 | api: FUN_14014aa00 |
| `140559080` | FUN_140559080 | 375 | 0 | api: FUN_14014aa00 |
| `140559200` | FUN_140559200 | 375 | 0 | api: FUN_14014aa00 |
| `140559380` | FUN_140559380 | 879 | 0 | api: FUN_14014aa00 · text: "shaders" |
| `140559700` | FUN_140559700 | 575 | 0 | api: FUN_14014aa00 |
| `140559950` | FUN_140559950 | 872 | 0 | api: FUN_14014aa00 · text: "universe" |
| `140559cd0` | FUN_140559cd0 | 367 | 0 | api: FUN_14014aa00 |
| `140559e50` | FUN_140559e50 | 1674 | 0 | api: FUN_14014aa00 · text: "Color" |
| `14055a4f0` | FUN_14055a4f0 | 50 | 0 | 3 internal callees, 0 branches, 11 instrs |
| `14055a530` | FUN_14055a530 | 118 | 0 | 2 internal callees, 0 branches, 24 instrs |
| `14055a5b0` | FUN_14055a5b0 | 232 | 0 | api: FUN_14014aa00 |
| `14055a6a0` | FUN_14055a6a0 | 232 | 0 | api: FUN_14014aa00 |
| `14055a790` | FUN_14055a790 | 303 | 0 | api: FUN_14014aa00 |
| `14055a8d0` | FUN_14055a8d0 | 303 | 0 | api: FUN_14014aa00 |
| `14055aa10` | FUN_14055aa10 | 303 | 0 | api: FUN_14014aa00 |
| `14055ab50` | FUN_14055ab50 | 303 | 0 | api: FUN_14014aa00 |
| `14055ac90` | FUN_14055ac90 | 300 | 0 | api: FUN_14014aa00 |
| `14055add0` | FUN_14055add0 | 4587 | 0 | api: FUN_14014aa00 · text: "planets" |
| `14055bfd0` | FUN_14055bfd0 | 4872 | 0 | api: FUN_14014aa00 · text: "planets" |
| `14055d310` | FUN_14055d310 | 713 | 0 | api: FUN_14014aa00 · text: "Syntax error '%s' " |
| `14055d5e0` | FUN_14055d5e0 | 596 | 0 | api: FUN_14014aa00 |
| `14055d840` | FUN_14055d840 | 644 | 0 | api: FUN_14014aa00 |
| `14055dad0` | FUN_14055dad0 | 289 | 0 | text: "CrossfadeDuration" |
| `14055dc00` | FUN_14055dc00 | 289 | 0 | text: "CrossfadeDuration" |
| `14055dd30` | FUN_14055dd30 | 579 | 0 | api: FUN_14014aa00 · text: "CrossfadeDuration" |
| `14055df80` | FUN_14055df80 | 2050 | 0 | api: FUN_14014aa00 · text: "Object" |
| `14055e790` | FUN_14055e790 | 1121 | 0 | api: FUN_14014aa00 · text: "PosPix" |
| `14055ec00` | FUN_14055ec00 | 73 | 0 | 0 internal callees, 1 branches, 15 instrs |
| `14055ec50` | FUN_14055ec50 | 970 | 0 | api: FUN_14014aa00 |
| `14055f030` | FUN_14055f030 | 942 | 0 | api: FUN_14014aa00 |
| `14055f3f0` | FUN_14055f3f0 | 644 | 0 | api: FUN_14014aa00 |
| `14055f680` | FUN_14055f680 | 1046 | 0 | api: FUN_14014aa00 |
| `14055faa0` | FUN_14055faa0 | 301 | 0 | api: FUN_14014aa00 · text: "LOG: %s, line %i: %s " |
| `14055fc30` | FUN_14055fc30 | 3956 | 0 | api: FUN_14014aa00 · resolves: AlignX AlignY · text: "Syntax error '%s' " |
| `140560bc0` | FUN_140560bc0 | 771 | 0 | api: FUN_14014aa00 · text: "Syntax error '%s' " |
| `140560ef0` | FUN_140560ef0 | 533 | 0 | api: FUN_14014aa00 |
| `140561110` | FUN_140561110 | 140 | 0 | 3 internal callees, 6 branches, 31 instrs |
| `1405611b0` | FUN_1405611b0 | 160 | 0 | 2 internal callees, 2 branches, 27 instrs |
| `140561280` | FUN_140561280 | 526 | 0 | api: FUN_14014aa00 |
| `1405614a0` | FUN_1405614a0 | 140 | 0 | 3 internal callees, 6 branches, 31 instrs |
| `1405615b0` | FUN_1405615b0 | 153 | 0 | 2 internal callees, 4 branches, 35 instrs |
| `140561650` | FUN_140561650 | 703 | 0 | api: FUN_14014aa00 · text: "current" |
| `140561920` | FUN_140561920 | 168 | 0 | 2 internal callees, 5 branches, 38 instrs |
| `140561a40` | FUN_140561a40 | 176 | 0 | 2 internal callees, 6 branches, 40 instrs |
| `140561b00` | FUN_140561b00 | 168 | 0 | 2 internal callees, 6 branches, 39 instrs |
| `140561bb0` | FUN_140561bb0 | 138 | 0 | 3 internal callees, 5 branches, 35 instrs |
| `140561c40` | FUN_140561c40 | 708 | 0 | api: FUN_14014aa00 · text: "linear" |
| `140561f10` | FUN_140561f10 | 1154 | 0 | api: FUN_14014aa00 · text: "linear" |
| `1405623a0` | FUN_1405623a0 | 708 | 0 | api: FUN_14014aa00 · text: "linear" |
| `140562670` | FUN_140562670 | 1154 | 0 | api: FUN_14014aa00 · text: "linear" |
| `140562b00` | FUN_140562b00 | 708 | 0 | api: FUN_14014aa00 · text: "linear" |
| `140562dd0` | FUN_140562dd0 | 1347 | 0 | api: FUN_14014aa00 · text: "linear" |
| `140563320` | FUN_140563320 | 1006 | 0 | text: "Syntax error '%s' " |
| `140563720` | FUN_140563720 | 363 | 0 | api: FUN_14014aa00 |
| `1405638a0` | FUN_1405638a0 | 651 | 0 | api: FUN_14014aa00 |
| `140563b40` | FUN_140563b40 | 411 | 0 | text: "Syntax error '%s' " |
| `140563cf0` | FUN_140563cf0 | 562 | 0 | text: "%s, line %i: Camera rotation is limited, ignoring Center command " |
| `140563f30` | FUN_140563f30 | 4489 | 0 | text: "%s, line %i: Camera movement is limited, ignoring Goto command " |
| `1405650c0` | FUN_1405650c0 | 28 | 0 | 1 internal callees, 0 branches, 6 instrs |
| `1405650f0` | FUN_1405650f0 | 281 | 0 | api: FUN_14014aa00 |
| `140565210` | FUN_140565210 | 758 | 0 | api: FUN_14014aa00 · text: "Format" |
| `140565510` | FUN_140565510 | 847 | 0 | api: FUN_14014aa00 |
| `1405658a0` | FUN_1405658a0 | 303 | 0 | api: FUN_14014aa00 |
| `1405659e0` | FUN_1405659e0 | 280 | 0 | 2 internal callees, 3 branches, 51 instrs |
| `140566560` | FUN_140566560 | 36 | 1 | 1 internal callees, 1 branches, 7 instrs |
| `1405665b0` | FUN_1405665b0 | 110 | 2 | 0 internal callees, 2 branches, 18 instrs |
| `140566630` | FUN_140566630 | 468 | 1 | api: FUN_14014aa00 |
| `140566860` | FUN_140566860 | 551 | 11 | api: FUN_14014aa00 · text: "-----> %s, line %i " |
| `140566bd0` | FUN_140566bd0 | 149 | 5 | 2 internal callees, 5 branches, 37 instrs |
| `140566c70` | FUN_140566c70 | 474 | 25 | text: "%s: "%s"" |
| `140566e50` | FUN_140566e50 | 803 | 138 | api: FUN_14014aa00 · text: "%s: "%s"" |
| `140567dd0` | ~seSound | 19 | 0 | seSound ·  |
| `140567df0` | seSound | 86 | 0 | seSound ·  |
| `1405684b0` | FUN_1405684b0 | 87 | 0 | 4 internal callees, 0 branches, 22 instrs |
| `140568920` | FUN_140568920 | 126 | 2 | 1 internal callees, 3 branches, 29 instrs |
| `1405689f0` | FUN_1405689f0 | 180 | 0 | text: "SoundVolume" |
| `140568ab0` | FUN_140568ab0 | 1063 | 2 | api: FUN_14014aa00 · text: "button.ogg" |
| `140568ef0` | FUN_140568ef0 | 314 | 0 | 4 internal callees, 2 branches, 66 instrs |
| `140569250` | FUN_140569250 | 321 | 2 | api: FUN_14014aa00 · text: "Spacecraft/" |
| `1405693a0` | FUN_1405693a0 | 356 | 1 | text: "Starship_warp.ogg" |
| `140569550` | FUN_140569550 | 3891 | 1 | 18 internal callees, 105 branches, 788 instrs |
| `14056a490` | FUN_14056a490 | 1918 | 1 | 7 internal callees, 28 branches, 411 instrs |
| `14056ad80` | FUN_14056ad80 | 219 | 0 | 3 internal callees, 6 branches, 46 instrs |
| `14056ae70` | FUN_14056ae70 | 205 | 0 | 2 internal callees, 7 branches, 47 instrs |
| `14056af50` | FUN_14056af50 | 361 | 2 | 2 internal callees, 15 branches, 85 instrs |
| `14056b0c0` | FUN_14056b0c0 | 273 | 3 | 3 internal callees, 11 branches, 69 instrs |
| `14056b1e0` | FUN_14056b1e0 | 3623 | 1 | 15 internal callees, 54 branches, 769 instrs |
| `14056c010` | FUN_14056c010 | 321 | 0 | 2 internal callees, 2 branches, 64 instrs |
| `14056c160` | FUN_14056c160 | 601 | 0 | 4 internal callees, 9 branches, 120 instrs |
| `14056c3c0` | FUN_14056c3c0 | 749 | 1 | 5 internal callees, 14 branches, 156 instrs |
| `14056c6c0` | FUN_14056c6c0 | 699 | 0 | 5 internal callees, 6 branches, 145 instrs |
| `14056ca50` | FUN_14056ca50 | 199 | 0 | 2 internal callees, 2 branches, 39 instrs |
| `14056cbe0` | FUN_14056cbe0 | 2435 | 1 | 9 internal callees, 19 branches, 467 instrs |
| `14056d570` | FUN_14056d570 | 2525 | 1 | 6 internal callees, 27 branches, 529 instrs |
| `14056e120` | FUN_14056e120 | 195 | 9 | 0 internal callees, 0 branches, 28 instrs |
| `14056e200` | FUN_14056e200 | 3431 | 19 | 7 internal callees, 25 branches, 701 instrs |
| `14056ef70` | FUN_14056ef70 | 1008 | 1 | 1 internal callees, 6 branches, 205 instrs |
| `14056f370` | FUN_14056f370 | 313 | 26 | 4 internal callees, 0 branches, 69 instrs |
| `14056f4b0` | FUN_14056f4b0 | 209 | 19 | 3 internal callees, 2 branches, 38 instrs |
| `14056f590` | FUN_14056f590 | 145 | 0 | 1 internal callees, 1 branches, 33 instrs |
| `14056f630` | FUN_14056f630 | 308 | 0 | 1 internal callees, 5 branches, 73 instrs |
| `14056f850` | FUN_14056f850 | 396 | 0 | 1 internal callees, 12 branches, 75 instrs |
| `14056fac0` | FUN_14056fac0 | 981 | 1 | 6 internal callees, 7 branches, 188 instrs |
| `14056fea0` | FUN_14056fea0 | 532 | 8 | 4 internal callees, 4 branches, 110 instrs |
| `140570160` | FUN_140570160 | 637 | 0 | 4 internal callees, 6 branches, 109 instrs |
| `1405704d0` | FUN_1405704d0 | 254 | 0 | text: "Attempt to change read-only variable %s " |
| `1405705e0` | FUN_1405705e0 | 183 | 0 | text: "Attempt to change read-only variable %s " |
| `1405706a0` | FUN_1405706a0 | 254 | 0 | text: "Attempt to change read-only variable %s " |
| `1405707b0` | FUN_1405707b0 | 183 | 0 | text: "Attempt to change read-only variable %s " |
| `140570870` | FUN_140570870 | 254 | 0 | text: "Attempt to change read-only variable %s " |
| `140570980` | FUN_140570980 | 183 | 0 | text: "Attempt to change read-only variable %s " |
| `140570a40` | FUN_140570a40 | 180 | 3 | 2 internal callees, 0 branches, 30 instrs |
| `140570b00` | FUN_140570b00 | 524 | 6 | 5 internal callees, 6 branches, 100 instrs |
| `140570ed0` | FUN_140570ed0 | 567 | 5 | 2 internal callees, 10 branches, 125 instrs |
| `140571110` | FUN_140571110 | 188 | 0 | 0 internal callees, 4 branches, 49 instrs |
| `1405711e0` | FUN_1405711e0 | 1908 | 4 | 1 internal callees, 24 branches, 364 instrs |
| `140571960` | FUN_140571960 | 148 | 0 | 0 internal callees, 3 branches, 40 instrs |
| `140571a00` | FUN_140571a00 | 128 | 4 | 0 internal callees, 2 branches, 34 instrs |
| `140571a90` | FUN_140571a90 | 127 | 0 | 0 internal callees, 2 branches, 34 instrs |
| `140571b20` | FUN_140571b20 | 648 | 1 | 4 internal callees, 12 branches, 146 instrs |
| `140571db0` | FUN_140571db0 | 113 | 3 | 0 internal callees, 1 branches, 25 instrs |
| `140571e30` | FUN_140571e30 | 319 | 2 | 1 internal callees, 0 branches, 58 instrs |
| `140571f80` | FUN_140571f80 | 177 | 1 | 0 internal callees, 6 branches, 31 instrs |
| `140572040` | FUN_140572040 | 543 | 3 | 0 internal callees, 0 branches, 86 instrs |
| `140572270` | FUN_140572270 | 128 | 1 | 0 internal callees, 2 branches, 34 instrs |
| `140572300` | FUN_140572300 | 219 | 5 | 3 internal callees, 5 branches, 47 instrs |
| `1405723f0` | FUN_1405723f0 | 550 | 5 | 6 internal callees, 4 branches, 103 instrs |
| `140572620` | FUN_140572620 | 489 | 0 | 6 internal callees, 2 branches, 98 instrs |
| `140572810` | FUN_140572810 | 559 | 4 | 3 internal callees, 6 branches, 134 instrs |
| `140572a50` | FUN_140572a50 | 518 | 1 | 6 internal callees, 2 branches, 99 instrs |
| `140574170` | FUN_140574170 | 592 | 0 | 6 internal callees, 2 branches, 109 instrs |
| `1405743d0` | FUN_1405743d0 | 150 | 0 | 2 internal callees, 0 branches, 31 instrs |
| `140574470` | FUN_140574470 | 667 | 4 | 5 internal callees, 7 branches, 132 instrs |
| `140574720` | FUN_140574720 | 558 | 35 | 5 internal callees, 12 branches, 123 instrs |
| `140574960` | FUN_140574960 | 83 | 0 | 2 internal callees, 1 branches, 23 instrs |
| `1405749c0` | FUN_1405749c0 | 230 | 0 | 0 internal callees, 2 branches, 44 instrs |
| `140574ab0` | FUN_140574ab0 | 88 | 0 | 2 internal callees, 0 branches, 20 instrs |
| `140574b10` | FUN_140574b10 | 344 | 9 | 3 internal callees, 4 branches, 76 instrs |
| `140574c70` | FUN_140574c70 | 108 | 3 | 1 internal callees, 4 branches, 20 instrs |
| `140574d40` | FUN_140574d40 | 466 | 2 | 6 internal callees, 2 branches, 87 instrs |
| `140574f40` | FUN_140574f40 | 284 | 4 | 2 internal callees, 4 branches, 53 instrs |
| `140575070` | FUN_140575070 | 725 | 4 | 1 internal callees, 5 branches, 155 instrs |
| `140575350` | FUN_140575350 | 1062 | 4 | 0 internal callees, 2 branches, 156 instrs |
| `140575780` | FUN_140575780 | 2045 | 26 | 5 internal callees, 16 branches, 364 instrs |
| `140575f90` | FUN_140575f90 | 235 | 13 | 0 internal callees, 0 branches, 36 instrs |
| `140576090` | FUN_140576090 | 16790 | 8 | 35 internal callees, 299 branches, 3314 instrs |
| `14057a230` | FUN_14057a230 | 410 | 25 | 0 internal callees, 0 branches, 64 instrs |
| `14057a3d0` | FUN_14057a3d0 | 198 | 3 | 0 internal callees, 0 branches, 28 instrs |
| `14057a4a0` | FUN_14057a4a0 | 665 | 17 | 1 internal callees, 0 branches, 108 instrs |
| `14057a740` | FUN_14057a740 | 444 | 5 | 1 internal callees, 9 branches, 82 instrs |
| `14057a940` | FUN_14057a940 | 4459 | 9 | 3 internal callees, 0 branches, 620 instrs |
| `14057bac0` | FUN_14057bac0 | 176 | 2 | 3 internal callees, 1 branches, 37 instrs |
| `14057bb80` | FUN_14057bb80 | 293 | 6 | 4 internal callees, 0 branches, 53 instrs |
| `14057bcb0` | FUN_14057bcb0 | 127 | 0 | 0 internal callees, 2 branches, 34 instrs |
| `14057bd40` | FUN_14057bd40 | 814 | 31 | 4 internal callees, 11 branches, 178 instrs |
| `14057c070` | vfunction5 | 1566 | 0 | seChartMode ·  |
| `14057c6c0` | vfunction6 | 225 | 0 | seChartMode ·  |
| `14057c7b0` | FUN_14057c7b0 | 2724 | 4 | api: FUN_14014aa00 |
| `14057d260` | FUN_14057d260 | 151 | 6 | api: FUN_14014aa00 |
| `14057d300` | FUN_14057d300 | 3436 | 1 | api: FUN_14014aa00 |
| `14057e080` | FUN_14057e080 | 1691 | 2 | api: FUN_14014aa00 |
| `14057e730` | FUN_14057e730 | 143 | 4 | 1 internal callees, 2 branches, 34 instrs |
| `14057e820` | FUN_14057e820 | 370 | 2 | 5 internal callees, 9 branches, 76 instrs |
| `14057ea20` | FUN_14057ea20 | 439 | 1 | 2 internal callees, 10 branches, 98 instrs |
| `14057ebe0` | FUN_14057ebe0 | 202 | 1 | 1 internal callees, 9 branches, 49 instrs |
| `14057ed70` | FUN_14057ed70 | 188 | 2 | 1 internal callees, 8 branches, 46 instrs |
| `14057ee40` | FUN_14057ee40 | 188 | 2 | 1 internal callees, 8 branches, 46 instrs |
| `14057ef10` | FUN_14057ef10 | 862 | 2 | 0 internal callees, 4 branches, 148 instrs |
| `14057f280` | FUN_14057f280 | 759 | 3 | 0 internal callees, 12 branches, 151 instrs |
| `14057f580` | FUN_14057f580 | 98 | 0 | 3 internal callees, 2 branches, 19 instrs |
| `14057f620` | vfunction4 | 1043 | 3 | seChartMode ·  |
| `14057fa40` | FUN_14057fa40 | 2194 | 3 | 9 internal callees, 51 branches, 435 instrs |
| `140580370` | FUN_140580370 | 965 | 2 | 3 internal callees, 32 branches, 222 instrs |
| `140580740` | FUN_140580740 | 789 | 1 | 4 internal callees, 23 branches, 168 instrs |
| `140580a60` | FUN_140580a60 | 258 | 0 | 1 internal callees, 2 branches, 54 instrs |
| `140580b70` | FUN_140580b70 | 1079 | 1 | 5 internal callees, 27 branches, 240 instrs |
| `140580fb0` | FUN_140580fb0 | 443 | 5 | 3 internal callees, 9 branches, 98 instrs |
| `1405811a0` | FUN_1405811a0 | 339 | 2 | 1 internal callees, 11 branches, 75 instrs |
| `140581300` | FUN_140581300 | 211 | 4 | 1 internal callees, 7 branches, 51 instrs |
| `1405813e0` | FUN_1405813e0 | 463 | 2 | 1 internal callees, 11 branches, 102 instrs |
| `1405815c0` | FUN_1405815c0 | 195 | 7 | 0 internal callees, 7 branches, 48 instrs |
| `1405816c0` | FUN_1405816c0 | 675 | 1 | api: FUN_14014aa00 operator_new |
| `140581970` | FUN_140581970 | 345 | 2 | 0 internal callees, 9 branches, 85 instrs |
| `140581ad0` | FUN_140581ad0 | 362 | 2 | 0 internal callees, 9 branches, 87 instrs |
| `140581c40` | vfunction4 | 5 | 0 | seChartMode ·  |
| `140581c50` | vfunction3 | 93 | 0 | seChartMode ·  |
| `140581cc0` | vfunction2 | 12 | 0 | seChartMode ·  |
| `140581ce0` | scalar_deleting_destructor | 3329 | 0 | seChartMode · api: FUN_14014aa00 |
| `1405829f0` | ~seChartMode | 1286 | 1 | seChartMode · api: FUN_14014aa00 |
| `140582f00` | seChartMode | 1075 | 1 | seChartMode ·  · text: "ChartShowStars" |
| `140583340` | FUN_140583340 | 98 | 0 | 3 internal callees, 2 branches, 19 instrs |
| `1405833b0` | FUN_1405833b0 | 105 | 0 | 3 internal callees, 4 branches, 24 instrs |
| `140583420` | FUN_140583420 | 105 | 0 | 3 internal callees, 4 branches, 24 instrs |
| `140583620` | FUN_140583620 | 641 | 0 | 6 internal callees, 7 branches, 117 instrs |
| `140583e00` | vfunction9 | 24 | 0 | seChartMode ·  |
| `140583e20` | vfunction17 | 38 | 0 | seChartMode ·  |
| `140583e50` | vfunction11 | 54 | 0 | seChartMode ·  |
| `140583ec0` | vfunction8 | 85 | 2 | seChartMode ·  |
| `140583f50` | vfunction7 | 75 | 1 | seChartMode ·  |
| `1405840a0` | FUN_1405840a0 | 204 | 1 | 1 internal callees, 13 branches, 62 instrs |
| `140585270` | FUN_140585270 | 148 | 0 | 5 internal callees, 4 branches, 40 instrs |
| `140585310` | FUN_140585310 | 21 | 0 | 2 internal callees, 0 branches, 5 instrs |
| `140585360` | FUN_140585360 | 677 | 11 | api: FUN_14014aa00 |
| `140585610` | FUN_140585610 | 873 | 0 | 4 internal callees, 19 branches, 200 instrs |
| `140585980` | FUN_140585980 | 1732 | 2 | 14 internal callees, 44 branches, 337 instrs |
| `140586050` | FUN_140586050 | 416 | 2 | 7 internal callees, 8 branches, 91 instrs |
| `140586200` | FUN_140586200 | 84 | 0 | 1 internal callees, 0 branches, 21 instrs |
| `140586260` | FUN_140586260 | 173 | 2 | text: "seClusNebFindList::Init(): Error creating ObjectList[] array " |
| `140586320` | FUN_140586320 | 178 | 0 | text: "seGalaxyFindList::Init(): Error creating GalaxyList[] array " |
| `1405863e0` | FUN_1405863e0 | 219 | 0 | text: "seStarFindList::Init(): Error creating StarList[] array " |
| `140586520` | FUN_140586520 | 416 | 3 | 0 internal callees, 31 branches, 121 instrs |
| `1405866f0` | FUN_1405866f0 | 378 | 3 | 0 internal callees, 0 branches, 56 instrs |
| `140586870` | FUN_140586870 | 623 | 2 | 3 internal callees, 0 branches, 85 instrs |
| `140586b50` | FUN_140586b50 | 1342 | 2 | 7 internal callees, 19 branches, 256 instrs |
| `1405870a0` | FUN_1405870a0 | 466 | 0 | 1 internal callees, 17 branches, 93 instrs |
| `140587280` | FUN_140587280 | 632 | 4 | 1 internal callees, 0 branches, 81 instrs |
| `140587500` | FUN_140587500 | 430 | 3 | text: "seGalaxyFindList::Init(): Error creating GalaxyList[] array " |
| `140588960` | vfunction5 | 2943 | 0 | seMapMode · api: FUN_14014aa00 |
| `140589500` | FUN_140589500 | 833 | 1 | 4 internal callees, 9 branches, 148 instrs |
| `140589850` | FUN_140589850 | 387 | 0 | 4 internal callees, 9 branches, 87 instrs |
| `1405899e0` | FUN_1405899e0 | 371 | 0 | 3 internal callees, 9 branches, 86 instrs |
| `140589b60` | FUN_140589b60 | 816 | 4 | 7 internal callees, 16 branches, 164 instrs |
| `140589ee0` | FUN_140589ee0 | 186 | 0 | 2 internal callees, 7 branches, 48 instrs |
| `140589fa0` | FUN_140589fa0 | 166 | 2 | 3 internal callees, 6 branches, 45 instrs |
| `14058a050` | FUN_14058a050 | 696 | 2 | 5 internal callees, 7 branches, 127 instrs |
| `14058a310` | FUN_14058a310 | 1450 | 2 | api: FUN_14014aa00 · text: "%4.2f %s" |
| `14058a8d0` | FUN_14058a8d0 | 3217 | 3 | 8 internal callees, 79 branches, 631 instrs |
| `14058b5d0` | FUN_14058b5d0 | 138 | 0 | 1 internal callees, 0 branches, 29 instrs |
| `14058b660` | FUN_14058b660 | 207 | 2 | 1 internal callees, 1 branches, 45 instrs |
| `14058b7c0` | FUN_14058b7c0 | 2634 | 4 | api: FUN_14014aa00 |
| `14058c210` | FUN_14058c210 | 533 | 6 | api: FUN_14014aa00 |
| `14058c430` | FUN_14058c430 | 3450 | 1 | api: FUN_14014aa00 |
| `14058d1b0` | FUN_14058d1b0 | 1066 | 2 | api: FUN_14014aa00 |
| `14058d5e0` | FUN_14058d5e0 | 249 | 4 | api: FUN_14014aa00 · text: "%4.2f %s" |
| `14058d6e0` | FUN_14058d6e0 | 2238 | 1 | 7 internal callees, 22 branches, 433 instrs |
| `14058dfb0` | vfunction3 | 457 | 0 | seMapMode ·  |
| `14058e180` | scalar_deleting_destructor | 2719 | 0 | seMapMode · api: FUN_14014aa00 · text: "MapSphereUniforms" |
| `14058ec30` | seMapMode | 1163 | 1 | seMapMode ·  · text: "MapExploreMode" |
| `14058f170` | FUN_14058f170 | 175 | 0 | 0 internal callees, 11 branches, 42 instrs |
| `14058f230` | FUN_14058f230 | 175 | 0 | 0 internal callees, 11 branches, 42 instrs |
| `14058f2f0` | vfunction6 | 186 | 0 | seMapMode ·  |
| `14058f3d0` | FUN_14058f3d0 | 582 | 2 | 0 internal callees, 9 branches, 130 instrs |
| `14058f750` | vfunction9 | 24 | 0 | seMapMode ·  |
| `14058f770` | vfunction17 | 38 | 0 | seMapMode ·  |
| `14058f7a0` | FUN_14058f7a0 | 86 | 0 | 0 internal callees, 4 branches, 19 instrs |
| `14058f800` | FUN_14058f800 | 86 | 0 | 0 internal callees, 4 branches, 19 instrs |
| `14058ff40` | vfunction8 | 85 | 2 | seMapMode ·  |
| `14058ffa0` | vfunction7 | 75 | 1 | seMapMode ·  |
| `1405914f0` | FUN_1405914f0 | 453 | 0 | text: " SAVING USER " |
| `140594510` | FUN_140594510 | 198 | 0 | text: "Detected SpaceEngine version (build number) change - wiping out the ca..." |
| `1405945e0` | FUN_1405945e0 | 626 | 1 | 1 internal callees, 8 branches, 113 instrs |
| `140594940` | FUN_140594940 | 182 | 2 | 0 internal callees, 11 branches, 51 instrs |
| `140594a00` | FUN_140594a00 | 1187 | 0 | api: FUN_1400a3d30 |
| `140594eb0` | FUN_140594eb0 | 1608 | 10 | api: FUN_14014aa00 |
| `140595710` | FUN_140595710 | 364 | 0 | 5 internal callees, 20 branches, 89 instrs |
| `140595890` | FUN_140595890 | 373 | 0 | 5 internal callees, 20 branches, 90 instrs |
| `140595a60` | FUN_140595a60 | 373 | 0 | 5 internal callees, 20 branches, 90 instrs |
| `140595be0` | FUN_140595be0 | 1838 | 4 | 11 internal callees, 49 branches, 360 instrs |
| `1405963a0` | FUN_1405963a0 | 96 | 2 | 3 internal callees, 3 branches, 23 instrs |
| `140596410` | FUN_140596410 | 1542 | 1 | text: "SelectObjectByPointer" |
| `140596a20` | FUN_140596a20 | 2466 | 3 | 5 internal callees, 32 branches, 512 instrs |
| `1405973d0` | FUN_1405973d0 | 508 | 0 | 4 internal callees, 2 branches, 119 instrs |
| `1405975e0` | FUN_1405975e0 | 299 | 3 | 0 internal callees, 5 branches, 57 instrs |
| `140597720` | FUN_140597720 | 194 | 0 | 3 internal callees, 8 branches, 45 instrs |
| `1405977f0` | FUN_1405977f0 | 140 | 0 | 2 internal callees, 5 branches, 36 instrs |
| `140597890` | FUN_140597890 | 141 | 0 | 0 internal callees, 0 branches, 36 instrs |
| `140597930` | FUN_140597930 | 96 | 0 | 2 internal callees, 0 branches, 23 instrs |
| `140597a20` | FUN_140597a20 | 159 | 7 | 0 internal callees, 9 branches, 50 instrs |
| `140597ad0` | FUN_140597ad0 | 527 | 2 | 5 internal callees, 20 branches, 122 instrs |
| `140597d10` | FUN_140597d10 | 1235 | 12 | 3 internal callees, 20 branches, 287 instrs |
| `1405981f0` | FUN_1405981f0 | 217 | 7 | 2 internal callees, 1 branches, 41 instrs |
| `1405982d0` | FUN_1405982d0 | 128 | 0 | 2 internal callees, 0 branches, 31 instrs |
| `1405983a0` | FUN_1405983a0 | 336 | 1 | 2 internal callees, 10 branches, 71 instrs |
| `140598500` | FUN_140598500 | 268 | 0 | 3 internal callees, 9 branches, 63 instrs |
| `1405986f0` | FUN_1405986f0 | 269 | 0 | 3 internal callees, 12 branches, 58 instrs |
| `140598810` | FUN_140598810 | 269 | 0 | 3 internal callees, 12 branches, 58 instrs |
| `140598930` | FUN_140598930 | 270 | 0 | 4 internal callees, 13 branches, 60 instrs |
| `140598ac0` | FUN_140598ac0 | 461 | 12 | 5 internal callees, 24 branches, 113 instrs |
| `140598ca0` | FUN_140598ca0 | 197 | 0 | api: FUN_14014aa00 |
| `140598d70` | FUN_140598d70 | 133 | 0 | 3 internal callees, 4 branches, 26 instrs |
| `140598e30` | FUN_140598e30 | 64 | 3 | 1 internal callees, 3 branches, 19 instrs |
| `140598ff0` | FUN_140598ff0 | 731 | 38 | api: FUN_14014aa00 |
| `1405992e0` | FUN_1405992e0 | 161 | 0 | 0 internal callees, 1 branches, 41 instrs |
| `140599390` | FUN_140599390 | 402 | 9 | 2 internal callees, 0 branches, 87 instrs |
| `140599530` | FUN_140599530 | 21 | 0 | 1 internal callees, 0 branches, 5 instrs |
| `140599590` | vfunction1 | 5625 | 19 | seSelection · api: FUN_14014aa00 |
| `14059abd0` | vfunction1 | 8977 | 2 | seSelectionBasic ·  |
| `14059cf10` | FUN_14059cf10 | 127 | 22 | 0 internal callees, 1 branches, 22 instrs |
| `14059cfa0` | FUN_14059cfa0 | 2744 | 8 | api: FUN_1400a3950 FUN_14014aa00 |
| `14059da70` | FUN_14059da70 | 76 | 0 | 2 internal callees, 2 branches, 15 instrs |
| `14059dc60` | vfunction4 | 161 | 0 | seSmoothMultiSwitch ·  |
| `14059dd10` | vfunction3 | 79 | 0 | seSmoothMultiSwitch ·  |
| `14059dd70` | vfunction2 | 668 | 0 | seSmoothMultiSwitch · api: FUN_14014aa00 |
| `14059e020` | vfunction1 | 626 | 0 | seSmoothMultiSwitch · api: FUN_14014aa00 |
| `14059e2a0` | seSmoothMultiSwitch | 543 | 2 | seSmoothMultiSwitch · api: FUN_14014aa00 |
| `14059e550` | seSmoothSwitch | 554 | 35 | seSmoothSwitch · api: FUN_14014aa00 |
| `14059e7b0` | FUN_14059e7b0 | 42 | 0 | 0 internal callees, 2 branches, 14 instrs |
| `14059e9a0` | FUN_14059e9a0 | 57 | 1 | 0 internal callees, 2 branches, 17 instrs |
| `14059e9e0` | FUN_14059e9e0 | 47 | 0 | 1 internal callees, 0 branches, 12 instrs |
| `14059ea60` | FUN_14059ea60 | 120 | 2 | 0 internal callees, 6 branches, 26 instrs |
| `14059eae0` | FUN_14059eae0 | 121 | 2 | 0 internal callees, 5 branches, 30 instrs |
| `14059eb60` | seSmoothSwitch | 506 | 4 | seSmoothSwitch · api: FUN_14014aa00 |
| `14059eda0` | vfunction4 | 193 | 0 | seSmoothSwitch ·  |
| `14059ee70` | vfunction3 | 79 | 0 | seSmoothSwitch ·  |
| `14059eed0` | vfunction2 | 516 | 0 | seSmoothSwitch · api: FUN_14014aa00 |
| `14059f0e0` | vfunction1 | 585 | 0 | seSmoothSwitch · api: FUN_14014aa00 · text: "true" |
| `14059f340` | seSmoothSwitch | 75 | 0 | seSmoothSwitch ·  |
| `14059f3a0` | FUN_14059f3a0 | 401 | 3 | api: FUN_14014aa00 |
| `14059f6b0` | FUN_14059f6b0 | 49 | 7 | 0 internal callees, 2 branches, 12 instrs |
| `14059f6f0` | FUN_14059f6f0 | 43 | 2 | 0 internal callees, 2 branches, 10 instrs |
| `14059f730` | FUN_14059f730 | 110 | 11 | 0 internal callees, 9 branches, 28 instrs |
| `14059f7b0` | FUN_14059f7b0 | 182 | 8 | 0 internal callees, 11 branches, 42 instrs |
| `14059f8e0` | FUN_14059f8e0 | 704 | 1 | text: "Steam DLC count: %i " |
| `14059fbb0` | FUN_14059fbb0 | 2221 | 2 | api: FUN_14014aa00 · text: "false" |
| `1405a0470` | FUN_1405a0470 | 2038 | 1 | api: FUN_14014aa00 · text: "Addon" |
| `1405a1380` | FUN_1405a1380 | 236 | 0 | text: "Callback failed " |
| `1405a1bb0` | FUN_1405a1bb0 | 81 | 0 | 1 internal callees, 1 branches, 21 instrs |
| `1405a1c10` | FUN_1405a1c10 | 939 | 1 | api: FUN_1400a3b40 FUN_14014aa00 |
| `1405a2110` | FUN_1405a2110 | 495 | 0 | 4 internal callees, 17 branches, 125 instrs |
| `1405a2600` | FUN_1405a2600 | 78 | 2 | 2 internal callees, 3 branches, 19 instrs |
| `1405a2660` | vfunction1 | 3 | 1 | seDoubleVariable ·  |
| `1405a2670` | vfunction1 | 3 | 1 | seFloatVariable ·  |
| `1405a2680` | vfunction1 | 3 | 1 | seIntVariable ·  |
| `1405a2690` | vfunction1 | 78 | 2 | seBoolVariable ·  |
| `1405a26f0` | vfunction1 | 643 | 0 | seDoubleVariable · api: FUN_14014aa00 · text: "%1.9lg" |
| `1405a2980` | vfunction1 | 646 | 0 | seFloatVariable · api: FUN_14014aa00 · text: "%1.5g" |
| `1405a2c10` | vfunction1 | 642 | 0 | seIntVariable · api: FUN_14014aa00 |
| `1405a2ea0` | vfunction1 | 599 | 0 | seBoolVariable · api: FUN_14014aa00 · text: "true" |
| `1405a3110` | FUN_1405a3110 | 673 | 5 | api: FUN_14014aa00 |
| `1405a33c0` | FUN_1405a33c0 | 125 | 0 | 1 internal callees, 0 branches, 29 instrs |
| `1405a3450` | FUN_1405a3450 | 430 | 1 | api: FUN_14014aa00 |
| `1405a3610` | FUN_1405a3610 | 413 | 9 | api: FUN_14014aa00 · text: "linear" |
| `1405a37c0` | FUN_1405a37c0 | 1097 | 0 | api: FUN_14014aa00 · text: " with attachment" |
| `1405a3c20` | FUN_1405a3c20 | 158 | 0 | 4 internal callees, 9 branches, 44 instrs |
| `1405a3dd0` | FUN_1405a3dd0 | 690 | 2 | api: FUN_14014aa00 |
| `1405a4090` | FUN_1405a4090 | 530 | 4 | api: FUN_14014aa00 |
| `1405a43b0` | FUN_1405a43b0 | 1037 | 11 | 0 internal callees, 21 branches, 248 instrs |
| `1405a47d0` | FUN_1405a47d0 | 553 | 8 | 4 internal callees, 21 branches, 126 instrs |
| `1405a4a00` | FUN_1405a4a00 | 871 | 201 | api: FUN_14014aa00 · text: "Attempt to change read-only variable %s " |
| `1405a4d70` | FUN_1405a4d70 | 832 | 18 | api: FUN_14014aa00 · text: "Attempt to change read-only variable %s " |
| `1405a50c0` | FUN_1405a50c0 | 730 | 228 | api: FUN_14014aa00 |
| `1405a53b0` | FUN_1405a53b0 | 810 | 124 | api: FUN_14014aa00 · text: "Attempt to change read-only variable %s " |
| `1405a5b40` | vfunction20 | 2394 | 0 | seOculus ·  |
| `1405a7860` | FUN_1405a7860 | 55 | 0 | 1 internal callees, 0 branches, 13 instrs |
| `1405a7a30` | vfunction17 | 23 | 0 | seOculus ·  |
| `1405a7a50` | vfunction16 | 23 | 0 | seOculus ·  |
| `1405a7a70` | vfunction7 | 38 | 0 | seOculus ·  |
| `1405a7aa0` | vfunction35 | 1532 | 0 | seOculus ·  |
| `1405a80b0` | vfunction33 | 5 | 0 | seOculus ·  |
| `1405a80c0` | vfunction33 | 102 | 0 | seOculus ·  |
| `1405a8130` | vfunction32 | 454 | 0 | seOculus ·  · text: "Thumbstick down" |
| `1405a8300` | vfunction30 | 961 | 0 | seOculus · api: FUN_14014aa00 · text: "Thumbstick down" |
| `1405a86f0` | vfunction31 | 239 | 0 | seOculus ·  · text: "Left but %i" |
| `1405a87f0` | vfunction29 | 550 | 0 | seOculus · api: FUN_14014aa00 · text: "Left but " |
| `1405a8a20` | vfunction28 | 6 | 0 | seOculus ·  |
| `1405a8a30` | vfunction27 | 6 | 0 | seOculus ·  |
| `1405a8a40` | vfunction26 | 79 | 0 | seOculus ·  · text: "Oculus Rift Left" |
| `1405a8aa0` | vfunction25 | 80 | 0 | seOculus ·  · text: "Oculus Touch Left" |
| `1405a8d80` | vfunction5 | 35 | 0 | seOculus ·  |
| `1405a8da0` | vfunction6 | 7 | 0 | seOculus ·  |
| `1405a8db0` | FUN_1405a8db0 | 99 | 3 | 1 internal callees, 1 branches, 22 instrs |
| `1405a8e20` | FUN_1405a8e20 | 660 | 2 | api: FUN_14014aa00 · text: "seOculusRift::CreateMirrorTexture" |
| `1405a90c0` | FUN_1405a90c0 | 134 | 0 | 1 internal callees, 4 branches, 37 instrs |
| `1405a9150` | FUN_1405a9150 | 799 | 1 | api: FUN_14014aa00 · text: "Can't create eye render buffers: " |
| `1405a9480` | vfunction2 | 136 | 0 | seOculus ·  |
| `1405a9510` | vfunction15 | 568 | 0 | seOculus ·  |
| `1405a9750` | vfunction14 | 27 | 0 | seOculus ·  |
| `1405a9780` | vfunction13 | 1071 | 0 | seOculus ·  |
| `1405a9bc0` | vfunction9 | 1260 | 0 | seOculus · api: FUN_14014aa00 · text: "Can't create HUD render buffers: " |
| `1405aa0c0` | vfunction4 | 496 | 0 | seOculus · api: FUN_14014aa00 · text: "Shutting down Oculus runtime " |
| `1405aa2c0` | vfunction3 | 3101 | 0 | seOculus · api: FUN_14014aa00 FUN_1400a3b40 · text: "Initializing VR device " |
| `1405aaef0` | vfunction1 | 7 | 0 | seOculus ·  |
| `1405aaf00` | FUN_1405aaf00 | 37 | 0 | 1 internal callees, 2 branches, 14 instrs |
| `1405aaf30` | seIVRDevice | 65 | 0 | seIVRDevice ·  |
| `1405aaf80` | seOculus | 443 | 0 | seOculus ·  · text: "%i.%i" |
| `1405ab150` | FUN_1405ab150 | 481 | 1 | 5 internal callees, 15 branches, 112 instrs |
| `1405ab350` | FUN_1405ab350 | 564 | 4 | 7 internal callees, 8 branches, 120 instrs |
| `1405ab6f0` | FUN_1405ab6f0 | 78 | 0 | 2 internal callees, 0 branches, 20 instrs |
| `1405ab750` | FUN_1405ab750 | 96 | 2 | 1 internal callees, 2 branches, 27 instrs |
| `1405ab7c0` | FUN_1405ab7c0 | 180 | 2 | 2 internal callees, 0 branches, 47 instrs |
| `1405acc40` | FUN_1405acc40 | 3226 | 2 | api: FUN_14014aa00 · text: "SensitivityTurnCamera" |
| `1405aed00` | FUN_1405aed00 | 2884 | 1 | api: FUN_14014aa00 · text: "Keyboard" |
| `1405afd20` | FUN_1405afd20 | 950 | 1 | api: FUN_1400a3850 FUN_14014aa00 |
| `1405b00f0` | FUN_1405b00f0 | 950 | 2 | api: FUN_1400a3850 FUN_14014aa00 |
| `1405b04c0` | FUN_1405b04c0 | 77 | 22 | 0 internal callees, 1 branches, 13 instrs |
| `1405b0520` | FUN_1405b0520 | 611 | 1 | 5 internal callees, 30 branches, 141 instrs |
| `1405b07f0` | FUN_1405b07f0 | 1764 | 1 | 8 internal callees, 116 branches, 388 instrs |
| `1405b0fb0` | FUN_1405b0fb0 | 2185 | 1 | 9 internal callees, 42 branches, 435 instrs |
| `1405b3ef0` | FUN_1405b3ef0 | 84 | 48 | 0 internal callees, 4 branches, 23 instrs |
| `1405b3f50` | FUN_1405b3f50 | 1180 | 3 | api: FUN_14014aa00 · text: "/actions/" |
| `1405b4400` | FUN_1405b4400 | 1011 | 3 | api: FUN_14014aa00 · text: "/actions/" |
| `1405b4800` | FUN_1405b4800 | 1011 | 3 | api: FUN_14014aa00 · text: "/actions/" |
| `1405b4c00` | FUN_1405b4c00 | 1335 | 2 | api: FUN_14014aa00 · text: "- Mouse Y" |
| `1405b5140` | FUN_1405b5140 | 365 | 0 | text: "But %i" |
| `1405b52c0` | FUN_1405b52c0 | 823 | 5 | api: FUN_1400a3d30 FUN_14014aa00 · resolves: Alt- · text: "Shift-" |
| `1405b5600` | FUN_1405b5600 | 165 | 0 | text: "Backspace" |
| `1405b56b0` | FUN_1405b56b0 | 219 | 5 | 0 internal callees, 22 branches, 56 instrs |
| `1405b58e0` | FUN_1405b58e0 | 138 | 0 | 1 internal callees, 5 branches, 32 instrs |
| `1405b59d0` | FUN_1405b59d0 | 195 | 0 | 2 internal callees, 10 branches, 57 instrs |
| `1405b5af0` | FUN_1405b5af0 | 521 | 1 | 3 internal callees, 33 branches, 131 instrs |
| `1405b5d00` | FUN_1405b5d00 | 678 | 1 | 5 internal callees, 37 branches, 156 instrs |
| `1405b5fb0` | FUN_1405b5fb0 | 143 | 1 | 0 internal callees, 11 branches, 37 instrs |
| `1405b6350` | FUN_1405b6350 | 641 | 2 | 3 internal callees, 21 branches, 144 instrs |
| `1405b6960` | FUN_1405b6960 | 651 | 2 | 3 internal callees, 22 branches, 146 instrs |
| `1405b6d30` | FUN_1405b6d30 | 98 | 0 | api: FUN_14014aa00 |
| `1405b6da0` | FUN_1405b6da0 | 804 | 1 | 0 internal callees, 3 branches, 121 instrs |
| `1405b7100` | FUN_1405b7100 | 105 | 0 | 1 internal callees, 1 branches, 30 instrs |
| `1405b71b0` | FUN_1405b71b0 | 81 | 0 | 1 internal callees, 1 branches, 23 instrs |
| `1405b7540` | FUN_1405b7540 | 40 | 0 | api: FUN_14014aa00 |
| `1405b7570` | FUN_1405b7570 | 109 | 0 | 0 internal callees, 1 branches, 27 instrs |
| `1405b7610` | FUN_1405b7610 | 128 | 124 | text: "seControllerBind::SetBind(): Name is too long: "%S", %d chars " |
| `1405b7780` | FUN_1405b7780 | 84 | 0 | 1 internal callees, 4 branches, 21 instrs |
| `1405b7aa0` | FUN_1405b7aa0 | 175 | 294 | text: "seKeyBind::SetBind(): Name is too long: "%S", %d chars " |
| `1405b7c80` | FUN_1405b7c80 | 38 | 1 | 0 internal callees, 0 branches, 7 instrs |
| `1405b7cf0` | FUN_1405b7cf0 | 818 | 3 | api: FUN_14014aa00 |
| `1405b80b0` | FUN_1405b80b0 | 213 | 0 | text: "Vertexes " |
| `1405b8190` | FUN_1405b8190 | 213 | 0 | text: "Lines " |
| `1405b8270` | FUN_1405b8270 | 213 | 0 | text: "Polygons " |
| `1405b8360` | FUN_1405b8360 | 137 | 0 | 0 internal callees, 8 branches, 33 instrs |
| `1405b83f0` | FUN_1405b83f0 | 75 | 0 | 3 internal callees, 1 branches, 15 instrs |
| `1405b8450` | FUN_1405b8450 | 123 | 0 | 0 internal callees, 4 branches, 22 instrs |
| `1405b84e0` | FUN_1405b84e0 | 515 | 0 | api: FUN_14014aa00 · text: "Layers mask: [" |
| `1405b86f0` | FUN_1405b86f0 | 515 | 0 | api: FUN_14014aa00 · text: "Layers mask: [" |
| `1405b8ca0` | FUN_1405b8ca0 | 155 | 0 | 2 internal callees, 1 branches, 27 instrs |
| `1405b8d50` | FUN_1405b8d50 | 155 | 0 | 2 internal callees, 1 branches, 27 instrs |
| `1405b8e00` | FUN_1405b8e00 | 160 | 0 | 2 internal callees, 1 branches, 27 instrs |
| `1405b8eb0` | FUN_1405b8eb0 | 160 | 0 | 2 internal callees, 1 branches, 27 instrs |
| `1405b8f60` | FUN_1405b8f60 | 160 | 0 | 2 internal callees, 1 branches, 27 instrs |
| `1405b90a0` | FUN_1405b90a0 | 90 | 0 | 2 internal callees, 3 branches, 20 instrs |
| `1405b9150` | FUN_1405b9150 | 704 | 0 | api: FUN_14014aa00 |
| `1405b94a0` | FUN_1405b94a0 | 1242 | 11 | api: FUN_14014aa00 · text: "%4.2f %s" |
| `1405b9990` | FUN_1405b9990 | 681 | 0 | api: FUN_14014aa00 |
| `1405b9c50` | FUN_1405b9c50 | 681 | 0 | api: FUN_14014aa00 |
| `1405b9f10` | FUN_1405b9f10 | 168 | 0 | 3 internal callees, 7 branches, 41 instrs |
| `1405ba020` | FUN_1405ba020 | 108 | 0 | 1 internal callees, 2 branches, 24 instrs |
| `1405ba0e0` | FUN_1405ba0e0 | 481 | 16 | 4 internal callees, 19 branches, 106 instrs |
| `1405ba2d0` | FUN_1405ba2d0 | 264 | 15 | 1 internal callees, 11 branches, 68 instrs |
| `1405ba3e0` | FUN_1405ba3e0 | 445 | 3 | 3 internal callees, 18 branches, 105 instrs |
| `1405c3080` | FUN_1405c3080 | 5548 | 1 | api: FUN_14014aa00 · text: "general" |
| `1405c4650` | FUN_1405c4650 | 553 | 1 | api: FUN_14014aa00 · text: "mouse" |
| `1405c4890` | FUN_1405c4890 | 651 | 2 | text: "But %i" |
| `1405c4b30` | FUN_1405c4b30 | 500 | 2 | text: "seController::SetAxisBind(): Mouse axis "%S" is already bound " |
| `1405c4d30` | FUN_1405c4d30 | 527 | 0 | text: "seController::SetKeyBind(): Key "%S" is already bound " |
| `1405c4fb0` | FUN_1405c4fb0 | 135 | 1 | 2 internal callees, 5 branches, 34 instrs |
| `1405c51b0` | FUN_1405c51b0 | 3902 | 1 | text: "Edit mode help" |
| `1405c6120` | FUN_1405c6120 | 696 | 1 | 4 internal callees, 29 branches, 167 instrs |
| `1405c63e0` | FUN_1405c63e0 | 424 | 0 | text: "seLoader::AddUpdateTask(): Another update task is already requested " |
| `1405c65b0` | FUN_1405c65b0 | 224 | 0 | text: "seLoader::AddUpdateTask(): Another update task is already requested " |
| `1405c6710` | FUN_1405c6710 | 133 | 2 | 1 internal callees, 3 branches, 35 instrs |
| `1405c67a0` | FUN_1405c67a0 | 139 | 0 | 4 internal callees, 4 branches, 31 instrs |
| `1405c6840` | FUN_1405c6840 | 999 | 0 | api: FUN_14014aa00 |
| `1405c6c40` | FUN_1405c6c40 | 1231 | 0 | api: FUN_14014aa00 · text: "%1.5g" |
| `1405c7120` | FUN_1405c7120 | 508 | 0 | 2 internal callees, 23 branches, 123 instrs |
| `1405c7330` | FUN_1405c7330 | 1274 | 0 | api: FUN_14014aa00 · text: "%1.5g" |
| `1405c7840` | FUN_1405c7840 | 1008 | 0 | api: FUN_14014aa00 · text: "%1.5g" |
| `1405c7c40` | FUN_1405c7c40 | 191 | 0 | 2 internal callees, 7 branches, 45 instrs |
| `1405c7d10` | FUN_1405c7d10 | 303 | 1 | 1 internal callees, 16 branches, 74 instrs |
| `1405c7e50` | FUN_1405c7e50 | 296 | 1 | 1 internal callees, 16 branches, 74 instrs |
| `1405c8050` | FUN_1405c8050 | 140 | 0 | 2 internal callees, 9 branches, 33 instrs |
| `1405c80f0` | FUN_1405c80f0 | 434 | 0 | 2 internal callees, 14 branches, 83 instrs |
| `1405c8340` | FUN_1405c8340 | 514 | 1 | 2 internal callees, 22 branches, 105 instrs |
| `1405c85e0` | FUN_1405c85e0 | 554 | 0 | 0 internal callees, 9 branches, 115 instrs |
| `1405c8810` | FUN_1405c8810 | 133 | 1 | 0 internal callees, 4 branches, 30 instrs |
| `1405c88a0` | FUN_1405c88a0 | 196 | 3 | api: FUN_14014aa00 |
| `1405c8970` | FUN_1405c8970 | 391 | 18 | api: FUN_14014aa00 |
| `1405c8b00` | FUN_1405c8b00 | 777 | 10 | api: FUN_14014aa00 |
| `1405c8e20` | FUN_1405c8e20 | 3116 | 8 | api: FUN_14014aa00 · text: "+ Mouse Y" |
| `1405c9ab0` | FUN_1405c9ab0 | 152 | 10 | resolves: Alt- · text: "Ctrl-" |
| `1405c9b50` | FUN_1405c9b50 | 286 | 4 | 0 internal callees, 13 branches, 75 instrs |
| `1405c9c80` | FUN_1405c9c80 | 60 | 2 | 0 internal callees, 3 branches, 13 instrs |
| `1405ca060` | FUN_1405ca060 | 81 | 0 | 1 internal callees, 2 branches, 26 instrs |
| `1405ca250` | FUN_1405ca250 | 149 | 0 | text: "%d x %d @ %d Hz" |
| `1405caa80` | FUN_1405caa80 | 248 | 0 | api: FUN_14014aa00 |
| `1405cad20` | FUN_1405cad20 | 785 | 1 | api: FUN_14014aa00 |
| `1405cb040` | FUN_1405cb040 | 1092 | 1 | text: "LoaderAsyncTextures" |
| `1405cbe30` | FUN_1405cbe30 | 326 | 0 | 5 internal callees, 9 branches, 70 instrs |
| `1405cbfd0` | FUN_1405cbfd0 | 112 | 0 | 4 internal callees, 2 branches, 23 instrs |
| `1405cc220` | FUN_1405cc220 | 450 | 2 | text: "seLoaderThreadPool::Run(): Some worker threads are disabled " |
| `1405cc3f0` | FUN_1405cc3f0 | 223 | 0 | 3 internal callees, 7 branches, 52 instrs |
| `1405cc4e0` | FUN_1405cc4e0 | 91 | 0 | 3 internal callees, 2 branches, 23 instrs |
| `1405cc550` | FUN_1405cc550 | 211 | 0 | 2 internal callees, 1 branches, 51 instrs |
| `1405cc630` | FUN_1405cc630 | 387 | 1 | 1 internal callees, 0 branches, 73 instrs |
| `1405cc7c0` | FUN_1405cc7c0 | 454 | 0 | api: SetPixelFormat (GDI32.DLL) · text: "Creating shared core GL context (auto version number) " |
| `1405cce20` | FUN_1405cce20 | 197 | 0 | 4 internal callees, 6 branches, 49 instrs |
| `1405ccef0` | FUN_1405ccef0 | 103 | 0 | 3 internal callees, 2 branches, 25 instrs |
| `1405ccf60` | FUN_1405ccf60 | 142 | 0 | 3 internal callees, 4 branches, 36 instrs |
| `1405cd0d0` | FUN_1405cd0d0 | 121 | 4 | 3 internal callees, 4 branches, 33 instrs |
| `1405cd700` | FUN_1405cd700 | 271 | 5 | 4 internal callees, 6 branches, 60 instrs |
| `1405cd820` | FUN_1405cd820 | 114 | 5 | 3 internal callees, 3 branches, 28 instrs |
| `1405cd8a0` | FUN_1405cd8a0 | 105 | 5 | 3 internal callees, 2 branches, 26 instrs |
| `1405ce400` | FUN_1405ce400 | 7567 | 3 | api: FUN_14014aa00 · text: "-rings" |
| `1405d0290` | FUN_1405d0290 | 44 | 0 | 1 internal callees, 1 branches, 12 instrs |
| `1405d0d10` | FUN_1405d0d10 | 3197 | 7 | api: FUN_14014aa00 FUN_1400a3850 · text: "/base" |
| `1405d19a0` | FUN_1405d19a0 | 60 | 0 | 1 internal callees, 5 branches, 23 instrs |
| `1405d19f0` | FUN_1405d19f0 | 283 | 3 | text: "NONE" |
| `1405d1b20` | FUN_1405d1b20 | 132 | 0 | 3 internal callees, 2 branches, 30 instrs |
| `1405d1bb0` | FUN_1405d1bb0 | 312 | 4 | 4 internal callees, 3 branches, 63 instrs |
| `1405d1cf0` | FUN_1405d1cf0 | 682 | 1 | api: FUN_14014aa00 |
| `1405d1fc0` | FUN_1405d1fc0 | 54 | 0 | 1 internal callees, 0 branches, 14 instrs |
| `1405d2000` | FUN_1405d2000 | 290 | 0 | 1 internal callees, 4 branches, 67 instrs |
| `1405d2190` | FUN_1405d2190 | 402 | 2 | text: "ERROR" |
| `1405d24b0` | FUN_1405d24b0 | 139 | 3 | 1 internal callees, 4 branches, 32 instrs |
| `1405d2550` | FUN_1405d2550 | 149 | 3 | 2 internal callees, 4 branches, 39 instrs |
| `1405d25f0` | FUN_1405d25f0 | 116 | 1 | 1 internal callees, 2 branches, 28 instrs |
| `1405d2670` | FUN_1405d2670 | 172 | 3 | 0 internal callees, 1 branches, 49 instrs |
| `1405d27b0` | FUN_1405d27b0 | 54 | 14 | 0 internal callees, 1 branches, 14 instrs |
| `1405d27f0` | FUN_1405d27f0 | 292 | 2 | text: "seLoader::AddUpdateTask(): Another update task is already requested " |
| `1405d2920` | FUN_1405d2920 | 346 | 43 | 0 internal callees, 0 branches, 53 instrs |
| `1405d2a80` | FUN_1405d2a80 | 1182 | 47 | 7 internal callees, 62 branches, 276 instrs |
| `1405d2f90` | FUN_1405d2f90 | 274 | 244 | 0 internal callees, 10 branches, 76 instrs |
| `1405d68c0` | FUN_1405d68c0 | 442 | 1 | 6 internal callees, 20 branches, 103 instrs |
| `1405d6a80` | FUN_1405d6a80 | 36 | 0 | 1 internal callees, 0 branches, 7 instrs |
| `1405d7930` | FUN_1405d7930 | 92 | 0 | 2 internal callees, 5 branches, 24 instrs |
| `1405d79a0` | FUN_1405d79a0 | 46 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1405d7a00` | FUN_1405d7a00 | 298 | 11 | 5 internal callees, 6 branches, 59 instrs |
| `1405d7b30` | FUN_1405d7b30 | 62 | 0 | 2 internal callees, 2 branches, 15 instrs |
| `1405d8020` | FUN_1405d8020 | 41 | 0 | 2 internal callees, 0 branches, 10 instrs |
| `1405d85e0` | FUN_1405d85e0 | 44 | 0 | 2 internal callees, 0 branches, 11 instrs |
| `1405d8760` | vfunction22 | 11 | 0 | seVive ·  |
| `1405d89f0` | vfunction7 | 63 | 0 | seVive ·  |
| `1405d8a40` | vfunction17 | 3 | 0 | seVive ·  |
| `1405d8ab0` | vfunction20 | 2401 | 0 | seVive ·  |
| `1405dae60` | FUN_1405dae60 | 487 | 1 | api: FUN_14014aa00 |
| `1405db050` | FUN_1405db050 | 447 | 1 | api: FUN_14014aa00 |
| `1405db220` | FUN_1405db220 | 277 | 12 | api: FUN_14014aa00 |
| `1405db340` | vfunction18 | 23 | 0 | seVive ·  |
| `1405db360` | vfunction34 | 726 | 0 | seVive · api: VR_GetGenericInterface (OPENVR_API.DLL) · text: "IVROverlay_026" |
| `1405db640` | vfunction35 | 5 | 0 | seVive ·  |
| `1405db650` | vfunction33 | 83 | 0 | seVive ·  |
| `1405db6b0` | vfunction32 | 404 | 0 | seVive ·  · text: "Trigger -" |
| `1405db850` | vfunction30 | 881 | 0 | seVive · api: FUN_14014aa00 · text: "Trigger -" |
| `1405dbbf0` | vfunction31 | 431 | 0 | seVive ·  · text: "System" |
| `1405dbdb0` | vfunction29 | 735 | 0 | seVive · api: FUN_14014aa00 · text: "System" |
| `1405dc0f0` | vfunction28 | 6 | 0 | seVive ·  |
| `1405dc100` | vfunction27 | 6 | 0 | seVive ·  |
| `1405dc110` | vfunction26 | 148 | 0 | seVive ·  |
| `1405dc1b0` | vfunction25 | 80 | 0 | seVive ·  · text: "SteamVR Controller Left" |
| `1405dc210` | vfunction23 | 3 | 0 | seVive ·  |
| `1405dc280` | vfunction35 | 1198 | 0 | seVive ·  |
| `1405dc740` | FUN_1405dc740 | 79 | 0 | api: FUN_14014aa00 |
| `1405dc7a0` | FUN_1405dc7a0 | 3351 | 1 | api: VR_GetGenericInterface (OPENVR_API.DLL) FUN_14014aa00 · text: "IVRInput_010" |
| `1405dd4d0` | vfunction15 | 321 | 0 | seVive · api: VR_GetGenericInterface (OPENVR_API.DLL) · text: "IVROverlay_026" |
| `1405dd620` | vfunction14 | 7 | 0 | seVive ·  |
| `1405dd630` | vfunction13 | 871 | 0 | seVive · api: VR_GetGenericInterface (OPENVR_API.DLL) · text: "IVROverlay_026" |
| `1405ddbb0` | vfunction11 | 215 | 0 | seVive · api: VR_GetGenericInterface (OPENVR_API.DLL) · text: "seFBO::Unbind" |
| `1405ddd10` | vfunction9 | 745 | 0 | seVive · api: VR_GetGenericInterface (OPENVR_API.DLL) · text: "IVROverlay_026" |
| `1405de000` | FUN_1405de000 | 445 | 1 | api: VR_GetGenericInterface (OPENVR_API.DLL) · text: "IVROverlay_026" |
| `1405de1d0` | FUN_1405de1d0 | 283 | 0 | api: VR_GetGenericInterface (OPENVR_API.DLL) · text: "IVROverlay_026" |
| `1405de300` | vfunction5 | 19 | 0 | seVive ·  |
| `1405de320` | vfunction6 | 3 | 0 | seVive ·  |
| `1405de330` | FUN_1405de330 | 35 | 0 | 1 internal callees, 0 branches, 9 instrs |
| `1405de360` | FUN_1405de360 | 638 | 1 | api: FUN_14014aa00 |
| `1405de7a0` | vfunction2 | 3 | 0 | seVive ·  |
| `1405dff40` | vfunction1 | 7 | 0 | seVive ·  |
| `1405dff50` | FUN_1405dff50 | 38 | 0 | api: VR_IsRuntimeInstalled (OPENVR_API.DLL) VR_IsHmdPresent (OPENVR_API.DLL) |
| `1405dff80` | seIVRDevice | 109 | 0 | seIVRDevice ·  |
| `1405e0000` | seVive | 985 | 1 | seVive ·  |
| `1405e03e0` | FUN_1405e03e0 | 43 | 0 | 2 internal callees, 0 branches, 11 instrs |
| `1405e04e0` | FUN_1405e04e0 | 566 | 3 | text: "seOpenVRDeviceModel::LoadAsync(): Unable to load render model "%s": %s..." |
| `1405e07b0` | FUN_1405e07b0 | 874 | 1 | api: CreateCompatibleDC (GDI32.DLL) SelectObject (GDI32.DLL) SetStretchBltMode (GDI32.DLL) |
| `1405e0b90` | FUN_1405e0b90 | 680 | 2 | api: CreateDIBSection (GDI32.DLL) |
| `1405e0e40` | FUN_1405e0e40 | 184 | 0 | 3 internal callees, 2 branches, 37 instrs |
| `1405e0f00` | FUN_1405e0f00 | 688 | 1 | 1 internal callees, 0 branches, 92 instrs |
| `1405e12c0` | FUN_1405e12c0 | 51 | 0 | api: DeleteObject (GDI32.DLL) |
| `1405e1300` | FUN_1405e1300 | 36 | 0 | api: CreatePen (GDI32.DLL) |
| `1405e1330` | FUN_1405e1330 | 172 | 4 | api: CreateFontIndirectW (GDI32.DLL) · text: "VERDANA" |
| `1405e13f0` | FUN_1405e13f0 | 2245 | 5 | api: FUN_14014aa00 · text: "PosXPercent" |
| `1405e35b0` | FUN_1405e35b0 | 164 | 52 | text: "%s %2i%%" |
| `1405e36a0` | FUN_1405e36a0 | 142 | 81 | 3 internal callees, 5 branches, 35 instrs |
| `1405e3730` | FUN_1405e3730 | 410 | 0 | 2 internal callees, 10 branches, 89 instrs |
| `1405e38d0` | FUN_1405e38d0 | 338 | 5 | 1 internal callees, 4 branches, 69 instrs |
| `1405e3a30` | FUN_1405e3a30 | 747 | 3 | api: FUN_1400a3b40 FUN_14014aa00 · text: "generic" |
| `1405e4b10` | FUN_1405e4b10 | 992 | 1 | 4 internal callees, 0 branches, 168 instrs |
| `1405e4f00` | FUN_1405e4f00 | 2515 | 1 | text: "VRRuntime" |
| `1405e5900` | FUN_1405e5900 | 1024 | 1 | api: VR_IsRuntimeInstalled (OPENVR_API.DLL) VR_IsHmdPresent (OPENVR_API.DLL) · text: "DETECTING VR RUNTIME..." |
| `1405e5d10` | seIVRDevice_Constructor_or_Destructor | 93 | 0 | seIVRDevice · api: FUN_14014aa00 · text: "Shutting down VR runtime " |
| `1405e5d80` | FUN_1405e5d80 | 415 | 2 | 3 internal callees, 3 branches, 82 instrs |
| `1405e5f30` | FUN_1405e5f30 | 479 | 0 | 0 internal callees, 4 branches, 103 instrs |
| `1405e6180` | FUN_1405e6180 | 744 | 1 | api: FUN_14014aa00 · text: "VRModelUniforms" |
| `1405e6480` | FUN_1405e6480 | 808 | 1 | 1 internal callees, 10 branches, 158 instrs |
| `1405e6810` | FUN_1405e6810 | 201 | 0 | 1 internal callees, 1 branches, 41 instrs |
| `1405e68e0` | FUN_1405e68e0 | 553 | 0 | 0 internal callees, 7 branches, 119 instrs |
| `1405e6b90` | FUN_1405e6b90 | 391 | 2 | api: FUN_14014aa00 |
| `1405e6d40` | FUN_1405e6d40 | 779 | 0 | text: "Head   rot      (% 5.2f % 5.2f % 5.2f % 5.2f)" |
| `1405e7060` | FUN_1405e7060 | 174 | 0 | 1 internal callees, 4 branches, 33 instrs |
| `1405e7120` | FUN_1405e7120 | 968 | 2 | 2 internal callees, 17 branches, 200 instrs |
| `1405e7550` | FUN_1405e7550 | 60 | 0 | 2 internal callees, 2 branches, 21 instrs |
| `1405e75a0` | FUN_1405e75a0 | 34 | 0 | 2 internal callees, 0 branches, 9 instrs |
| `1405e7dd0` | FUN_1405e7dd0 | 100 | 0 | 0 internal callees, 5 branches, 27 instrs |
| `1405e7e40` | FUN_1405e7e40 | 258 | 1 | 1 internal callees, 10 branches, 56 instrs |
| `1405e7f50` | FUN_1405e7f50 | 103 | 3 | 0 internal callees, 1 branches, 19 instrs |
| `1405e7fc0` | FUN_1405e7fc0 | 111 | 0 | 2 internal callees, 4 branches, 29 instrs |
| `1405e8030` | __non_rtti_object | 60 | 0 | std::__non_rtti_object ·  |
| `1405e806c` | bad_typeid | 60 | 0 | std::bad_typeid ·  |
| `1405e80a8` | FUN_1405e80a8 | 368 | 1 | 1 internal callees, 23 branches, 115 instrs |
| `1405e8218` | FUN_1405e8218 | 308 | 1 | 1 internal callees, 17 branches, 99 instrs |
| `1405e834c` | FUN_1405e834c | 582 | 1 | 1 internal callees, 26 branches, 164 instrs |
| `1405e85b0` | bad_cast | 26 | 1 | std::bad_cast ·  |
| `1405e8740` | FUN_1405e8740 | 22 | 17 | 2 internal callees, 1 branches, 5 instrs |
| `1405e8760` | FUN_1405e8760 | 671 | 1 | 3 internal callees, 12 branches, 142 instrs |
| `1405e8a00` | FUN_1405e8a00 | 22 | 8 | 2 internal callees, 1 branches, 5 instrs |
| `1405e8a20` | FUN_1405e8a20 | 540 | 1 | text: "acosf" |
| `1405e8c40` | FUN_1405e8c40 | 22 | 40 | 2 internal callees, 1 branches, 5 instrs |
| `1405e8c60` | FUN_1405e8c60 | 621 | 1 | 3 internal callees, 13 branches, 132 instrs |
| `1405e8ed0` | FUN_1405e8ed0 | 22 | 9 | 2 internal callees, 1 branches, 5 instrs |
| `1405e8ef0` | FUN_1405e8ef0 | 507 | 1 | text: "asinf" |
| `1405e90f0` | FUN_1405e90f0 | 22 | 36 | 2 internal callees, 1 branches, 5 instrs |
| `1405e9110` | FUN_1405e9110 | 556 | 1 | 2 internal callees, 13 branches, 110 instrs |
| `1405e9340` | FUN_1405e9340 | 22 | 23 | 2 internal callees, 1 branches, 5 instrs |
| `1405e9360` | FUN_1405e9360 | 1623 | 1 | 2 internal callees, 60 branches, 374 instrs |
| `1405e99c0` | FUN_1405e99c0 | 22 | 3 | 2 internal callees, 1 branches, 5 instrs |
| `1405e99e0` | FUN_1405e99e0 | 1018 | 1 | 2 internal callees, 49 branches, 248 instrs |
| `1405e9de0` | FUN_1405e9de0 | 22 | 55 | 2 internal callees, 1 branches, 5 instrs |
| `1405e9e00` | FUN_1405e9e00 | 473 | 1 | 2 internal callees, 13 branches, 99 instrs |
| `1405e9fe0` | FUN_1405e9fe0 | 141 | 13 | 1 internal callees, 9 branches, 41 instrs |
| `1405ea080` | FUN_1405ea080 | 1339 | 220 | 4 internal callees, 19 branches, 259 instrs |
| `1405ea600` | FUN_1405ea600 | 631 | 0 | 2 internal callees, 16 branches, 135 instrs |
| `1405ea8a0` | FUN_1405ea8a0 | 502 | 122 | 4 internal callees, 11 branches, 97 instrs |
| `1405eaac0` | FUN_1405eaac0 | 22 | 6 | 2 internal callees, 1 branches, 5 instrs |
| `1405eaae0` | FUN_1405eaae0 | 961 | 1 | 3 internal callees, 13 branches, 195 instrs |
| `1405eaeb0` | FUN_1405eaeb0 | 22 | 1 | 2 internal callees, 1 branches, 5 instrs |
| `1405eaed0` | FUN_1405eaed0 | 787 | 1 | text: "coshf" |
| `1405eb1f0` | FUN_1405eb1f0 | 183 | 84 | 1 internal callees, 9 branches, 47 instrs |
| `1405eb2b0` | FUN_1405eb2b0 | 135 | 169 | 1 internal callees, 9 branches, 40 instrs |
| `1405eb340` | FUN_1405eb340 | 651 | 37 | 1 internal callees, 20 branches, 132 instrs |
| `1405eb600` | FUN_1405eb600 | 512 | 0 | 1 internal callees, 8 branches, 107 instrs |
| `1405eb800` | FUN_1405eb800 | 490 | 74 | 2 internal callees, 9 branches, 94 instrs |
| `1405eba00` | FUN_1405eba00 | 850 | 4 | 2 internal callees, 8 branches, 170 instrs |
| `1405ebd60` | FUN_1405ebd60 | 489 | 38 | 2 internal callees, 14 branches, 109 instrs |
| `1405ebe70` | FUN_1405ebe70 | 432 | 0 | 1 internal callees, 8 branches, 94 instrs |
| `1405ec030` | FUN_1405ec030 | 441 | 81 | 2 internal callees, 9 branches, 87 instrs |
| `1405ec200` | FUN_1405ec200 | 22 | 206 | 2 internal callees, 1 branches, 5 instrs |
| `1405ec220` | FUN_1405ec220 | 2022 | 1 | 6 internal callees, 60 branches, 422 instrs |
| `1405eca10` | FUN_1405eca10 | 3443 | 270 | 1 internal callees, 91 branches, 736 instrs |
| `1405ed8d0` | FUN_1405ed8d0 | 1277 | 208 | 4 internal callees, 19 branches, 251 instrs |
| `1405ede40` | FUN_1405ede40 | 803 | 0 | 2 internal callees, 19 branches, 174 instrs |
| `1405ee1b0` | FUN_1405ee1b0 | 785 | 112 | 2 internal callees, 16 branches, 168 instrs |
| `1405ee500` | FUN_1405ee500 | 22 | 7 | 2 internal callees, 1 branches, 5 instrs |
| `1405ee520` | FUN_1405ee520 | 1038 | 1 | 3 internal callees, 14 branches, 214 instrs |
| `1405ee930` | FUN_1405ee930 | 22 | 1 | 2 internal callees, 1 branches, 5 instrs |
| `1405ee950` | FUN_1405ee950 | 835 | 1 | text: "sinhf" |
| `1405eeca0` | FUN_1405eeca0 | 155 | 275 | text: "sqrtf" |
| `1405eed40` | FUN_1405eed40 | 1354 | 42 | 5 internal callees, 36 branches, 263 instrs |
| `1405ef300` | FUN_1405ef300 | 472 | 2 | 0 internal callees, 6 branches, 107 instrs |
| `1405ef4e0` | FUN_1405ef4e0 | 770 | 0 | 1 internal callees, 14 branches, 176 instrs |
| `1405ef800` | FUN_1405ef800 | 722 | 35 | 2 internal callees, 15 branches, 159 instrs |
| `1405efae0` | FUN_1405efae0 | 22 | 1 | 2 internal callees, 1 branches, 5 instrs |
| `1405efb00` | FUN_1405efb00 | 786 | 1 | 2 internal callees, 13 branches, 167 instrs |
| `1405efe20` | FUN_1405efe20 | 628 | 0 | 3 internal callees, 13 branches, 124 instrs |
| `1405f00a0` | FUN_1405f00a0 | 508 | 0 | text: "acosf" |
| `1405f02a0` | FUN_1405f02a0 | 668 | 0 | 3 internal callees, 13 branches, 125 instrs |
| `1405f0540` | FUN_1405f0540 | 558 | 0 | text: "asinf" |
| `1405f0770` | FUN_1405f0770 | 534 | 0 | 2 internal callees, 13 branches, 98 instrs |
| `1405f0990` | FUN_1405f0990 | 1532 | 0 | 2 internal callees, 58 branches, 342 instrs |
| `1405f0f90` | FUN_1405f0f90 | 987 | 0 | 2 internal callees, 48 branches, 235 instrs |
| `1405f1370` | FUN_1405f1370 | 430 | 0 | 2 internal callees, 13 branches, 82 instrs |
| `1405f1520` | FUN_1405f1520 | 510 | 3 | 0 internal callees, 5 branches, 131 instrs |
| `1405f1730` | FUN_1405f1730 | 483 | 4 | 0 internal callees, 5 branches, 117 instrs |
| `1405f1920` | FUN_1405f1920 | 119 | 4 | 0 internal callees, 0 branches, 23 instrs |
| `1405f19a0` | FUN_1405f19a0 | 18 | 2 | 1 internal callees, 0 branches, 3 instrs |
| `1405f19c0` | FUN_1405f19c0 | 140 | 2 | 1 internal callees, 2 branches, 29 instrs |
| `1405f1a50` | FUN_1405f1a50 | 18 | 2 | 1 internal callees, 0 branches, 3 instrs |
| `1405f1a70` | FUN_1405f1a70 | 174 | 3 | 1 internal callees, 2 branches, 36 instrs |
| `1405f1b20` | FUN_1405f1b20 | 140 | 2 | 1 internal callees, 2 branches, 29 instrs |
| `1405f1bb0` | FUN_1405f1bb0 | 18 | 2 | 1 internal callees, 0 branches, 3 instrs |
| `1405f1bd0` | FUN_1405f1bd0 | 140 | 2 | 1 internal callees, 2 branches, 29 instrs |
| `1405f1c60` | FUN_1405f1c60 | 323 | 1 | 0 internal callees, 5 branches, 82 instrs |
| `1405f1db0` | FUN_1405f1db0 | 881 | 0 | 3 internal callees, 10 branches, 174 instrs |
| `1405f2130` | FUN_1405f2130 | 768 | 0 | text: "coshf" |
| `1405f2520` | FUN_1405f2520 | 1872 | 0 | 6 internal callees, 57 branches, 371 instrs |
| `1405f2c70` | FUN_1405f2c70 | 330 | 23 | 2 internal callees, 6 branches, 60 instrs |
| `1405f2de0` | __remainder_piby2d2f_forC | 387 | 1 | 0 internal callees, 5 branches, 94 instrs |
| `1405f2f70` | FUN_1405f2f70 | 917 | 0 | 3 internal callees, 14 branches, 180 instrs |
| `1405f3310` | FUN_1405f3310 | 794 | 0 | text: "sinhf" |
| `1405f3630` | FUN_1405f3630 | 734 | 0 | 2 internal callees, 13 branches, 143 instrs |
| `1405f3910` | FUN_1405f3910 | 19 | 8 | 0 internal callees, 0 branches, 4 instrs |
| `1405f3930` | FUN_1405f3930 | 9 | 6 | 0 internal callees, 0 branches, 3 instrs |
| `1405f3950` | _guard_dispatch_icall | 2 | 34 | 0 internal callees, 1 branches, 1 instrs |
| `1405f3970` | _guard_dispatch_icall | 6 | 0 | 1 internal callees, 1 branches, 1 instrs |
| `1405f3a90` | _guard_dispatch_icall | 6 | 32 | 1 internal callees, 1 branches, 1 instrs |
| `1405f3ac0` | FUN_1405f3ac0 | 144 | 2 | 0 internal callees, 0 branches, 27 instrs |
| `1405f3b70` | FUN_1405f3b70 | 16 | 0 | 0 internal callees, 0 branches, 9 instrs |
| `1405f3b80` | FUN_1405f3b80 | 1353 | 1235 | 1 internal callees, 28 branches, 299 instrs |
| `1405f4200` | FUN_1405f4200 | 144 | 3 | 0 internal callees, 11 branches, 45 instrs |
| `1405f42a0` | memcmp | 198 | 222 | 0 internal callees, 18 branches, 68 instrs |
| `1405f4390` | FUN_1405f4390 | 16 | 0 | 0 internal callees, 0 branches, 8 instrs |
| `1405f43a0` | FUN_1405f43a0 | 725 | 260 | 1 internal callees, 18 branches, 150 instrs |
| `1405f4740` | strncmp | 125 | 55 | 0 internal callees, 10 branches, 37 instrs |
| `1405f47d0` | strlen | 168 | 3 | 0 internal callees, 12 branches, 57 instrs |
| `1405f4890` | strcmp | 103 | 40 | 0 internal callees, 7 branches, 31 instrs |
| `1405f4910` | strncpy | 354 | 3 | 0 internal callees, 34 branches, 119 instrs |
| `1405f4b40` | FUN_1405f4b40 | 31 | 0 | api: FUN_14014aa00 |
| `1405f4d70` | FUN_1405f4d70 | 62 | 0 | api: FUN_14014aa00 |
| `1405f4f20` | FUN_1405f4f20 | 53 | 0 | api: FUN_14014aa00 |
| `1405f4f60` | FUN_1405f4f60 | 53 | 0 | api: FUN_14014aa00 |
| `1405f4fb0` | FUN_1405f4fb0 | 29 | 0 | 1 internal callees, 0 branches, 9 instrs |
| `1405f5660` | FUN_1405f5660 | 48 | 0 | 1 internal callees, 1 branches, 14 instrs |
| `1405f5cc0` | FUN_1405f5cc0 | 49 | 0 | 1 internal callees, 0 branches, 12 instrs |
| `1405f6240` | FUN_1405f6240 | 52 | 0 | 1 internal callees, 0 branches, 12 instrs |
| `1405f6880` | FUN_1405f6880 | 49 | 0 | 1 internal callees, 0 branches, 12 instrs |
| `1405f6900` | FUN_1405f6900 | 49 | 0 | 1 internal callees, 0 branches, 12 instrs |
| `1405f6a40` | FUN_1405f6a40 | 49 | 0 | 1 internal callees, 0 branches, 12 instrs |
| `1405f75e0` | FUN_1405f75e0 | 54 | 0 | 1 internal callees, 1 branches, 14 instrs |
| `1405f7690` | FUN_1405f7690 | 89 | 0 | 1 internal callees, 1 branches, 24 instrs |
| `1405f7740` | FUN_1405f7740 | 32 | 0 | api: FUN_14014aa00 |
| `1405f7810` | FUN_1405f7810 | 89 | 0 | 1 internal callees, 1 branches, 24 instrs |
| `1405f7870` | FUN_1405f7870 | 29 | 0 | 0 internal callees, 0 branches, 8 instrs |
| `1405f78a0` | FUN_1405f78a0 | 32 | 0 | api: FUN_14014aa00 |
| `1405f78d0` | FUN_1405f78d0 | 45 | 0 | 1 internal callees, 0 branches, 11 instrs |
| `1405f7900` | FUN_1405f7900 | 52 | 0 | 1 internal callees, 0 branches, 12 instrs |
| `1405f7940` | FUN_1405f7940 | 52 | 0 | 1 internal callees, 0 branches, 12 instrs |
| `1405f7980` | FUN_1405f7980 | 52 | 0 | 1 internal callees, 0 branches, 12 instrs |
| `1405f79c0` | FUN_1405f79c0 | 52 | 0 | 1 internal callees, 0 branches, 12 instrs |
| `1405f7a00` | FUN_1405f7a00 | 52 | 0 | 1 internal callees, 0 branches, 12 instrs |
| `1405f7a40` | FUN_1405f7a40 | 52 | 0 | 1 internal callees, 0 branches, 12 instrs |
| `1405f7a80` | FUN_1405f7a80 | 52 | 0 | 1 internal callees, 0 branches, 12 instrs |
| `1405f8650` | FUN_1405f8650 | 38 | 0 | api: FUN_14001b7b0 |
| `1405fa020` | FUN_1405fa020 | 31 | 0 | api: FUN_14014aa00 |
| `1405fa040` | FUN_1405fa040 | 31 | 0 | api: FUN_14014aa00 |
| `1405fa5f0` | FUN_1405fa5f0 | 38 | 0 | api: FUN_14001b890 |
| `1405fa63c` | FUN_1405fa63c | 23 | 0 | 0 internal callees, 0 branches, 9 instrs |
| `1405fa654` | FUN_1405fa654 | 43 | 0 | 1 internal callees, 1 branches, 14 instrs |
| `1405fa680` | FUN_1405fa680 | 89 | 0 | 3 internal callees, 2 branches, 26 instrs |
| `1405fa6db` | FUN_1405fa6db | 43 | 0 | 1 internal callees, 1 branches, 14 instrs |
| `1405fa707` | FUN_1405fa707 | 46 | 0 | 1 internal callees, 1 branches, 14 instrs |
| `1405fa736` | FUN_1405fa736 | 29 | 0 | 1 internal callees, 0 branches, 11 instrs |
| `1405fa754` | FUN_1405fa754 | 166 | 0 | api: FUN_14012db64 |
| `1405fa7fb` | FUN_1405fa7fb | 180 | 0 | 2 internal callees, 0 branches, 42 instrs |
| `1405fa8b0` | FUN_1405fa8b0 | 144 | 0 | 2 internal callees, 6 branches, 39 instrs |
| `1405fa942` | FUN_1405fa942 | 27 | 0 | 1 internal callees, 0 branches, 8 instrs |
| `1405fa95e` | FUN_1405fa95e | 32 | 0 | 1 internal callees, 0 branches, 10 instrs |
| `1405fa97f` | FUN_1405fa97f | 133 | 0 | 4 internal callees, 7 branches, 37 instrs |
| `1405faa05` | FUN_1405faa05 | 39 | 0 | 1 internal callees, 0 branches, 11 instrs |
| `1405faa2d` | FUN_1405faa2d | 144 | 0 | 4 internal callees, 7 branches, 40 instrs |
| `1405faabe` | FUN_1405faabe | 21 | 0 | 1 internal callees, 0 branches, 8 instrs |
| `1405faad4` | FUN_1405faad4 | 34 | 0 | 1 internal callees, 1 branches, 11 instrs |
| `1405faaf7` | FUN_1405faaf7 | 21 | 0 | 1 internal callees, 0 branches, 8 instrs |
| `1405fab0d` | FUN_1405fab0d | 34 | 0 | 1 internal callees, 1 branches, 11 instrs |
| `1405fab30` | FUN_1405fab30 | 26 | 0 | 1 internal callees, 0 branches, 8 instrs |
| `1405fab4b` | FUN_1405fab4b | 29 | 0 | 1 internal callees, 0 branches, 11 instrs |
| `1405fab69` | FUN_1405fab69 | 42 | 0 | 2 internal callees, 1 branches, 14 instrs |
| `1405fab94` | FUN_1405fab94 | 23 | 0 | 1 internal callees, 0 branches, 7 instrs |
| `1405fabac` | FUN_1405fabac | 28 | 0 | 1 internal callees, 0 branches, 8 instrs |
| `1405fabc9` | FUN_1405fabc9 | 23 | 0 | 1 internal callees, 0 branches, 7 instrs |
| `1405fabe1` | FUN_1405fabe1 | 23 | 0 | 1 internal callees, 0 branches, 7 instrs |
| `1405fabf9` | FUN_1405fabf9 | 25 | 0 | 1 internal callees, 0 branches, 9 instrs |
| `1405fac13` | FUN_1405fac13 | 23 | 0 | 1 internal callees, 0 branches, 7 instrs |
| `1405fac2b` | FUN_1405fac2b | 25 | 0 | 1 internal callees, 0 branches, 9 instrs |
| `1405fac45` | FUN_1405fac45 | 25 | 0 | 1 internal callees, 0 branches, 8 instrs |
| `1405fac5f` | FUN_1405fac5f | 24 | 0 | 1 internal callees, 0 branches, 7 instrs |
| `1405fac78` | FUN_1405fac78 | 24 | 0 | 1 internal callees, 0 branches, 7 instrs |
| `1405fac91` | FUN_1405fac91 | 44 | 0 | 0 internal callees, 0 branches, 15 instrs |
| `1405facc0` | FUN_1405facc0 | 21 | 0 | 1 internal callees, 0 branches, 7 instrs |
| `1405facd6` | FUN_1405facd6 | 21 | 0 | 1 internal callees, 0 branches, 7 instrs |
| `1405facec` | FUN_1405facec | 25 | 0 | 1 internal callees, 0 branches, 8 instrs |
| `1405fad06` | FUN_1405fad06 | 32 | 0 | 0 internal callees, 0 branches, 10 instrs |
| `1405fad27` | FUN_1405fad27 | 24 | 0 | 1 internal callees, 0 branches, 7 instrs |
| `1405fad40` | FUN_1405fad40 | 24 | 0 | 1 internal callees, 0 branches, 7 instrs |
| `1405fad59` | FUN_1405fad59 | 24 | 0 | 1 internal callees, 0 branches, 7 instrs |
| `1405fad72` | FUN_1405fad72 | 25 | 0 | 1 internal callees, 0 branches, 8 instrs |
| `1405fad8c` | FUN_1405fad8c | 22 | 0 | 1 internal callees, 0 branches, 7 instrs |
| `1405fada3` | FUN_1405fada3 | 22 | 0 | 1 internal callees, 0 branches, 7 instrs |
| `1405fadc0` | FUN_1405fadc0 | 44 | 0 | 0 internal callees, 3 branches, 15 instrs |
| `1405faded` | FUN_1405faded | 32 | 0 | 1 internal callees, 1 branches, 11 instrs |
| `1405fae0e` | FUN_1405fae0e | 25 | 0 | 1 internal callees, 0 branches, 8 instrs |
| `1405fae28` | FUN_1405fae28 | 24 | 0 | 1 internal callees, 0 branches, 7 instrs |
| `1405fae41` | FUN_1405fae41 | 24 | 0 | 1 internal callees, 0 branches, 7 instrs |
| `1405fae5a` | FUN_1405fae5a | 119 | 0 | 1 internal callees, 2 branches, 32 instrs |
| `1405faee0` | _ctrlfp$filt$0 | 45 | 0 | 0 internal callees, 3 branches, 15 instrs |
| `1405faf10` | FUN_1405faf10 | 31 | 0 | 0 internal callees, 0 branches, 11 instrs |
| `1405fb3d8` | FUN_1405fb3d8 | 31 | 0 | api: FUN_14014aa00 |
| `1405fb500` | FUN_1405fb500 | 45 | 0 | 1 internal callees, 0 branches, 11 instrs |
| `1405fb6b0` | FUN_1405fb6b0 | 31 | 0 | api: FUN_14014aa00 |
| `1405fb82c` | FUN_1405fb82c | 31 | 0 | api: FUN_14014aa00 |
| `1405fb84b` | FUN_1405fb84b | 31 | 0 | api: FUN_14014aa00 |
| `1405fb86a` | FUN_1405fb86a | 31 | 0 | api: FUN_14014aa00 |
| `1405fbd8e` | FUN_1405fbd8e | 38 | 0 | api: FUN_14001b7b0 |
| `1405fbe2c` | FUN_1405fbe2c | 34 | 0 | api: FUN_14014aa00 |
| `1405fbe4e` | FUN_1405fbe4e | 31 | 0 | api: FUN_14014aa00 |
| `1405fbe6d` | FUN_1405fbe6d | 31 | 0 | api: FUN_14014aa00 |
| `1405fbed0` | FUN_1405fbed0 | 31 | 0 | api: FUN_14014aa00 |
| `1405fbeef` | FUN_1405fbeef | 31 | 0 | api: FUN_14014aa00 |
| `1405fbf0e` | FUN_1405fbf0e | 31 | 0 | api: FUN_14014aa00 |
| `1405fbf2d` | FUN_1405fbf2d | 31 | 0 | api: FUN_14014aa00 |
| `1405fc187` | FUN_1405fc187 | 52 | 0 | 1 internal callees, 0 branches, 12 instrs |
| `1405fc1bb` | FUN_1405fc1bb | 52 | 0 | 1 internal callees, 0 branches, 12 instrs |
| `1405fc1ef` | FUN_1405fc1ef | 52 | 0 | 1 internal callees, 0 branches, 12 instrs |
| `1405fc223` | FUN_1405fc223 | 52 | 0 | 1 internal callees, 0 branches, 12 instrs |
| `1405fc2b0` | FUN_1405fc2b0 | 38 | 0 | api: FUN_14001b890 |
| `1405fc312` | FUN_1405fc312 | 41 | 0 | api: FUN_14001b890 |
| `1405fc3e3` | FUN_1405fc3e3 | 38 | 0 | api: FUN_14001b890 |
| `1405fc409` | FUN_1405fc409 | 38 | 0 | api: FUN_14001b890 |
| `1405fc969` | FUN_1405fc969 | 49 | 0 | 1 internal callees, 0 branches, 12 instrs |
| `1405fc9f9` | FUN_1405fc9f9 | 49 | 0 | 1 internal callees, 0 branches, 12 instrs |
| `1405fcb00` | FUN_1405fcb00 | 34 | 0 | api: FUN_14014aa00 |
| `1405fcb22` | FUN_1405fcb22 | 34 | 0 | api: FUN_14014aa00 |
| `1405fcc60` | FUN_1405fcc60 | 34 | 0 | api: FUN_14014aa00 |
| `1405fcc82` | FUN_1405fcc82 | 34 | 0 | api: FUN_14014aa00 |
| `1405fce5c` | FUN_1405fce5c | 31 | 0 | api: FUN_14014aa00 |
| `1405fcffb` | FUN_1405fcffb | 38 | 0 | api: FUN_14001b7b0 |
| `1405fd250` | FUN_1405fd250 | 34 | 0 | api: FUN_14014aa00 |
| `1405fd272` | FUN_1405fd272 | 34 | 0 | api: FUN_14014aa00 |
| `1405fd294` | FUN_1405fd294 | 31 | 0 | api: FUN_14014aa00 |
| `1405fd2c0` | FUN_1405fd2c0 | 38 | 0 | api: FUN_14001b7b0 |
| `1405fd810` | FUN_1405fd810 | 34 | 0 | api: FUN_14014aa00 |
| `1405fdaac` | FUN_1405fdaac | 41 | 0 | api: FUN_14001b890 |
| `1405fdb20` | FUN_1405fdb20 | 38 | 0 | api: FUN_14001b7b0 |
| `1405fdc30` | FUN_1405fdc30 | 31 | 0 | api: FUN_14014aa00 |
| `1405fdc8b` | FUN_1405fdc8b | 38 | 0 | api: FUN_14001b7b0 |
| `1405fdf74` | FUN_1405fdf74 | 29 | 0 | 1 internal callees, 0 branches, 9 instrs |
| `1405fdf9d` | FUN_1405fdf9d | 31 | 0 | api: FUN_14014aa00 |
| `1405fe440` | FUN_1405fe440 | 38 | 0 | api: FUN_14001b890 |
| `1405fe660` | FUN_1405fe660 | 46 | 0 | 1 internal callees, 0 branches, 12 instrs |
| `1405fe9e0` | FUN_1405fe9e0 | 31 | 0 | api: FUN_14014aa00 |
| `1405fe9ff` | FUN_1405fe9ff | 31 | 0 | api: FUN_14014aa00 |
| `1405fea1e` | FUN_1405fea1e | 31 | 0 | api: FUN_14014aa00 |
| `1405fea3d` | FUN_1405fea3d | 31 | 0 | api: FUN_14014aa00 |
| `1405fea5c` | FUN_1405fea5c | 31 | 0 | api: FUN_14014aa00 |
| `1405fea7b` | FUN_1405fea7b | 31 | 0 | api: FUN_14014aa00 |
| `1405fea9a` | FUN_1405fea9a | 31 | 0 | api: FUN_14014aa00 |
| `1405feab9` | FUN_1405feab9 | 31 | 0 | api: FUN_14014aa00 |
| `1405fead8` | FUN_1405fead8 | 31 | 0 | api: FUN_14014aa00 |
| `1405fef2c` | FUN_1405fef2c | 49 | 0 | 1 internal callees, 0 branches, 12 instrs |
| `1405ff918` | FUN_1405ff918 | 38 | 0 | api: FUN_14001b890 |
| `140601865` | FUN_140601865 | 49 | 0 | 1 internal callees, 0 branches, 12 instrs |
| `140601896` | FUN_140601896 | 49 | 0 | 1 internal callees, 0 branches, 12 instrs |
| `1406018c7` | FUN_1406018c7 | 49 | 0 | 1 internal callees, 0 branches, 12 instrs |
| `140601aba` | FUN_140601aba | 31 | 0 | api: FUN_14014aa00 |
| `140601dbc` | FUN_140601dbc | 41 | 0 | api: FUN_14001b7b0 |
| `140601de5` | FUN_140601de5 | 38 | 0 | api: FUN_14001b890 |
| `140601e60` | FUN_140601e60 | 31 | 0 | api: FUN_14014aa00 |
| `140601eb4` | FUN_140601eb4 | 31 | 0 | api: FUN_14014aa00 |
| `140601ed3` | FUN_140601ed3 | 31 | 0 | api: FUN_14014aa00 |
| `140601ef2` | FUN_140601ef2 | 31 | 0 | api: FUN_14014aa00 |
| `140601f4d` | FUN_140601f4d | 34 | 0 | api: FUN_14014aa00 |
| `140602084` | FUN_140602084 | 31 | 0 | api: FUN_14014aa00 |
| `140602100` | FUN_140602100 | 31 | 0 | api: FUN_14014aa00 |
| `14060225b` | FUN_14060225b | 31 | 0 | api: FUN_14014aa00 |
| `1406023e4` | FUN_1406023e4 | 31 | 0 | api: FUN_14014aa00 |
| `14060252c` | FUN_14060252c | 45 | 0 | 1 internal callees, 0 branches, 11 instrs |
| `140602565` | FUN_140602565 | 45 | 0 | 1 internal callees, 0 branches, 11 instrs |
| `140602b34` | FUN_140602b34 | 38 | 0 | api: FUN_14001b7b0 |
| `140602c4e` | FUN_140602c4e | 38 | 0 | api: FUN_14001b7b0 |
| `140602cf0` | FUN_140602cf0 | 31 | 0 | api: FUN_14014aa00 |
| `140602d8c` | FUN_140602d8c | 38 | 0 | api: FUN_14001b7b0 |
| `1406031f4` | FUN_1406031f4 | 31 | 0 | api: FUN_14014aa00 |
| `14060322b` | FUN_14060322b | 34 | 0 | api: FUN_14014aa00 |
| `1406034a5` | FUN_1406034a5 | 31 | 0 | api: FUN_14014aa00 |
| `1406034d0` | FUN_1406034d0 | 31 | 0 | api: FUN_14014aa00 |
| `1406034ef` | FUN_1406034ef | 31 | 0 | api: FUN_14014aa00 |
| `14060357a` | FUN_14060357a | 34 | 0 | api: FUN_14014aa00 |
| `1406035c0` | FUN_1406035c0 | 34 | 0 | api: FUN_14014aa00 |
| `14060364e` | FUN_14060364e | 31 | 0 | api: FUN_14014aa00 |
| `140603679` | FUN_140603679 | 31 | 0 | api: FUN_14014aa00 |
| `140603698` | FUN_140603698 | 31 | 0 | api: FUN_14014aa00 |
| `1406036c3` | FUN_1406036c3 | 31 | 0 | api: FUN_14014aa00 |
| `1406036e2` | FUN_1406036e2 | 31 | 0 | api: FUN_14014aa00 |
| `140603701` | FUN_140603701 | 34 | 0 | api: FUN_14014aa00 |
| `14060373c` | FUN_14060373c | 31 | 0 | api: FUN_14014aa00 |
| `140603790` | FUN_140603790 | 31 | 0 | api: FUN_14014aa00 |
| `1406038a4` | FUN_1406038a4 | 62 | 0 | api: FUN_14014aa00 |
| `140604890` | FUN_140604890 | 45 | 0 | 1 internal callees, 0 branches, 11 instrs |
| `140604911` | FUN_140604911 | 31 | 0 | api: FUN_14014aa00 |
| `1406049f8` | FUN_1406049f8 | 31 | 0 | api: FUN_14014aa00 |
| `140604bb0` | FUN_140604bb0 | 31 | 0 | api: FUN_14014aa00 |
| `140604bcf` | FUN_140604bcf | 31 | 0 | api: FUN_14014aa00 |
| `140604bee` | FUN_140604bee | 31 | 0 | api: FUN_14014aa00 |
| `140604c0d` | FUN_140604c0d | 31 | 0 | api: FUN_14014aa00 |
| `140604c2c` | FUN_140604c2c | 31 | 0 | api: FUN_14014aa00 |
| `140604d87` | FUN_140604d87 | 49 | 0 | 1 internal callees, 0 branches, 12 instrs |
| `140604e20` | FUN_140604e20 | 31 | 0 | api: FUN_14014aa00 |
| `140604f48` | FUN_140604f48 | 38 | 0 | api: FUN_14001b7b0 |
| `140604f6e` | FUN_140604f6e | 38 | 0 | api: FUN_14001b7b0 |
| `140604f94` | FUN_140604f94 | 38 | 0 | api: FUN_14001b7b0 |
| `140604fba` | FUN_140604fba | 38 | 0 | api: FUN_14001b7b0 |
| `1406052b8` | FUN_1406052b8 | 34 | 0 | api: FUN_14014aa00 |
| `1406052da` | FUN_1406052da | 34 | 0 | api: FUN_14014aa00 |
| `1406052fc` | FUN_1406052fc | 34 | 0 | api: FUN_14014aa00 |
| `14060531e` | FUN_14060531e | 34 | 0 | api: FUN_14014aa00 |
| `140605340` | FUN_140605340 | 31 | 0 | api: FUN_14014aa00 |
| `14060535f` | FUN_14060535f | 31 | 0 | api: FUN_14014aa00 |
| `14060537e` | FUN_14060537e | 31 | 0 | api: FUN_14014aa00 |
| `14060539d` | FUN_14060539d | 31 | 0 | api: FUN_14014aa00 |
| `1406053bc` | FUN_1406053bc | 31 | 0 | api: FUN_14014aa00 |
| `1406053db` | FUN_1406053db | 31 | 0 | api: FUN_14014aa00 |
| `1406053fa` | FUN_1406053fa | 31 | 0 | api: FUN_14014aa00 |
| `140605419` | FUN_140605419 | 34 | 0 | api: FUN_14014aa00 |
| `14060543b` | FUN_14060543b | 34 | 0 | api: FUN_14014aa00 |
| `14060545d` | FUN_14060545d | 31 | 0 | api: FUN_14014aa00 |
| `14060547c` | FUN_14060547c | 31 | 0 | api: FUN_14014aa00 |
| `14060549b` | FUN_14060549b | 31 | 0 | api: FUN_14014aa00 |
| `1406054ba` | FUN_1406054ba | 31 | 0 | api: FUN_14014aa00 |
| `1406054d9` | FUN_1406054d9 | 31 | 0 | api: FUN_14014aa00 |
| `1406054f8` | FUN_1406054f8 | 31 | 0 | api: FUN_14014aa00 |
| `140605517` | FUN_140605517 | 31 | 0 | api: FUN_14014aa00 |
| `140605536` | FUN_140605536 | 31 | 0 | api: FUN_14014aa00 |
| `140605555` | FUN_140605555 | 31 | 0 | api: FUN_14014aa00 |
| `140605574` | FUN_140605574 | 31 | 0 | api: FUN_14014aa00 |
| `140605593` | FUN_140605593 | 31 | 0 | api: FUN_14014aa00 |
| `1406055b2` | FUN_1406055b2 | 31 | 0 | api: FUN_14014aa00 |
| `140605718` | FUN_140605718 | 31 | 0 | api: FUN_14014aa00 |
| `140605b52` | FUN_140605b52 | 52 | 0 | 1 internal callees, 0 branches, 12 instrs |
| `140605c57` | FUN_140605c57 | 52 | 0 | 1 internal callees, 0 branches, 12 instrs |
| `140605d00` | FUN_140605d00 | 34 | 0 | api: FUN_14014aa00 |
| `140605d22` | FUN_140605d22 | 34 | 0 | api: FUN_14014aa00 |
| `140605d50` | FUN_140605d50 | 31 | 0 | api: FUN_14014aa00 |
| `140605d6f` | FUN_140605d6f | 31 | 0 | api: FUN_14014aa00 |
| `140605d8e` | FUN_140605d8e | 31 | 0 | api: FUN_14014aa00 |
| `140605dc5` | FUN_140605dc5 | 31 | 0 | api: FUN_14014aa00 |
| `140605de4` | FUN_140605de4 | 31 | 0 | api: FUN_14014aa00 |
| `140605e03` | FUN_140605e03 | 31 | 0 | api: FUN_14014aa00 |
| `14060736c` | FUN_14060736c | 38 | 0 | api: FUN_14001b890 |
| `1406073b6` | FUN_1406073b6 | 31 | 0 | api: FUN_14014aa00 |
| `14060741d` | FUN_14060741d | 38 | 0 | api: FUN_14001b890 |
| `14060745b` | FUN_14060745b | 38 | 0 | api: FUN_14001b890 |
| `14060753c` | FUN_14060753c | 31 | 0 | api: FUN_14014aa00 |
| `14060757f` | FUN_14060757f | 38 | 0 | api: FUN_14001b890 |
| `1406075a5` | FUN_1406075a5 | 38 | 0 | api: FUN_14001b890 |
| `1406075cb` | FUN_1406075cb | 38 | 0 | api: FUN_14001b890 |
| `1406075f1` | FUN_1406075f1 | 31 | 0 | api: FUN_14014aa00 |
| `14060770f` | FUN_14060770f | 38 | 0 | api: FUN_14001b890 |
| `140607735` | FUN_140607735 | 38 | 0 | api: FUN_14001b890 |
| `14060778b` | FUN_14060778b | 38 | 0 | api: FUN_14001b890 |
| `1406077b1` | FUN_1406077b1 | 38 | 0 | api: FUN_14001b890 |
| `1406077d7` | FUN_1406077d7 | 31 | 0 | api: FUN_14014aa00 |
| `140607830` | FUN_140607830 | 38 | 0 | api: FUN_14001b890 |
| `140607886` | FUN_140607886 | 31 | 0 | api: FUN_14014aa00 |
| `1406078a5` | FUN_1406078a5 | 38 | 0 | api: FUN_14001b890 |
| `1406078cb` | FUN_1406078cb | 38 | 0 | api: FUN_14001b890 |
| `140607953` | FUN_140607953 | 38 | 0 | api: FUN_14001b890 |
| `1406079b4` | FUN_1406079b4 | 38 | 0 | api: FUN_14001b890 |
| `1406079f2` | FUN_1406079f2 | 38 | 0 | api: FUN_14001b890 |
| `140607a18` | FUN_140607a18 | 38 | 0 | api: FUN_14001b890 |
| `140607a3e` | FUN_140607a3e | 38 | 0 | api: FUN_14001b890 |
| `140607b1c` | FUN_140607b1c | 38 | 0 | api: FUN_14001b890 |
| `140607b42` | FUN_140607b42 | 38 | 0 | api: FUN_14001b890 |
| `140607f05` | FUN_140607f05 | 52 | 0 | 1 internal callees, 0 branches, 12 instrs |
| `140607f39` | FUN_140607f39 | 52 | 0 | 1 internal callees, 0 branches, 12 instrs |
| `140607f6d` | FUN_140607f6d | 52 | 0 | 1 internal callees, 0 branches, 12 instrs |
| `140607fa1` | FUN_140607fa1 | 52 | 0 | 1 internal callees, 0 branches, 12 instrs |
| `140607fd5` | FUN_140607fd5 | 52 | 0 | 1 internal callees, 0 branches, 12 instrs |
| `140608042` | FUN_140608042 | 52 | 0 | 1 internal callees, 0 branches, 12 instrs |
| `140608089` | FUN_140608089 | 31 | 0 | api: FUN_14014aa00 |
| `1406080a8` | FUN_1406080a8 | 31 | 0 | api: FUN_14014aa00 |
| `1406090d0` | FUN_1406090d0 | 38 | 0 | api: FUN_14001b890 |
| `1406090f6` | FUN_1406090f6 | 38 | 0 | api: FUN_14001b890 |
| `14060911c` | FUN_14060911c | 38 | 0 | api: FUN_14001b890 |
| `140609142` | FUN_140609142 | 38 | 0 | api: FUN_14001b890 |
| `140609168` | FUN_140609168 | 38 | 0 | api: FUN_14001b890 |
| `1406091a6` | FUN_1406091a6 | 31 | 0 | api: FUN_14014aa00 |
| `1406093b4` | FUN_1406093b4 | 31 | 0 | api: FUN_14014aa00 |
| `1406093d3` | FUN_1406093d3 | 31 | 0 | api: FUN_14014aa00 |
| `140609b34` | FUN_140609b34 | 41 | 0 | api: FUN_14001b890 |
| `140609b5d` | FUN_140609b5d | 41 | 0 | api: FUN_14001b890 |
| `140609c6a` | FUN_140609c6a | 41 | 0 | api: FUN_14001b890 |
| `140609c93` | FUN_140609c93 | 41 | 0 | api: FUN_14001b890 |
| `140609cbc` | FUN_140609cbc | 41 | 0 | api: FUN_14001b890 |
| `140609ce5` | FUN_140609ce5 | 41 | 0 | api: FUN_14001b890 |
| `140609d0e` | FUN_140609d0e | 41 | 0 | api: FUN_14001b890 |
| `140609d37` | FUN_140609d37 | 46 | 0 | api: FUN_14001b890 |
| `140609d65` | FUN_140609d65 | 46 | 0 | api: FUN_14001b890 |
| `140609d93` | FUN_140609d93 | 46 | 0 | api: FUN_14001b890 |
| `140609dc1` | FUN_140609dc1 | 46 | 0 | api: FUN_14001b890 |
| `140609def` | FUN_140609def | 46 | 0 | api: FUN_14001b890 |
| `140609e1d` | FUN_140609e1d | 46 | 0 | api: FUN_14001b890 |
| `140609e4b` | FUN_140609e4b | 46 | 0 | api: FUN_14001b890 |
| `140609e79` | FUN_140609e79 | 46 | 0 | api: FUN_14001b890 |
| `140609ea7` | FUN_140609ea7 | 46 | 0 | api: FUN_14001b890 |
| `140609ed5` | FUN_140609ed5 | 46 | 0 | api: FUN_14001b890 |
| `140609f03` | FUN_140609f03 | 46 | 0 | api: FUN_14001b890 |
| `140609f31` | FUN_140609f31 | 46 | 0 | api: FUN_14001b890 |
| `140609f5f` | FUN_140609f5f | 46 | 0 | api: FUN_14001b890 |
| `140609f8d` | FUN_140609f8d | 46 | 0 | api: FUN_14001b890 |
| `140609fbb` | FUN_140609fbb | 46 | 0 | api: FUN_14001b890 |
| `140609fe9` | FUN_140609fe9 | 46 | 0 | api: FUN_14001b890 |
| `14060a017` | FUN_14060a017 | 46 | 0 | api: FUN_14001b890 |
| `14060a045` | FUN_14060a045 | 46 | 0 | api: FUN_14001b890 |
| `14060a073` | FUN_14060a073 | 46 | 0 | api: FUN_14001b890 |
| `14060a0a1` | FUN_14060a0a1 | 46 | 0 | api: FUN_14001b890 |
| `14060a0cf` | FUN_14060a0cf | 46 | 0 | api: FUN_14001b890 |
| `14060a0fd` | FUN_14060a0fd | 46 | 0 | api: FUN_14001b890 |
| `14060a12b` | FUN_14060a12b | 46 | 0 | api: FUN_14001b890 |
| `14060a159` | FUN_14060a159 | 46 | 0 | api: FUN_14001b890 |
| `14060a187` | FUN_14060a187 | 46 | 0 | api: FUN_14001b890 |
| `14060a1b5` | FUN_14060a1b5 | 41 | 0 | api: FUN_14001b890 |
| `14060a1de` | FUN_14060a1de | 41 | 0 | api: FUN_14001b890 |
| `14060a207` | FUN_14060a207 | 41 | 0 | api: FUN_14001b890 |
| `14060a230` | FUN_14060a230 | 41 | 0 | api: FUN_14001b890 |
| `14060a259` | FUN_14060a259 | 41 | 0 | api: FUN_14001b890 |
| `14060a282` | FUN_14060a282 | 41 | 0 | api: FUN_14001b890 |
| `14060a2ab` | FUN_14060a2ab | 41 | 0 | api: FUN_14001b890 |
| `14060a2d4` | FUN_14060a2d4 | 46 | 0 | api: FUN_14001b890 |
| `14060a302` | FUN_14060a302 | 46 | 0 | api: FUN_14001b890 |
| `14060a558` | FUN_14060a558 | 38 | 0 | api: FUN_14001b890 |
| `14060a57e` | FUN_14060a57e | 41 | 0 | api: FUN_14001b890 |
| `14060a5bf` | FUN_14060a5bf | 38 | 0 | api: FUN_14001b890 |
| `14060a5e5` | FUN_14060a5e5 | 41 | 0 | api: FUN_14001b890 |
| `14060a656` | FUN_14060a656 | 38 | 0 | api: FUN_14001b890 |
| `14060a67c` | FUN_14060a67c | 38 | 0 | api: FUN_14001b890 |
| `14060a6a2` | FUN_14060a6a2 | 41 | 0 | api: FUN_14001b890 |
| `14060a6cb` | FUN_14060a6cb | 46 | 0 | api: FUN_14001b890 |
| `14060a6f9` | FUN_14060a6f9 | 46 | 0 | api: FUN_14001b890 |
| `14060a727` | FUN_14060a727 | 46 | 0 | api: FUN_14001b890 |
| `14060a755` | FUN_14060a755 | 46 | 0 | api: FUN_14001b890 |
| `14060a78f` | FUN_14060a78f | 46 | 0 | api: FUN_14001b890 |
| `14060a7bd` | FUN_14060a7bd | 43 | 0 | api: FUN_14001b890 |
| `14060a7e8` | FUN_14060a7e8 | 43 | 0 | api: FUN_14001b890 |
| `14060a813` | FUN_14060a813 | 43 | 0 | api: FUN_14001b890 |
| `14060a83e` | FUN_14060a83e | 43 | 0 | api: FUN_14001b890 |
| `14060a869` | FUN_14060a869 | 43 | 0 | api: FUN_14001b890 |
| `14060b284` | FUN_14060b284 | 38 | 0 | api: FUN_14001b890 |
| `14060b2aa` | FUN_14060b2aa | 41 | 0 | api: FUN_14001b890 |
| `14060b2df` | FUN_14060b2df | 38 | 0 | api: FUN_14001b890 |
| `14060b305` | FUN_14060b305 | 41 | 0 | api: FUN_14001b890 |
| `14060b3ee` | FUN_14060b3ee | 38 | 0 | api: FUN_14001b890 |
| `14060b414` | FUN_14060b414 | 41 | 0 | api: FUN_14001b890 |
| `14060b4d9` | FUN_14060b4d9 | 41 | 0 | api: FUN_14001b890 |
| `14060b502` | FUN_14060b502 | 46 | 0 | api: FUN_14001b890 |
| `14060b530` | FUN_14060b530 | 43 | 0 | api: FUN_14001b890 |
| `14060b55b` | FUN_14060b55b | 46 | 0 | api: FUN_14001b890 |
| `14060b589` | FUN_14060b589 | 46 | 0 | api: FUN_14001b890 |
| `14060b5b7` | FUN_14060b5b7 | 43 | 0 | api: FUN_14001b890 |
| `14060b68a` | FUN_14060b68a | 43 | 0 | api: FUN_14001b890 |
| `14060b7b1` | FUN_14060b7b1 | 38 | 0 | api: FUN_14001b890 |
| `14060b7d7` | FUN_14060b7d7 | 41 | 0 | api: FUN_14001b890 |
| `14060b80c` | FUN_14060b80c | 41 | 0 | api: FUN_14001b890 |
| `14060b835` | FUN_14060b835 | 38 | 0 | api: FUN_14001b890 |
| `14060cd2b` | FUN_14060cd2b | 41 | 0 | api: FUN_14001b890 |
| `14060cd54` | FUN_14060cd54 | 41 | 0 | api: FUN_14001b890 |
| `14060cda1` | FUN_14060cda1 | 41 | 0 | api: FUN_14001b890 |
| `14060cdca` | FUN_14060cdca | 41 | 0 | api: FUN_14001b890 |
| `14060d04b` | FUN_14060d04b | 41 | 0 | api: FUN_14001b890 |
| `14060d074` | FUN_14060d074 | 41 | 0 | api: FUN_14001b890 |
| `14060dbdd` | FUN_14060dbdd | 41 | 0 | api: FUN_14001b890 |
| `14060dc06` | FUN_14060dc06 | 41 | 0 | api: FUN_14001b890 |
| `14060e967` | FUN_14060e967 | 38 | 0 | api: FUN_14001b890 |
| `14060ed04` | FUN_14060ed04 | 31 | 0 | api: FUN_14014aa00 |
| `14060eda4` | FUN_14060eda4 | 49 | 0 | 1 internal callees, 0 branches, 12 instrs |
| `14060ee6d` | FUN_14060ee6d | 49 | 0 | 1 internal callees, 0 branches, 12 instrs |
| `14060ee9e` | FUN_14060ee9e | 49 | 0 | 1 internal callees, 0 branches, 12 instrs |
| `14060f04c` | FUN_14060f04c | 41 | 0 | api: FUN_14001b890 |
| `14060f0f9` | FUN_14060f0f9 | 38 | 0 | api: FUN_14001b7b0 |
| `140610974` | FUN_140610974 | 49 | 0 | 1 internal callees, 0 branches, 12 instrs |
| `140611b29` | FUN_140611b29 | 49 | 0 | 1 internal callees, 0 branches, 12 instrs |
| `140611d41` | FUN_140611d41 | 38 | 0 | api: FUN_14001b890 |
| `140611d67` | FUN_140611d67 | 38 | 0 | api: FUN_14001b890 |
| `140611d8d` | FUN_140611d8d | 38 | 0 | api: FUN_14001b890 |
| `140611db3` | FUN_140611db3 | 38 | 0 | api: FUN_14001b890 |
| `1406126e0` | FUN_1406126e0 | 41 | 0 | api: FUN_14001b890 |
| `140612709` | FUN_140612709 | 41 | 0 | api: FUN_14001b890 |
| `14061285e` | FUN_14061285e | 38 | 0 | api: FUN_14001b890 |
| `140612884` | FUN_140612884 | 41 | 0 | api: FUN_14001b890 |
| `1406128e9` | FUN_1406128e9 | 38 | 0 | api: FUN_14001b890 |
| `14061290f` | FUN_14061290f | 41 | 0 | api: FUN_14001b890 |
| `140612950` | FUN_140612950 | 41 | 0 | api: FUN_14001b890 |
| `140612979` | FUN_140612979 | 41 | 0 | api: FUN_14001b890 |
| `140612ace` | FUN_140612ace | 41 | 0 | api: FUN_14001b890 |
| `140612af7` | FUN_140612af7 | 41 | 0 | api: FUN_14001b890 |
| `140612d88` | FUN_140612d88 | 41 | 0 | api: FUN_14001b890 |
| `140612db1` | FUN_140612db1 | 41 | 0 | api: FUN_14001b890 |
| `140612dda` | FUN_140612dda | 41 | 0 | api: FUN_14001b890 |
| `140612e03` | FUN_140612e03 | 41 | 0 | api: FUN_14001b890 |
| `140612e2c` | FUN_140612e2c | 41 | 0 | api: FUN_14001b890 |
| `140612e55` | FUN_140612e55 | 41 | 0 | api: FUN_14001b890 |
| `140612e7e` | FUN_140612e7e | 41 | 0 | api: FUN_14001b890 |
| `140612ea7` | FUN_140612ea7 | 46 | 0 | api: FUN_14001b890 |
| `140612ed5` | FUN_140612ed5 | 46 | 0 | api: FUN_14001b890 |
| `140612f03` | FUN_140612f03 | 46 | 0 | api: FUN_14001b890 |
| `140612f3d` | FUN_140612f3d | 46 | 0 | api: FUN_14001b890 |
| `140612f6b` | FUN_140612f6b | 46 | 0 | api: FUN_14001b890 |
| `140612f99` | FUN_140612f99 | 46 | 0 | api: FUN_14001b890 |
| `140612fc7` | FUN_140612fc7 | 46 | 0 | api: FUN_14001b890 |
| `14061306d` | FUN_14061306d | 46 | 0 | api: FUN_14001b890 |
| `14061309b` | FUN_14061309b | 46 | 0 | api: FUN_14001b890 |
| `1406130ed` | FUN_1406130ed | 46 | 0 | api: FUN_14001b890 |
| `14061311b` | FUN_14061311b | 46 | 0 | api: FUN_14001b890 |
| `1406131d9` | FUN_1406131d9 | 46 | 0 | api: FUN_14001b890 |
| `140613207` | FUN_140613207 | 46 | 0 | api: FUN_14001b890 |
| `140613385` | FUN_140613385 | 46 | 0 | api: FUN_14001b890 |
| `1406133b3` | FUN_1406133b3 | 46 | 0 | api: FUN_14001b890 |
| `140613405` | FUN_140613405 | 46 | 0 | api: FUN_14001b890 |
| `140613433` | FUN_140613433 | 46 | 0 | api: FUN_14001b890 |
| `1406137d0` | FUN_1406137d0 | 45 | 0 | 1 internal callees, 0 branches, 11 instrs |
| `140613b58` | FUN_140613b58 | 34 | 0 | api: FUN_14014aa00 |
| `140613d77` | FUN_140613d77 | 38 | 0 | api: FUN_14001b890 |
| `140613d9d` | FUN_140613d9d | 38 | 0 | api: FUN_14001b890 |
| `140613dc3` | FUN_140613dc3 | 38 | 0 | api: FUN_14001b890 |
| `140613de9` | FUN_140613de9 | 38 | 0 | api: FUN_14001b890 |
| `140613e0f` | FUN_140613e0f | 38 | 0 | api: FUN_14001b890 |
| `140613e35` | FUN_140613e35 | 38 | 0 | api: FUN_14001b890 |
| `140613e5b` | FUN_140613e5b | 38 | 0 | api: FUN_14001b890 |
| `140613e81` | FUN_140613e81 | 43 | 0 | api: FUN_14001b890 |
| `140613eac` | FUN_140613eac | 43 | 0 | api: FUN_14001b890 |
| `140613ed7` | FUN_140613ed7 | 43 | 0 | api: FUN_14001b890 |
| `140613f02` | FUN_140613f02 | 43 | 0 | api: FUN_14001b890 |
| `140613f2d` | FUN_140613f2d | 43 | 0 | api: FUN_14001b890 |
| `140613f58` | FUN_140613f58 | 38 | 0 | api: FUN_14001b890 |
| `140613f7e` | FUN_140613f7e | 38 | 0 | api: FUN_14001b890 |
| `140613fa4` | FUN_140613fa4 | 38 | 0 | api: FUN_14001b890 |
| `140613fca` | FUN_140613fca | 38 | 0 | api: FUN_14001b890 |
| `140613ff0` | FUN_140613ff0 | 38 | 0 | api: FUN_14001b890 |
| `140614016` | FUN_140614016 | 38 | 0 | api: FUN_14001b890 |
| `14061403c` | FUN_14061403c | 38 | 0 | api: FUN_14001b890 |
| `140614062` | FUN_140614062 | 43 | 0 | api: FUN_14001b890 |
| `14061408d` | FUN_14061408d | 43 | 0 | api: FUN_14001b890 |
| `1406140b8` | FUN_1406140b8 | 43 | 0 | api: FUN_14001b890 |
| `1406140e3` | FUN_1406140e3 | 43 | 0 | api: FUN_14001b890 |
| `14061410e` | FUN_14061410e | 43 | 0 | api: FUN_14001b890 |
| `1406144d0` | FUN_1406144d0 | 41 | 0 | api: FUN_14001b7b0 |
| `1406144f9` | FUN_1406144f9 | 38 | 0 | api: FUN_14001b890 |
| `14061466f` | FUN_14061466f | 38 | 0 | api: FUN_14001b7b0 |
| `1406146a1` | FUN_1406146a1 | 41 | 0 | api: FUN_14001b7b0 |
| `1406146d6` | FUN_1406146d6 | 38 | 0 | api: FUN_14001b7b0 |
| `1406149e4` | FUN_1406149e4 | 38 | 0 | api: FUN_14001b7b0 |
| `140614a16` | FUN_140614a16 | 38 | 0 | api: FUN_14001b7b0 |
| `140614a48` | FUN_140614a48 | 38 | 0 | api: FUN_14001b7b0 |
| `140614a7a` | FUN_140614a7a | 38 | 0 | api: FUN_14001b7b0 |
| `140614aac` | FUN_140614aac | 38 | 0 | api: FUN_14001b7b0 |
| `140614f1c` | FUN_140614f1c | 31 | 0 | api: FUN_14014aa00 |
| `140615160` | FUN_140615160 | 34 | 0 | api: FUN_14014aa00 |
| `140615182` | FUN_140615182 | 34 | 0 | api: FUN_14014aa00 |
| `140615270` | FUN_140615270 | 31 | 0 | api: FUN_14014aa00 |
| `14061528f` | FUN_14061528f | 31 | 0 | api: FUN_14014aa00 |
| `1406152ae` | FUN_1406152ae | 31 | 0 | api: FUN_14014aa00 |
| `1406152cd` | FUN_1406152cd | 31 | 0 | api: FUN_14014aa00 |
| `140615394` | FUN_140615394 | 31 | 0 | api: FUN_14014aa00 |
| `1406153b3` | FUN_1406153b3 | 31 | 0 | api: FUN_14014aa00 |
| `1406153d2` | FUN_1406153d2 | 31 | 0 | api: FUN_14014aa00 |
| `1406153f1` | FUN_1406153f1 | 31 | 0 | api: FUN_14014aa00 |
| `140615420` | FUN_140615420 | 31 | 0 | api: FUN_14014aa00 |
| `14061543f` | FUN_14061543f | 34 | 0 | api: FUN_14014aa00 |
| `140615461` | FUN_140615461 | 31 | 0 | api: FUN_14014aa00 |
| `1406154a4` | FUN_1406154a4 | 31 | 0 | api: FUN_14014aa00 |
| `1406154c3` | FUN_1406154c3 | 31 | 0 | api: FUN_14014aa00 |
| `1406154e2` | FUN_1406154e2 | 31 | 0 | api: FUN_14014aa00 |
| `140615501` | FUN_140615501 | 31 | 0 | api: FUN_14014aa00 |
| `140615644` | FUN_140615644 | 31 | 0 | api: FUN_14014aa00 |
| `14061570b` | FUN_14061570b | 29 | 0 | 1 internal callees, 0 branches, 9 instrs |
| `140615728` | FUN_140615728 | 29 | 0 | 1 internal callees, 0 branches, 9 instrs |
| `140615745` | FUN_140615745 | 29 | 0 | 1 internal callees, 0 branches, 9 instrs |
| `14061598c` | FUN_14061598c | 31 | 0 | api: FUN_14014aa00 |
| `140615a76` | FUN_140615a76 | 45 | 0 | 1 internal callees, 0 branches, 11 instrs |
| `140615cd8` | FUN_140615cd8 | 31 | 0 | api: FUN_14014aa00 |
| `140615d90` | FUN_140615d90 | 34 | 0 | api: FUN_14014aa00 |
| `140615e20` | FUN_140615e20 | 31 | 0 | api: FUN_14014aa00 |
| `140615f40` | FUN_140615f40 | 31 | 0 | api: FUN_14014aa00 |
| `140615f9b` | FUN_140615f9b | 31 | 0 | api: FUN_14014aa00 |
| `140615fba` | FUN_140615fba | 31 | 0 | api: FUN_14014aa00 |
| `140616024` | FUN_140616024 | 31 | 0 | api: FUN_14014aa00 |
| `140616043` | FUN_140616043 | 31 | 0 | api: FUN_14014aa00 |
| `140616062` | FUN_140616062 | 31 | 0 | api: FUN_14014aa00 |
| `140616099` | FUN_140616099 | 31 | 0 | api: FUN_14014aa00 |
| `1406160c4` | FUN_1406160c4 | 31 | 0 | api: FUN_14014aa00 |
| `1406160fb` | FUN_1406160fb | 31 | 0 | api: FUN_14014aa00 |
| `14061611a` | FUN_14061611a | 31 | 0 | api: FUN_14014aa00 |
| `140616145` | FUN_140616145 | 31 | 0 | api: FUN_14014aa00 |
| `140616164` | FUN_140616164 | 31 | 0 | api: FUN_14014aa00 |
| `1406161a7` | FUN_1406161a7 | 31 | 0 | api: FUN_14014aa00 |
| `1406161c6` | FUN_1406161c6 | 31 | 0 | api: FUN_14014aa00 |
| `1406161e5` | FUN_1406161e5 | 34 | 0 | api: FUN_14014aa00 |
| `140616207` | FUN_140616207 | 34 | 0 | api: FUN_14014aa00 |
| `14061625c` | FUN_14061625c | 31 | 0 | api: FUN_14014aa00 |
| `14061630b` | FUN_14061630b | 41 | 0 | api: FUN_14001b890 |
| `140616334` | FUN_140616334 | 38 | 0 | api: FUN_14001b890 |
| `1406164b6` | FUN_1406164b6 | 41 | 0 | api: FUN_14001b890 |
| `1406164df` | FUN_1406164df | 38 | 0 | api: FUN_14001b890 |
| `140616535` | FUN_140616535 | 41 | 0 | api: FUN_14001b890 |
| `14061655e` | FUN_14061655e | 38 | 0 | api: FUN_14001b890 |
| `140616652` | FUN_140616652 | 42 | 0 | 1 internal callees, 0 branches, 11 instrs |
| `14061667c` | FUN_14061667c | 46 | 0 | 1 internal callees, 0 branches, 12 instrs |
| `14061699c` | FUN_14061699c | 29 | 0 | 1 internal callees, 0 branches, 9 instrs |
| `140616ad0` | FUN_140616ad0 | 49 | 0 | 1 internal callees, 0 branches, 12 instrs |
| `140616b01` | FUN_140616b01 | 29 | 0 | 1 internal callees, 0 branches, 9 instrs |
| `140616b1e` | FUN_140616b1e | 38 | 0 | api: FUN_14001b890 |
| `140616b44` | FUN_140616b44 | 45 | 0 | 1 internal callees, 0 branches, 11 instrs |
| `140616b71` | FUN_140616b71 | 38 | 0 | api: FUN_14001b890 |
| `140616b97` | FUN_140616b97 | 38 | 0 | api: FUN_14001b890 |
| `140616be1` | FUN_140616be1 | 38 | 0 | api: FUN_14001b890 |
| `140616d63` | FUN_140616d63 | 38 | 0 | api: FUN_14001b890 |
| `140616e49` | FUN_140616e49 | 38 | 0 | api: FUN_14001b890 |
| `140616edb` | FUN_140616edb | 38 | 0 | api: FUN_14001b890 |
| `140616f62` | FUN_140616f62 | 34 | 0 | api: FUN_14014aa00 |
| `140616fcc` | FUN_140616fcc | 31 | 0 | api: FUN_14014aa00 |
| `14061a00f` | FUN_14061a00f | 31 | 0 | api: FUN_14014aa00 |
| `14061a052` | FUN_14061a052 | 31 | 0 | api: FUN_14014aa00 |
| `14061a071` | FUN_14061a071 | 31 | 0 | api: FUN_14014aa00 |
| `14061a090` | FUN_14061a090 | 31 | 0 | api: FUN_14014aa00 |
| `14061a0af` | FUN_14061a0af | 31 | 0 | api: FUN_14014aa00 |
| `14061a0ce` | FUN_14061a0ce | 31 | 0 | api: FUN_14014aa00 |
| `14061a0ed` | FUN_14061a0ed | 31 | 0 | api: FUN_14014aa00 |
| `14061a10c` | FUN_14061a10c | 31 | 0 | api: FUN_14014aa00 |
| `14061a143` | FUN_14061a143 | 31 | 0 | api: FUN_14014aa00 |
| `14061a162` | FUN_14061a162 | 31 | 0 | api: FUN_14014aa00 |
| `14061a3cd` | FUN_14061a3cd | 38 | 0 | api: FUN_14001b890 |
| `14061a42f` | FUN_14061a42f | 38 | 0 | api: FUN_14001b890 |
| `14061a54c` | FUN_14061a54c | 38 | 0 | api: FUN_14001b890 |
| `14061a722` | FUN_14061a722 | 38 | 0 | api: FUN_14001b890 |
| `14061a780` | FUN_14061a780 | 31 | 0 | api: FUN_14014aa00 |
| `14061a79f` | FUN_14061a79f | 31 | 0 | api: FUN_14014aa00 |
| `14061a82a` | FUN_14061a82a | 31 | 0 | api: FUN_14014aa00 |
| `14061a909` | FUN_14061a909 | 38 | 0 | api: FUN_14001b890 |
| `14061aecf` | FUN_14061aecf | 47 | 0 | api: FUN_14001b7b0 |
| `14061b06e` | FUN_14061b06e | 52 | 0 | 1 internal callees, 0 branches, 12 instrs |
| `14061b0e0` | FUN_14061b0e0 | 31 | 0 | api: FUN_14014aa00 |
| `14061b13b` | FUN_14061b13b | 31 | 0 | api: FUN_14014aa00 |
| `14061b172` | FUN_14061b172 | 34 | 0 | api: FUN_14014aa00 |
| `14061b194` | FUN_14061b194 | 31 | 0 | api: FUN_14014aa00 |
| `14061b3ac` | FUN_14061b3ac | 45 | 0 | 1 internal callees, 0 branches, 11 instrs |
| `14061ba14` | FUN_14061ba14 | 31 | 0 | api: FUN_14014aa00 |
| `14061ba4c` | FUN_14061ba4c | 47 | 0 | api: FUN_14014aa00 |
| `14061ba7b` | FUN_14061ba7b | 47 | 0 | api: FUN_14014aa00 |
| `14061bd9c` | FUN_14061bd9c | 31 | 0 | api: FUN_14014aa00 |
| `14061be00` | FUN_14061be00 | 31 | 0 | api: FUN_14014aa00 |
| `14061be1f` | FUN_14061be1f | 31 | 0 | api: FUN_14014aa00 |
| `14061be3e` | FUN_14061be3e | 31 | 0 | api: FUN_14014aa00 |
| `14061be5d` | FUN_14061be5d | 31 | 0 | api: FUN_14014aa00 |
| `14061be7c` | FUN_14061be7c | 31 | 0 | api: FUN_14014aa00 |
| `14061c120` | FUN_14061c120 | 31 | 0 | api: FUN_14014aa00 |
| `14061c13f` | FUN_14061c13f | 31 | 0 | api: FUN_14014aa00 |
| `14061c15e` | FUN_14061c15e | 31 | 0 | api: FUN_14014aa00 |
| `14061c17d` | FUN_14061c17d | 31 | 0 | api: FUN_14014aa00 |
| `14061c19c` | FUN_14061c19c | 31 | 0 | api: FUN_14014aa00 |
| `14061c20f` | FUN_14061c20f | 31 | 0 | api: FUN_14014aa00 |
| `14061c22e` | FUN_14061c22e | 31 | 0 | api: FUN_14014aa00 |
| `14061c24d` | FUN_14061c24d | 31 | 0 | api: FUN_14014aa00 |
| `14061c26c` | FUN_14061c26c | 31 | 0 | api: FUN_14014aa00 |
| `14061c31c` | FUN_14061c31c | 41 | 0 | api: FUN_14001b890 |
| `14061c345` | FUN_14061c345 | 41 | 0 | api: FUN_14001b890 |
| `14061c738` | FUN_14061c738 | 41 | 0 | api: FUN_14001b7b0 |
| `14061c761` | FUN_14061c761 | 41 | 0 | api: FUN_14001b7b0 |
| `14061c78a` | FUN_14061c78a | 41 | 0 | api: FUN_14001b7b0 |
| `14061cfe0` | FUN_14061cfe0 | 31 | 0 | api: FUN_14014aa00 |
| `14061d017` | FUN_14061d017 | 31 | 0 | api: FUN_14014aa00 |
| `14061d05a` | FUN_14061d05a | 31 | 0 | api: FUN_14014aa00 |
| `14061d085` | FUN_14061d085 | 31 | 0 | api: FUN_14014aa00 |
| `14061d164` | FUN_14061d164 | 41 | 0 | api: FUN_14001b890 |
| `14061d18d` | FUN_14061d18d | 41 | 0 | api: FUN_14001b890 |
| `14061d1fe` | FUN_14061d1fe | 41 | 0 | api: FUN_14001b890 |
| `14061d227` | FUN_14061d227 | 41 | 0 | api: FUN_14001b890 |
| `14061d298` | FUN_14061d298 | 41 | 0 | api: FUN_14001b890 |
| `14061d2c1` | FUN_14061d2c1 | 41 | 0 | api: FUN_14001b890 |
| `14061d482` | FUN_14061d482 | 38 | 0 | api: FUN_14001b890 |
| `14061d4b0` | FUN_14061d4b0 | 31 | 0 | api: FUN_14014aa00 |
| `14061d625` | FUN_14061d625 | 31 | 0 | api: FUN_14014aa00 |
| `14061da4c` | FUN_14061da4c | 41 | 0 | api: FUN_14001b890 |
| `14061da75` | FUN_14061da75 | 41 | 0 | api: FUN_14001b890 |
| `14061dab6` | FUN_14061dab6 | 38 | 0 | api: FUN_14001b890 |
| `14061dadc` | FUN_14061dadc | 41 | 0 | api: FUN_14001b890 |
| `14061db1d` | FUN_14061db1d | 41 | 0 | api: FUN_14001b890 |
| `14061db46` | FUN_14061db46 | 41 | 0 | api: FUN_14001b890 |
| `14061db87` | FUN_14061db87 | 41 | 0 | api: FUN_14001b7b0 |
| `14061dd84` | FUN_14061dd84 | 31 | 0 | api: FUN_14014aa00 |
| `14061ddf7` | FUN_14061ddf7 | 49 | 0 | 1 internal callees, 0 branches, 12 instrs |
| `14061df12` | FUN_14061df12 | 41 | 0 | api: FUN_14001b7b0 |
| `14061e158` | FUN_14061e158 | 52 | 0 | 1 internal callees, 0 branches, 12 instrs |
| `14061e211` | FUN_14061e211 | 31 | 0 | api: FUN_14014aa00 |
| `14061e23c` | FUN_14061e23c | 31 | 0 | api: FUN_14014aa00 |
| `14061e28b` | FUN_14061e28b | 31 | 0 | 0 internal callees, 0 branches, 11 instrs |
| `14061e2b0` | FUN_14061e2b0 | 44 | 0 | 3 internal callees, 0 branches, 8 instrs |
| `14061e2e0` | FUN_14061e2e0 | 52 | 0 | 2 internal callees, 0 branches, 11 instrs |
| `14061e320` | ~seGalaxyCatalog | 46 | 0 | seGalaxyCatalog ·  |
| `14061e350` | seCatalog<seCatNebula>_Constructor_or_Destructor | 58 | 0 | seCatalog<seCatNebula> ·  |
| `14061e390` | FUN_14061e390 | 56 | 0 | 2 internal callees, 0 branches, 10 instrs |
| `14061e3d0` | FUN_14061e3d0 | 67 | 0 | 1 internal callees, 0 branches, 12 instrs |
| `14061e420` | FUN_14061e420 | 67 | 0 | 1 internal callees, 0 branches, 12 instrs |
| `14061e470` | FUN_14061e470 | 67 | 0 | 1 internal callees, 0 branches, 12 instrs |
| `14061e4c0` | FUN_14061e4c0 | 67 | 0 | 1 internal callees, 0 branches, 12 instrs |
| `14061e510` | FUN_14061e510 | 67 | 0 | 1 internal callees, 0 branches, 12 instrs |
| `14061e560` | FUN_14061e560 | 67 | 0 | 1 internal callees, 0 branches, 12 instrs |
| `14061e5b0` | FUN_14061e5b0 | 67 | 0 | 1 internal callees, 0 branches, 12 instrs |
| `14061e600` | FUN_14061e600 | 67 | 0 | 1 internal callees, 0 branches, 12 instrs |
| `14061e650` | seiAnalyticalOrbit_Constructor_or_Destructor | 15 | 0 | seiAnalyticalOrbit ·  |
| `14061e660` | seiAnalyticalOrbit_Constructor_or_Destructor | 15 | 0 | seiAnalyticalOrbit ·  |
| `14061e670` | seiAnalyticalOrbit_Constructor_or_Destructor | 15 | 0 | seiAnalyticalOrbit ·  |
| `14061e680` | seiAnalyticalOrbit_Constructor_or_Destructor | 15 | 0 | seiAnalyticalOrbit ·  |
| `14061e690` | seiAnalyticalOrbit_Constructor_or_Destructor | 15 | 0 | seiAnalyticalOrbit ·  |
| `14061e6d0` | FUN_14061e6d0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `14061e700` | FUN_14061e700 | 152 | 0 | 2 internal callees, 0 branches, 26 instrs |
| `14061e7b0` | FUN_14061e7b0 | 3 | 0 | 0 internal callees, 0 branches, 1 instrs |
| `14061e7c0` | FUN_14061e7c0 | 40 | 0 | 1 internal callees, 0 branches, 9 instrs |
| `14061e7f0` | FUN_14061e7f0 | 40 | 0 | 1 internal callees, 0 branches, 9 instrs |
| `14061e820` | FUN_14061e820 | 12 | 0 | 1 internal callees, 0 branches, 2 instrs |
| `14061e860` | FUN_14061e860 | 152 | 0 | 2 internal callees, 0 branches, 26 instrs |
| `14061e900` | FUN_14061e900 | 122 | 0 | api: FUN_14014aa00 |
| `14061e980` | FUN_14061e980 | 122 | 0 | api: FUN_14014aa00 |
| `14061ea00` | FUN_14061ea00 | 122 | 0 | api: FUN_14014aa00 |
| `14061ea80` | FUN_14061ea80 | 122 | 0 | api: FUN_14014aa00 |
| `14061eb00` | FUN_14061eb00 | 122 | 0 | api: FUN_14014aa00 |
| `14061eb80` | FUN_14061eb80 | 263 | 0 | api: FUN_14014aa00 |
| `14061ec90` | FUN_14061ec90 | 32 | 0 | 1 internal callees, 0 branches, 6 instrs |
| `14061ecb0` | FUN_14061ecb0 | 122 | 0 | api: FUN_14014aa00 |
| `14061ed30` | FUN_14061ed30 | 122 | 0 | api: FUN_14014aa00 |
| `14061edb0` | FUN_14061edb0 | 122 | 0 | api: FUN_14014aa00 |
| `14061ee30` | FUN_14061ee30 | 32 | 0 | 1 internal callees, 0 branches, 6 instrs |
| `14061ee50` | FUN_14061ee50 | 32 | 0 | 1 internal callees, 0 branches, 6 instrs |
| `14061ee70` | FUN_14061ee70 | 32 | 0 | 1 internal callees, 0 branches, 6 instrs |
| `14061ee90` | seNamedObjectList<seSplinePath>_Constructor_or_Destructor | 62 | 0 | seNamedObjectList<seSplinePath> · api: FUN_14014aa00 |
| `14061eed0` | FUN_14061eed0 | 56 | 0 | 3 internal callees, 0 branches, 10 instrs |
| `14061ef10` | FUN_14061ef10 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `14061ef40` | FUN_14061ef40 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `14061ef70` | FUN_14061ef70 | 37 | 0 | api: FUN_14014aa00 |
| `14061efa0` | seiAnalyticalOrbit_Constructor_or_Destructor | 15 | 0 | seiAnalyticalOrbit ·  |
| `14061efb0` | seiAnalyticalOrbit_Constructor_or_Destructor | 15 | 0 | seiAnalyticalOrbit ·  |
| `14061efc0` | seiAnalyticalOrbit_Constructor_or_Destructor | 15 | 0 | seiAnalyticalOrbit ·  |
| `14061efd0` | seiAnalyticalOrbit_Constructor_or_Destructor | 15 | 0 | seiAnalyticalOrbit ·  |
| `14061efe0` | seiAnalyticalOrbit_Constructor_or_Destructor | 15 | 0 | seiAnalyticalOrbit ·  |
| `14061eff0` | seiAnalyticalOrbit_Constructor_or_Destructor | 15 | 0 | seiAnalyticalOrbit ·  |
| `14061f000` | seiAnalyticalOrbit_Constructor_or_Destructor | 15 | 0 | seiAnalyticalOrbit ·  |
| `14061f010` | seiAnalyticalOrbit_Constructor_or_Destructor | 15 | 0 | seiAnalyticalOrbit ·  |
| `14061f020` | seiAnalyticalOrbit_Constructor_or_Destructor | 15 | 0 | seiAnalyticalOrbit ·  |
| `14061f030` | seiAnalyticalOrbit_Constructor_or_Destructor | 15 | 0 | seiAnalyticalOrbit ·  |
| `14061f040` | seiAnalyticalOrbit_Constructor_or_Destructor | 15 | 0 | seiAnalyticalOrbit ·  |
| `14061f050` | seiAnalyticalOrbit_Constructor_or_Destructor | 15 | 0 | seiAnalyticalOrbit ·  |
| `14061f060` | seiAnalyticalOrbit_Constructor_or_Destructor | 15 | 0 | seiAnalyticalOrbit ·  |
| `14061f070` | seiAnalyticalRotation_Constructor_or_Destructor | 15 | 0 | seiAnalyticalRotation ·  |
| `14061f080` | seiAnalyticalOrbit_Constructor_or_Destructor | 15 | 0 | seiAnalyticalOrbit ·  |
| `14061f090` | seiAnalyticalOrbit_Constructor_or_Destructor | 15 | 0 | seiAnalyticalOrbit ·  |
| `14061f0a0` | seiAnalyticalOrbit_Constructor_or_Destructor | 15 | 0 | seiAnalyticalOrbit ·  |
| `14061f0b0` | seiAnalyticalOrbit_Constructor_or_Destructor | 15 | 0 | seiAnalyticalOrbit ·  |
| `14061f0c0` | seiAnalyticalOrbit_Constructor_or_Destructor | 15 | 0 | seiAnalyticalOrbit ·  |
| `14061f130` | seiAnalyticalOrbit_Constructor_or_Destructor | 15 | 0 | seiAnalyticalOrbit ·  |
| `14061f140` | seiAnalyticalOrbit_Constructor_or_Destructor | 15 | 0 | seiAnalyticalOrbit ·  |
| `14061f150` | seiAnalyticalOrbit_Constructor_or_Destructor | 15 | 0 | seiAnalyticalOrbit ·  |
| `14061f160` | seiAnalyticalOrbit_Constructor_or_Destructor | 15 | 0 | seiAnalyticalOrbit ·  |
| `14061f170` | seiAnalyticalOrbit_Constructor_or_Destructor | 15 | 0 | seiAnalyticalOrbit ·  |
| `14061f180` | seiAnalyticalOrbit_Constructor_or_Destructor | 15 | 0 | seiAnalyticalOrbit ·  |
| `14061f190` | seiAnalyticalOrbit_Constructor_or_Destructor | 15 | 0 | seiAnalyticalOrbit ·  |
| `14061f1a0` | FUN_14061f1a0 | 40 | 0 | 1 internal callees, 0 branches, 9 instrs |
| `14061f1d0` | FUN_14061f1d0 | 40 | 0 | 1 internal callees, 0 branches, 9 instrs |
| `14061f260` | seiAnalyticalOrbit_Constructor_or_Destructor | 15 | 0 | seiAnalyticalOrbit ·  |
| `14061f270` | seiAnalyticalOrbit_Constructor_or_Destructor | 15 | 0 | seiAnalyticalOrbit ·  |
| `14061f280` | seiAnalyticalOrbit_Constructor_or_Destructor | 15 | 0 | seiAnalyticalOrbit ·  |
| `14061f290` | seiAnalyticalOrbit_Constructor_or_Destructor | 15 | 0 | seiAnalyticalOrbit ·  |
| `14061f2a0` | seiAnalyticalOrbit_Constructor_or_Destructor | 15 | 0 | seiAnalyticalOrbit ·  |
| `14061f2b0` | seiAnalyticalOrbit_Constructor_or_Destructor | 15 | 0 | seiAnalyticalOrbit ·  |
| `14061f2c0` | seiAnalyticalOrbit_Constructor_or_Destructor | 15 | 0 | seiAnalyticalOrbit ·  |
| `14061f2d0` | seiAnalyticalOrbit_Constructor_or_Destructor | 15 | 0 | seiAnalyticalOrbit ·  |
| `14061f2e0` | seiAnalyticalOrbit_Constructor_or_Destructor | 15 | 0 | seiAnalyticalOrbit ·  |
| `14061f2f0` | seiAnalyticalOrbit_Constructor_or_Destructor | 15 | 0 | seiAnalyticalOrbit ·  |
| `14061f300` | seiAnalyticalOrbit_Constructor_or_Destructor | 15 | 0 | seiAnalyticalOrbit ·  |
| `14061f310` | seiAnalyticalOrbit_Constructor_or_Destructor | 15 | 0 | seiAnalyticalOrbit ·  |
| `14061f320` | seiAnalyticalOrbit_Constructor_or_Destructor | 15 | 0 | seiAnalyticalOrbit ·  |
| `14061f330` | seiAnalyticalOrbit_Constructor_or_Destructor | 15 | 0 | seiAnalyticalOrbit ·  |
| `14061f340` | seiAnalyticalOrbit_Constructor_or_Destructor | 15 | 0 | seiAnalyticalOrbit ·  |
| `14061f350` | seiAnalyticalOrbit_Constructor_or_Destructor | 15 | 0 | seiAnalyticalOrbit ·  |
| `14061f360` | seiAnalyticalOrbit_Constructor_or_Destructor | 15 | 0 | seiAnalyticalOrbit ·  |
| `14061f370` | FUN_14061f370 | 3 | 0 | 0 internal callees, 0 branches, 1 instrs |
| `14061f380` | FUN_14061f380 | 250 | 0 | api: FUN_14014aa00 |
| `14061f5a0` | FUN_14061f5a0 | 32 | 0 | 2 internal callees, 0 branches, 6 instrs |
| `14061f5d0` | ~seExportPlanetScriptDialog | 258 | 0 | seExportPlanetScriptDialog · api: FUN_14014aa00 |
| `14061f710` | FUN_14061f710 | 107 | 0 | 4 internal callees, 1 branches, 22 instrs |
| `14061f7e0` | FUN_14061f7e0 | 76 | 0 | 3 internal callees, 1 branches, 16 instrs |
| `14061f830` | ~seMainMenu | 187 | 0 | seMainMenu · api: FUN_14014aa00 |
| `14061f8f0` | ~seDomeMenu | 60 | 0 | seDomeMenu ·  |
| `14061f960` | FUN_14061f960 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `14061f9f0` | ~seMenu | 81 | 0 | seMenu · api: FUN_14014aa00 |
| `14061fa50` | ~seButton | 172 | 0 | seButton · api: FUN_14014aa00 |
| `14061fb00` | ~seButton | 218 | 0 | seButton · api: FUN_14014aa00 |
| `14061fbf0` | ~seButton | 216 | 0 | seButton · api: FUN_14014aa00 |
| `14061fcd0` | FUN_14061fcd0 | 56 | 0 | 2 internal callees, 0 branches, 10 instrs |
| `14061fd10` | FUN_14061fd10 | 161 | 0 | api: FUN_14014aa00 |
| `14061fdd0` | FUN_14061fdd0 | 12 | 0 | 1 internal callees, 0 branches, 2 instrs |
| `14061fde0` | FUN_14061fde0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `14061fe10` | FUN_14061fe10 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `14061fe40` | FUN_14061fe40 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `14061fe70` | FUN_14061fe70 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `14061fea0` | FUN_14061fea0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `14061fed0` | FUN_14061fed0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `14061ff00` | FUN_14061ff00 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `14061ff30` | FUN_14061ff30 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `14061ff60` | FUN_14061ff60 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `14061ff90` | FUN_14061ff90 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `14061ffc0` | FUN_14061ffc0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `14061fff0` | FUN_14061fff0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140620020` | FUN_140620020 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140620090` | FUN_140620090 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1406200c0` | FUN_1406200c0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1406200f0` | FUN_1406200f0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140620120` | FUN_140620120 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140620150` | FUN_140620150 | 299 | 0 | 5 internal callees, 0 branches, 53 instrs |
| `1406202b0` | FUN_1406202b0 | 292 | 0 | 3 internal callees, 0 branches, 51 instrs |
| `1406203e0` | FUN_1406203e0 | 144 | 0 | api: FUN_14014aa00 |
| `140620470` | FUN_140620470 | 117 | 0 | api: FUN_14014aa00 |
| `140620500` | FUN_140620500 | 303 | 0 | api: FUN_14014aa00 |
| `140620680` | FUN_140620680 | 3 | 0 | 0 internal callees, 0 branches, 1 instrs |
| `1406206a0` | FUN_1406206a0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140620700` | FUN_140620700 | 280 | 0 | 1 internal callees, 0 branches, 49 instrs |
| `140620940` | FUN_140620940 | 3 | 0 | 0 internal callees, 0 branches, 1 instrs |
| `140620950` | FUN_140620950 | 354 | 0 | 4 internal callees, 2 branches, 65 instrs |
| `140620ac0` | FUN_140620ac0 | 64 | 0 | 2 internal callees, 1 branches, 14 instrs |
| `140620b00` | FUN_140620b00 | 64 | 0 | 2 internal callees, 1 branches, 14 instrs |
| `140620b40` | FUN_140620b40 | 64 | 0 | 2 internal callees, 1 branches, 14 instrs |
| `140620b80` | FUN_140620b80 | 64 | 0 | 2 internal callees, 1 branches, 14 instrs |
| `140620bc0` | FUN_140620bc0 | 64 | 0 | 2 internal callees, 1 branches, 14 instrs |
| `140620c00` | FUN_140620c00 | 64 | 0 | 2 internal callees, 1 branches, 14 instrs |
| `140620c40` | FUN_140620c40 | 64 | 0 | 2 internal callees, 1 branches, 14 instrs |
| `140620c80` | FUN_140620c80 | 64 | 0 | 2 internal callees, 1 branches, 14 instrs |
| `140620cc0` | FUN_140620cc0 | 64 | 0 | 2 internal callees, 1 branches, 14 instrs |
| `140620d00` | FUN_140620d00 | 64 | 0 | 2 internal callees, 1 branches, 14 instrs |
| `140620d40` | FUN_140620d40 | 64 | 0 | 2 internal callees, 1 branches, 14 instrs |
| `140620d80` | FUN_140620d80 | 64 | 0 | 2 internal callees, 1 branches, 14 instrs |
| `140620dc0` | FUN_140620dc0 | 64 | 0 | 2 internal callees, 1 branches, 14 instrs |
| `140620e00` | FUN_140620e00 | 64 | 0 | 2 internal callees, 1 branches, 14 instrs |
| `140620e40` | FUN_140620e40 | 64 | 0 | 2 internal callees, 1 branches, 14 instrs |
| `140620e80` | FUN_140620e80 | 64 | 0 | 2 internal callees, 1 branches, 14 instrs |
| `140620ec0` | FUN_140620ec0 | 64 | 0 | 2 internal callees, 1 branches, 14 instrs |
| `140620f00` | FUN_140620f00 | 64 | 0 | 2 internal callees, 1 branches, 14 instrs |
| `140620f40` | FUN_140620f40 | 64 | 0 | 2 internal callees, 1 branches, 14 instrs |
| `140620f80` | FUN_140620f80 | 64 | 0 | 2 internal callees, 1 branches, 14 instrs |
| `140620fc0` | FUN_140620fc0 | 64 | 0 | 2 internal callees, 1 branches, 14 instrs |
| `140621000` | FUN_140621000 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1406210f0` | FUN_1406210f0 | 117 | 0 | api: FUN_14014aa00 |
| `140621170` | FUN_140621170 | 117 | 0 | api: FUN_14014aa00 |
| `1406211f0` | FUN_1406211f0 | 117 | 0 | api: FUN_14014aa00 |
| `140621270` | FUN_140621270 | 117 | 0 | api: FUN_14014aa00 |
| `1406212f0` | FUN_1406212f0 | 117 | 0 | api: FUN_14014aa00 |
| `140621370` | FUN_140621370 | 117 | 0 | api: FUN_14014aa00 |
| `1406213f0` | FUN_1406213f0 | 117 | 0 | api: FUN_14014aa00 |
| `140621470` | FUN_140621470 | 117 | 0 | api: FUN_14014aa00 |
| `1406214f0` | FUN_1406214f0 | 117 | 0 | api: FUN_14014aa00 |
| `140621570` | FUN_140621570 | 117 | 0 | api: FUN_14014aa00 |
| `1406215f0` | FUN_1406215f0 | 117 | 0 | api: FUN_14014aa00 |
| `140621670` | FUN_140621670 | 114 | 0 | api: FUN_14014aa00 |
| `1406216f0` | FUN_1406216f0 | 114 | 0 | api: FUN_14014aa00 |
| `140621770` | FUN_140621770 | 114 | 0 | api: FUN_14014aa00 |
| `1406217f0` | FUN_1406217f0 | 114 | 0 | api: FUN_14014aa00 |
| `140621870` | FUN_140621870 | 114 | 0 | api: FUN_14014aa00 |
| `1406218f0` | FUN_1406218f0 | 114 | 0 | api: FUN_14014aa00 |
| `140621970` | FUN_140621970 | 114 | 0 | api: FUN_14014aa00 |
| `1406219f0` | FUN_1406219f0 | 114 | 0 | api: FUN_14014aa00 |
| `140621a70` | FUN_140621a70 | 114 | 0 | api: FUN_14014aa00 |
| `140621af0` | FUN_140621af0 | 114 | 0 | api: FUN_14014aa00 |
| `140621b70` | FUN_140621b70 | 114 | 0 | api: FUN_14014aa00 |
| `140621bf0` | FUN_140621bf0 | 114 | 0 | api: FUN_14014aa00 |
| `140621c70` | FUN_140621c70 | 114 | 0 | api: FUN_14014aa00 |
| `140621cf0` | FUN_140621cf0 | 114 | 0 | api: FUN_14014aa00 |
| `140621d70` | FUN_140621d70 | 114 | 0 | api: FUN_14014aa00 |
| `140621df0` | FUN_140621df0 | 114 | 0 | api: FUN_14014aa00 |
| `140621e70` | FUN_140621e70 | 114 | 0 | api: FUN_14014aa00 |
| `140621ef0` | FUN_140621ef0 | 114 | 0 | api: FUN_14014aa00 |
| `140621f70` | FUN_140621f70 | 114 | 0 | api: FUN_14014aa00 |
| `140621ff0` | FUN_140621ff0 | 114 | 0 | api: FUN_14014aa00 |
| `140622070` | FUN_140622070 | 114 | 0 | api: FUN_14014aa00 |
| `1406220f0` | FUN_1406220f0 | 114 | 0 | api: FUN_14014aa00 |
| `140622170` | FUN_140622170 | 22 | 0 | 1 internal callees, 0 branches, 6 instrs |
| `140622190` | FUN_140622190 | 22 | 0 | 1 internal callees, 0 branches, 6 instrs |
| `1406221b0` | FUN_1406221b0 | 22 | 0 | 1 internal callees, 0 branches, 6 instrs |
| `1406221d0` | FUN_1406221d0 | 22 | 0 | 1 internal callees, 0 branches, 6 instrs |
| `1406221f0` | FUN_1406221f0 | 22 | 0 | 1 internal callees, 0 branches, 6 instrs |
| `140622210` | FUN_140622210 | 22 | 0 | 1 internal callees, 0 branches, 6 instrs |
| `140622230` | FUN_140622230 | 22 | 0 | 1 internal callees, 0 branches, 6 instrs |
| `140622250` | FUN_140622250 | 22 | 0 | 1 internal callees, 0 branches, 6 instrs |
| `140622270` | FUN_140622270 | 22 | 0 | 1 internal callees, 0 branches, 6 instrs |
| `140622290` | FUN_140622290 | 22 | 0 | 1 internal callees, 0 branches, 6 instrs |
| `1406222b0` | FUN_1406222b0 | 22 | 0 | 1 internal callees, 0 branches, 6 instrs |
| `1406222d0` | FUN_1406222d0 | 22 | 0 | 1 internal callees, 0 branches, 6 instrs |
| `1406222f0` | FUN_1406222f0 | 22 | 0 | 1 internal callees, 0 branches, 6 instrs |
| `140622310` | FUN_140622310 | 22 | 0 | 1 internal callees, 0 branches, 6 instrs |
| `140622330` | FUN_140622330 | 22 | 0 | 1 internal callees, 0 branches, 6 instrs |
| `140622350` | FUN_140622350 | 22 | 0 | 1 internal callees, 0 branches, 6 instrs |
| `140622370` | FUN_140622370 | 22 | 0 | 1 internal callees, 0 branches, 6 instrs |
| `140622390` | FUN_140622390 | 22 | 0 | 1 internal callees, 0 branches, 6 instrs |
| `1406223b0` | FUN_1406223b0 | 22 | 0 | 1 internal callees, 0 branches, 6 instrs |
| `140622450` | FUN_140622450 | 119 | 0 | api: FUN_14014aa00 |
| `1406224d0` | FUN_1406224d0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140622500` | FUN_140622500 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140622530` | FUN_140622530 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140622560` | FUN_140622560 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1406225a0` | FUN_1406225a0 | 114 | 0 | api: FUN_14014aa00 |
| `140622620` | FUN_140622620 | 114 | 0 | api: FUN_14014aa00 |
| `1406226a0` | FUN_1406226a0 | 114 | 0 | api: FUN_14014aa00 |
| `140622720` | FUN_140622720 | 114 | 0 | api: FUN_14014aa00 |
| `1406227a0` | FUN_1406227a0 | 114 | 0 | api: FUN_14014aa00 |
| `140622820` | FUN_140622820 | 114 | 0 | api: FUN_14014aa00 |
| `1406228a0` | FUN_1406228a0 | 114 | 0 | api: FUN_14014aa00 |
| `140622920` | FUN_140622920 | 114 | 0 | api: FUN_14014aa00 |
| `140622a00` | FUN_140622a00 | 114 | 0 | api: FUN_14014aa00 |
| `140622a80` | FUN_140622a80 | 114 | 0 | api: FUN_14014aa00 |
| `140622b00` | FUN_140622b00 | 114 | 0 | api: FUN_14014aa00 |
| `140622b80` | FUN_140622b80 | 114 | 0 | api: FUN_14014aa00 |
| `140622c00` | FUN_140622c00 | 114 | 0 | api: FUN_14014aa00 |
| `140622c80` | FUN_140622c80 | 114 | 0 | api: FUN_14014aa00 |
| `140622d00` | FUN_140622d00 | 114 | 0 | api: FUN_14014aa00 |
| `140622d80` | FUN_140622d80 | 114 | 0 | api: FUN_14014aa00 |
| `140622e00` | FUN_140622e00 | 114 | 0 | api: FUN_14014aa00 |
| `140622e80` | FUN_140622e80 | 114 | 0 | api: FUN_14014aa00 |
| `140622f00` | FUN_140622f00 | 114 | 0 | api: FUN_14014aa00 |
| `140622f80` | FUN_140622f80 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140622fb0` | ~seConsole | 212 | 0 | seConsole · api: FUN_14014aa00 |
| `1406230e0` | FUN_1406230e0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140623110` | FUN_140623110 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140623140` | FUN_140623140 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140623170` | FUN_140623170 | 12 | 0 | 1 internal callees, 0 branches, 2 instrs |
| `1406231e0` | FUN_1406231e0 | 122 | 0 | api: FUN_14014aa00 |
| `140623260` | FUN_140623260 | 122 | 0 | api: FUN_14014aa00 |
| `1406232e0` | ~seButton | 292 | 0 | seButton · api: FUN_14014aa00 |
| `140623410` | FUN_140623410 | 12 | 0 | 1 internal callees, 0 branches, 2 instrs |
| `140623420` | FUN_140623420 | 362 | 0 | api: FUN_14014aa00 |
| `140623590` | FUN_140623590 | 32 | 0 | 1 internal callees, 0 branches, 6 instrs |
| `1406235b0` | FUN_1406235b0 | 122 | 0 | api: FUN_14014aa00 |
| `140623630` | FUN_140623630 | 122 | 0 | api: FUN_14014aa00 |
| `1406236c0` | FUN_1406236c0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1406236f0` | FUN_1406236f0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140623720` | FUN_140623720 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140623750` | FUN_140623750 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140623780` | FUN_140623780 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1406237b0` | FUN_1406237b0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1406237e0` | FUN_1406237e0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140623810` | FUN_140623810 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140623840` | FUN_140623840 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140623870` | FUN_140623870 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1406238a0` | FUN_1406238a0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1406238d0` | FUN_1406238d0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140623900` | FUN_140623900 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140623930` | FUN_140623930 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140623960` | FUN_140623960 | 122 | 0 | api: FUN_14014aa00 |
| `1406239e0` | FUN_1406239e0 | 122 | 0 | api: FUN_14014aa00 |
| `140623ab0` | FUN_140623ab0 | 122 | 0 | api: FUN_14014aa00 |
| `140623b30` | FUN_140623b30 | 120 | 0 | 2 internal callees, 0 branches, 20 instrs |
| `140623bd0` | FUN_140623bd0 | 12 | 0 | 1 internal callees, 0 branches, 2 instrs |
| `140623be0` | FUN_140623be0 | 12 | 0 | 1 internal callees, 0 branches, 2 instrs |
| `140623c00` | FUN_140623c00 | 122 | 0 | api: FUN_14014aa00 |
| `140623c80` | FUN_140623c80 | 122 | 0 | api: FUN_14014aa00 |
| `140623d20` | FUN_140623d20 | 64 | 0 | 2 internal callees, 1 branches, 14 instrs |
| `140623d60` | FUN_140623d60 | 114 | 0 | api: FUN_14014aa00 |
| `140623de0` | FUN_140623de0 | 160 | 0 | api: FUN_14014aa00 |
| `140623f10` | FUN_140623f10 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140623f40` | FUN_140623f40 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140623f70` | FUN_140623f70 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140623fa0` | FUN_140623fa0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140623fd0` | FUN_140623fd0 | 114 | 0 | api: FUN_14014aa00 |
| `140624050` | FUN_140624050 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140624080` | FUN_140624080 | 114 | 0 | api: FUN_14014aa00 |
| `140624100` | FUN_140624100 | 114 | 0 | api: FUN_14014aa00 |
| `140624180` | FUN_140624180 | 114 | 0 | api: FUN_14014aa00 |
| `140624200` | FUN_140624200 | 114 | 0 | api: FUN_14014aa00 |
| `140624280` | FUN_140624280 | 114 | 0 | api: FUN_14014aa00 |
| `140624300` | FUN_140624300 | 114 | 0 | api: FUN_14014aa00 |
| `140624380` | FUN_140624380 | 114 | 0 | api: FUN_14014aa00 |
| `140624400` | FUN_140624400 | 114 | 0 | api: FUN_14014aa00 |
| `140624480` | FUN_140624480 | 114 | 0 | api: FUN_14014aa00 |
| `140624500` | FUN_140624500 | 114 | 0 | api: FUN_14014aa00 |
| `140624580` | FUN_140624580 | 124 | 0 | api: FUN_14014aa00 |
| `140624600` | FUN_140624600 | 47 | 0 | api: FUN_14014aa00 |
| `140624630` | FUN_140624630 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140624660` | FUN_140624660 | 114 | 0 | api: FUN_14014aa00 |
| `1406246e0` | FUN_1406246e0 | 114 | 0 | api: FUN_14014aa00 |
| `140624760` | FUN_140624760 | 114 | 0 | api: FUN_14014aa00 |
| `1406247e0` | FUN_1406247e0 | 114 | 0 | api: FUN_14014aa00 |
| `140624860` | FUN_140624860 | 114 | 0 | api: FUN_14014aa00 |
| `1406248e0` | FUN_1406248e0 | 114 | 0 | api: FUN_14014aa00 |
| `140624960` | FUN_140624960 | 114 | 0 | api: FUN_14014aa00 |
| `1406249e0` | FUN_1406249e0 | 114 | 0 | api: FUN_14014aa00 |
| `140624a60` | FUN_140624a60 | 114 | 0 | api: FUN_14014aa00 |
| `140624ae0` | FUN_140624ae0 | 114 | 0 | api: FUN_14014aa00 |
| `140624b60` | FUN_140624b60 | 114 | 0 | api: FUN_14014aa00 |
| `140624be0` | FUN_140624be0 | 114 | 0 | api: FUN_14014aa00 |
| `140624c60` | FUN_140624c60 | 114 | 0 | api: FUN_14014aa00 |
| `140624ce0` | FUN_140624ce0 | 114 | 0 | api: FUN_14014aa00 |
| `140624d60` | FUN_140624d60 | 64 | 0 | 2 internal callees, 1 branches, 14 instrs |
| `140624da0` | FUN_140624da0 | 64 | 0 | 2 internal callees, 1 branches, 14 instrs |
| `140624de0` | FUN_140624de0 | 64 | 0 | 2 internal callees, 1 branches, 14 instrs |
| `140624e20` | seCatalog<seCatSpaceBody>_Constructor_or_Destructor | 58 | 0 | seCatalog<seCatSpaceBody> ·  |
| `140624e60` | FUN_140624e60 | 132 | 0 | 6 internal callees, 0 branches, 22 instrs |
| `140624ef0` | FUN_140624ef0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140624f20` | FUN_140624f20 | 114 | 0 | api: FUN_14014aa00 |
| `140624fa0` | FUN_140624fa0 | 114 | 0 | api: FUN_14014aa00 |
| `140625020` | FUN_140625020 | 114 | 0 | api: FUN_14014aa00 |
| `1406250a0` | FUN_1406250a0 | 114 | 0 | api: FUN_14014aa00 |
| `140625120` | FUN_140625120 | 114 | 0 | api: FUN_14014aa00 |
| `1406251a0` | FUN_1406251a0 | 114 | 0 | api: FUN_14014aa00 |
| `140625220` | seCatalog<seCatCluster>_Constructor_or_Destructor | 58 | 0 | seCatalog<seCatCluster> ·  |
| `140625260` | FUN_140625260 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1406252a0` | FUN_1406252a0 | 17 | 0 | api: FUN_14014aa00 |
| `1406252c0` | FUN_1406252c0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140625350` | FUN_140625350 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140625380` | FUN_140625380 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1406253b0` | FUN_1406253b0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1406253e0` | FUN_1406253e0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140625410` | FUN_140625410 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140625440` | FUN_140625440 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140625470` | FUN_140625470 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1406254a0` | FUN_1406254a0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1406254d0` | FUN_1406254d0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140625500` | FUN_140625500 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140625530` | FUN_140625530 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140625560` | FUN_140625560 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140625590` | FUN_140625590 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1406255c0` | FUN_1406255c0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1406255f0` | FUN_1406255f0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140625620` | FUN_140625620 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140625650` | FUN_140625650 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140625730` | FUN_140625730 | 65 | 0 | api: FUN_14014aa00 |
| `140625780` | FUN_140625780 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1406257b0` | FUN_1406257b0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1406257e0` | FUN_1406257e0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140625810` | FUN_140625810 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140625840` | FUN_140625840 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140625870` | FUN_140625870 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1406258a0` | FUN_1406258a0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1406258d0` | FUN_1406258d0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140625900` | FUN_140625900 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140625950` | FUN_140625950 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140625980` | FUN_140625980 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1406259b0` | FUN_1406259b0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1406259e0` | FUN_1406259e0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140625a10` | FUN_140625a10 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140625a40` | FUN_140625a40 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140625a70` | FUN_140625a70 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140625aa0` | FUN_140625aa0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140625ad0` | FUN_140625ad0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140625b00` | FUN_140625b00 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140625b30` | FUN_140625b30 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140625b60` | FUN_140625b60 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140625b90` | FUN_140625b90 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140625bc0` | FUN_140625bc0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140625bf0` | FUN_140625bf0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140625c20` | FUN_140625c20 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140625c50` | FUN_140625c50 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140625c80` | FUN_140625c80 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140625cb0` | FUN_140625cb0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140625ce0` | FUN_140625ce0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140625d10` | FUN_140625d10 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140625d40` | FUN_140625d40 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140625d70` | FUN_140625d70 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140625da0` | FUN_140625da0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140625dd0` | FUN_140625dd0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140625e00` | FUN_140625e00 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140625e30` | FUN_140625e30 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140625e60` | FUN_140625e60 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140625e90` | FUN_140625e90 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140625ec0` | FUN_140625ec0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140625ef0` | FUN_140625ef0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140625f20` | FUN_140625f20 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140625f50` | FUN_140625f50 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140625f80` | FUN_140625f80 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140625fb0` | FUN_140625fb0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140625fe0` | FUN_140625fe0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140626010` | FUN_140626010 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140626040` | FUN_140626040 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140626070` | FUN_140626070 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1406260a0` | FUN_1406260a0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1406260d0` | FUN_1406260d0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140626100` | FUN_140626100 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140626130` | FUN_140626130 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140626160` | FUN_140626160 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140626190` | FUN_140626190 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1406261c0` | FUN_1406261c0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1406261f0` | FUN_1406261f0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140626220` | FUN_140626220 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140626250` | FUN_140626250 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140626280` | FUN_140626280 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1406262b0` | FUN_1406262b0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1406262e0` | FUN_1406262e0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140626310` | FUN_140626310 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140626340` | FUN_140626340 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140626370` | FUN_140626370 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1406263a0` | FUN_1406263a0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1406263d0` | FUN_1406263d0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140626400` | FUN_140626400 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140626430` | FUN_140626430 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140626460` | FUN_140626460 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140626490` | FUN_140626490 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1406264c0` | FUN_1406264c0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1406264f0` | FUN_1406264f0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140626520` | FUN_140626520 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140626550` | FUN_140626550 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140626580` | FUN_140626580 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1406265b0` | FUN_1406265b0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1406265e0` | FUN_1406265e0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140626610` | FUN_140626610 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140626640` | FUN_140626640 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1406266c0` | FUN_1406266c0 | 64 | 0 | 2 internal callees, 1 branches, 14 instrs |
| `140626700` | FUN_140626700 | 114 | 0 | api: FUN_14014aa00 |
| `140626780` | FUN_140626780 | 114 | 0 | api: FUN_14014aa00 |
| `140626800` | FUN_140626800 | 114 | 0 | api: FUN_14014aa00 |
| `140626880` | FUN_140626880 | 114 | 0 | api: FUN_14014aa00 |
| `140626900` | FUN_140626900 | 17 | 0 | api: FUN_14014aa00 |
| `140626920` | FUN_140626920 | 111 | 0 | api: FUN_14014aa00 |
| `140626990` | FUN_140626990 | 64 | 0 | 2 internal callees, 1 branches, 14 instrs |
| `1406269d0` | FUN_1406269d0 | 64 | 0 | 2 internal callees, 1 branches, 14 instrs |
| `140626a10` | FUN_140626a10 | 64 | 0 | 2 internal callees, 1 branches, 14 instrs |
| `140626a50` | FUN_140626a50 | 117 | 0 | api: FUN_14014aa00 |
| `140626ad0` | FUN_140626ad0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140626b00` | FUN_140626b00 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140626b30` | FUN_140626b30 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140626b60` | FUN_140626b60 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140626b90` | FUN_140626b90 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140626bc0` | FUN_140626bc0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140626bf0` | FUN_140626bf0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140626c20` | FUN_140626c20 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140626cc0` | FUN_140626cc0 | 117 | 0 | api: FUN_14014aa00 |
| `140626d40` | FUN_140626d40 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140626d70` | FUN_140626d70 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140626da0` | FUN_140626da0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140626dd0` | FUN_140626dd0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140626e00` | FUN_140626e00 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140626e30` | FUN_140626e30 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140626e60` | FUN_140626e60 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140626e90` | FUN_140626e90 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140626ec0` | FUN_140626ec0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140626ef0` | FUN_140626ef0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140626f20` | FUN_140626f20 | 93 | 0 | api: FUN_14014aa00 |
| `140626f80` | FUN_140626f80 | 17 | 0 | api: FUN_14014aa00 |
| `140626fa0` | FUN_140626fa0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140627050` | FUN_140627050 | 252 | 0 | api: FUN_14014aa00 |
| `140627150` | FUN_140627150 | 114 | 0 | api: FUN_14014aa00 |
| `1406271d0` | FUN_1406271d0 | 114 | 0 | api: FUN_14014aa00 |
| `140627250` | FUN_140627250 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140627280` | seNamedObjectList<seWaypoint>_Constructor_or_Destructor | 62 | 0 | seNamedObjectList<seWaypoint> · api: FUN_14014aa00 |
| `1406272e0` | FUN_1406272e0 | 76 | 0 | 3 internal callees, 0 branches, 15 instrs |
| `140627340` | FUN_140627340 | 66 | 0 | 2 internal callees, 1 branches, 16 instrs |
| `140627390` | FUN_140627390 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1406273c0` | FUN_1406273c0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1406273f0` | FUN_1406273f0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140627420` | FUN_140627420 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140627450` | FUN_140627450 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140627480` | FUN_140627480 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1406274b0` | FUN_1406274b0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1406274e0` | FUN_1406274e0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140627510` | FUN_140627510 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140627540` | FUN_140627540 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140627570` | FUN_140627570 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1406275a0` | FUN_1406275a0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1406275d0` | FUN_1406275d0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140627600` | FUN_140627600 | 12 | 0 | 1 internal callees, 0 branches, 2 instrs |
| `140627610` | FUN_140627610 | 88 | 0 | 4 internal callees, 0 branches, 17 instrs |
| `140627670` | FUN_140627670 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1406276a0` | FUN_1406276a0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1406276d0` | FUN_1406276d0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140627700` | FUN_140627700 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140627730` | FUN_140627730 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140627760` | FUN_140627760 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140627790` | FUN_140627790 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1406277c0` | FUN_1406277c0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1406277f0` | FUN_1406277f0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140627840` | FUN_140627840 | 122 | 0 | api: FUN_14014aa00 |
| `1406278c0` | FUN_1406278c0 | 122 | 0 | api: FUN_14014aa00 |
| `140627940` | FUN_140627940 | 12 | 0 | 1 internal callees, 0 branches, 2 instrs |
| `140627960` | FUN_140627960 | 64 | 0 | 2 internal callees, 1 branches, 14 instrs |
| `1406279a0` | FUN_1406279a0 | 64 | 0 | 2 internal callees, 1 branches, 14 instrs |
| `1406279e0` | FUN_1406279e0 | 64 | 0 | 2 internal callees, 1 branches, 14 instrs |
| `140627a20` | FUN_140627a20 | 64 | 0 | 2 internal callees, 1 branches, 14 instrs |
| `140627a60` | FUN_140627a60 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140627a90` | FUN_140627a90 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140627ac0` | FUN_140627ac0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140627af0` | FUN_140627af0 | 120 | 0 | 2 internal callees, 0 branches, 20 instrs |
| `140627b70` | FUN_140627b70 | 120 | 0 | 2 internal callees, 0 branches, 20 instrs |
| `140627bf0` | FUN_140627bf0 | 120 | 0 | 2 internal callees, 0 branches, 20 instrs |
| `140627c70` | FUN_140627c70 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140627ca0` | FUN_140627ca0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140627cd0` | FUN_140627cd0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140627d00` | FUN_140627d00 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140627d30` | FUN_140627d30 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140627d60` | FUN_140627d60 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140627d90` | FUN_140627d90 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140627dc0` | FUN_140627dc0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140627df0` | FUN_140627df0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140627e20` | FUN_140627e20 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140627e50` | FUN_140627e50 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140627e80` | FUN_140627e80 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140627eb0` | FUN_140627eb0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140627ee0` | FUN_140627ee0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140627f10` | FUN_140627f10 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140627f40` | FUN_140627f40 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140627f70` | FUN_140627f70 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140627fa0` | FUN_140627fa0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140627fd0` | FUN_140627fd0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140628000` | FUN_140628000 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140628030` | FUN_140628030 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140628060` | FUN_140628060 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140628090` | FUN_140628090 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1406280c0` | FUN_1406280c0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1406280f0` | FUN_1406280f0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140628120` | FUN_140628120 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140628150` | FUN_140628150 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140628180` | FUN_140628180 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1406281b0` | FUN_1406281b0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1406281e0` | FUN_1406281e0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140628210` | FUN_140628210 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140628240` | seSwitch_Constructor_or_Destructor | 58 | 0 | seSwitch ·  |
| `140628280` | seSwitch_Constructor_or_Destructor | 58 | 0 | seSwitch ·  |
| `1406282c0` | seSwitch_Constructor_or_Destructor | 58 | 0 | seSwitch ·  |
| `140628300` | seSwitch_Constructor_or_Destructor | 58 | 0 | seSwitch ·  |
| `140628340` | seSwitch_Constructor_or_Destructor | 58 | 0 | seSwitch ·  |
| `140628380` | seSwitch_Constructor_or_Destructor | 58 | 0 | seSwitch ·  |
| `1406283c0` | seSwitch_Constructor_or_Destructor | 58 | 0 | seSwitch ·  |
| `140628400` | seSwitch_Constructor_or_Destructor | 58 | 0 | seSwitch ·  |
| `140628440` | seSwitch_Constructor_or_Destructor | 58 | 0 | seSwitch ·  |
| `140628480` | seSwitch_Constructor_or_Destructor | 58 | 0 | seSwitch ·  |
| `1406284c0` | seSwitch_Constructor_or_Destructor | 58 | 0 | seSwitch ·  |
| `140628500` | seSwitch_Constructor_or_Destructor | 58 | 0 | seSwitch ·  |
| `140628540` | seSwitch_Constructor_or_Destructor | 58 | 0 | seSwitch ·  |
| `140628580` | seSwitch_Constructor_or_Destructor | 58 | 0 | seSwitch ·  |
| `1406285c0` | seSwitch_Constructor_or_Destructor | 58 | 0 | seSwitch ·  |
| `140628600` | seSwitch_Constructor_or_Destructor | 58 | 0 | seSwitch ·  |
| `140628640` | FUN_140628640 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140628670` | seSwitch_Constructor_or_Destructor | 58 | 0 | seSwitch ·  |
| `1406286b0` | seSwitch_Constructor_or_Destructor | 58 | 0 | seSwitch ·  |
| `1406286f0` | seSwitch_Constructor_or_Destructor | 58 | 0 | seSwitch ·  |
| `140628730` | seSwitch_Constructor_or_Destructor | 58 | 0 | seSwitch ·  |
| `140628770` | seSwitch_Constructor_or_Destructor | 58 | 0 | seSwitch ·  |
| `1406287b0` | seSwitch_Constructor_or_Destructor | 58 | 0 | seSwitch ·  |
| `1406287f0` | seSwitch_Constructor_or_Destructor | 58 | 0 | seSwitch ·  |
| `140628830` | seSwitch_Constructor_or_Destructor | 58 | 0 | seSwitch ·  |
| `140628870` | seSwitch_Constructor_or_Destructor | 58 | 0 | seSwitch ·  |
| `1406288b0` | seSwitch_Constructor_or_Destructor | 58 | 0 | seSwitch ·  |
| `1406288f0` | seSwitch_Constructor_or_Destructor | 58 | 0 | seSwitch ·  |
| `140628930` | seSwitch_Constructor_or_Destructor | 58 | 0 | seSwitch ·  |
| `140628970` | seSwitch_Constructor_or_Destructor | 58 | 0 | seSwitch ·  |
| `1406289b0` | seSwitch_Constructor_or_Destructor | 58 | 0 | seSwitch ·  |
| `1406289f0` | seSwitch_Constructor_or_Destructor | 58 | 0 | seSwitch ·  |
| `140628a30` | seSwitch_Constructor_or_Destructor | 58 | 0 | seSwitch ·  |
| `140628a70` | seSwitch_Constructor_or_Destructor | 58 | 0 | seSwitch ·  |
| `140628ab0` | seSwitch_Constructor_or_Destructor | 58 | 0 | seSwitch ·  |
| `140628af0` | seSwitch_Constructor_or_Destructor | 58 | 0 | seSwitch ·  |
| `140628b30` | seSwitch_Constructor_or_Destructor | 58 | 0 | seSwitch ·  |
| `140628b70` | seSwitch_Constructor_or_Destructor | 58 | 0 | seSwitch ·  |
| `140628bb0` | seSwitch_Constructor_or_Destructor | 58 | 0 | seSwitch ·  |
| `140628bf0` | FUN_140628bf0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140628c20` | FUN_140628c20 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140628c50` | FUN_140628c50 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140628c80` | FUN_140628c80 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140628cb0` | FUN_140628cb0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140628ce0` | FUN_140628ce0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140628d10` | FUN_140628d10 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140628d40` | FUN_140628d40 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140628d70` | FUN_140628d70 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140628da0` | FUN_140628da0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140628dd0` | FUN_140628dd0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140628e00` | FUN_140628e00 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140628e30` | FUN_140628e30 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140628e60` | FUN_140628e60 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140628e90` | FUN_140628e90 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140628ec0` | FUN_140628ec0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140628ef0` | FUN_140628ef0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140628f20` | FUN_140628f20 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140628f50` | FUN_140628f50 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140628f80` | FUN_140628f80 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140628fb0` | FUN_140628fb0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140628fe0` | FUN_140628fe0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140629010` | FUN_140629010 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140629040` | FUN_140629040 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140629070` | FUN_140629070 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1406290a0` | FUN_1406290a0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1406290d0` | FUN_1406290d0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140629100` | FUN_140629100 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140629130` | FUN_140629130 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140629160` | FUN_140629160 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140629190` | FUN_140629190 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1406291c0` | FUN_1406291c0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1406291f0` | FUN_1406291f0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140629220` | FUN_140629220 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140629250` | FUN_140629250 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140629280` | FUN_140629280 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1406292b0` | FUN_1406292b0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1406292e0` | FUN_1406292e0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140629310` | FUN_140629310 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140629340` | FUN_140629340 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140629370` | FUN_140629370 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140629430` | FUN_140629430 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140629460` | FUN_140629460 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140629490` | FUN_140629490 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1406294c0` | FUN_1406294c0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1406294f0` | FUN_1406294f0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140629520` | FUN_140629520 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140629550` | FUN_140629550 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140629580` | FUN_140629580 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1406295b0` | FUN_1406295b0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1406295e0` | FUN_1406295e0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140629610` | FUN_140629610 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140629640` | FUN_140629640 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140629670` | FUN_140629670 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1406296a0` | FUN_1406296a0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1406296d0` | FUN_1406296d0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140629700` | FUN_140629700 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140629730` | FUN_140629730 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140629760` | FUN_140629760 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140629790` | FUN_140629790 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1406297c0` | FUN_1406297c0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1406297f0` | FUN_1406297f0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140629820` | FUN_140629820 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140629850` | FUN_140629850 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140629880` | FUN_140629880 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1406298b0` | FUN_1406298b0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1406298e0` | FUN_1406298e0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140629910` | FUN_140629910 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140629940` | FUN_140629940 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140629970` | FUN_140629970 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1406299a0` | FUN_1406299a0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `1406299d0` | FUN_1406299d0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140629a00` | FUN_140629a00 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140629a30` | FUN_140629a30 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140629a60` | FUN_140629a60 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140629a90` | FUN_140629a90 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140629ac0` | FUN_140629ac0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140629af0` | FUN_140629af0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140629b20` | FUN_140629b20 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140629b50` | FUN_140629b50 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140629b80` | FUN_140629b80 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140629bb0` | FUN_140629bb0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140629be0` | FUN_140629be0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140629c10` | FUN_140629c10 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140629c40` | FUN_140629c40 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140629c70` | FUN_140629c70 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140629ca0` | FUN_140629ca0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140629cd0` | FUN_140629cd0 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140629d00` | FUN_140629d00 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140629d30` | FUN_140629d30 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140629d60` | FUN_140629d60 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140629d90` | FUN_140629d90 | 44 | 0 | 2 internal callees, 0 branches, 8 instrs |
| `140629dc0` | FUN_140629dc0 | 117 | 0 | api: FUN_14014aa00 |
| `140629e40` | FUN_140629e40 | 96 | 0 | api: FUN_14014aa00 |
| `140629ea0` | FUN_140629ea0 | 40 | 0 | 1 internal callees, 0 branches, 9 instrs |
| `140629ed0` | FUN_140629ed0 | 119 | 0 | api: FUN_14014aa00 |
| `140629f60` | FUN_140629f60 | 32 | 0 | 1 internal callees, 0 branches, 6 instrs |
| `140629f80` | FUN_140629f80 | 178 | 0 | 3 internal callees, 2 branches, 34 instrs |
| `14062a04c` | FUN_14062a04c | 86 | 0 | api: FUN_14014aa00 |
| `14062a0a4` | FUN_14062a0a4 | 62 | 0 | 1 internal callees, 2 branches, 17 instrs |
| `14062a140` | CSingletonCriticalSection_Constructor_or_Destructor | 15 | 0 | CSingletonCriticalSection ·  |

