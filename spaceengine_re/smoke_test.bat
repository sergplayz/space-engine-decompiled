@echo off
rem Smoke test: import without analysis and run the export script, to prove it compiles and executes.
call "C:\Users\minec\.config\freebuff-desktop\local-projects\9a063e0c-b974-4c8c-87dc-23a79439f516\.tools\ghidra_12.2_PUBLIC\support\analyzeHeadless.bat" "C:\Users\minec\.config\freebuff-desktop\local-projects\9a063e0c-b974-4c8c-87dc-23a79439f516\spaceengine_re\ghidra_proj_smoke" SE_smoke -import "C:\Program Files (x86)\Steam\steamapps\common\SpaceEngine\system\SpaceEngine.exe" -noanalysis -scriptPath "C:\Users\minec\.config\freebuff-desktop\local-projects\9a063e0c-b974-4c8c-87dc-23a79439f516\spaceengine_re\ghidra_scripts" -postScript ExportDecomp.java "C:\Users\minec\.config\freebuff-desktop\local-projects\9a063e0c-b974-4c8c-87dc-23a79439f516\spaceengine_re\decompiled_smoke"
echo smoke_exit=%ERRORLEVEL%
exit /b %ERRORLEVEL%
