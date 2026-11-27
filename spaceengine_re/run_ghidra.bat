@echo off
rem Headless Ghidra analysis + full decompilation export for SpaceEngine.exe
rem Absolute paths on purpose: %~dp0 plus parenthesised exe paths break cmd's parser.
call "C:\Users\minec\.config\freebuff-desktop\local-projects\9a063e0c-b974-4c8c-87dc-23a79439f516\.tools\ghidra_12.2_PUBLIC\support\analyzeHeadless.bat" "C:\Users\minec\.config\freebuff-desktop\local-projects\9a063e0c-b974-4c8c-87dc-23a79439f516\spaceengine_re\ghidra_proj" SpaceEngine -import "C:\Program Files (x86)\Steam\steamapps\common\SpaceEngine\system\SpaceEngine.exe" -scriptPath "C:\Users\minec\.config\freebuff-desktop\local-projects\9a063e0c-b974-4c8c-87dc-23a79439f516\spaceengine_re\ghidra_scripts" -postScript ExportDecomp.java "C:\Users\minec\.config\freebuff-desktop\local-projects\9a063e0c-b974-4c8c-87dc-23a79439f516\spaceengine_re\decompiled" -analysisTimeoutPerFile 14400
echo headless_exit=%ERRORLEVEL%
exit /b %ERRORLEVEL%
