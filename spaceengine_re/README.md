# SpaceEngine.exe — static decompilation

Everything here was produced from the copy of the binary in `bin/`, which is byte-identical
(verified by SHA-256) to the installed game. The installation itself was not modified.

## Target

| | |
|---|---|
| Install | `C:\Program Files (x86)\Steam\steamapps\common\SpaceEngine` (Steam appid 314650) |
| Steam buildID | 26666494 |
| Binary | `system\SpaceEngine.exe`, 8,903,680 bytes |
| SHA-256 | `61164d29f547e493a3ea61769e3868dbf68483e88b7a49095a4eeef4f51b49bf` |
| Format | PE32+, x64 (machine 0x8664), image base `0x140000000`, entry RVA `0xCAE90` |
| Link timestamp | 2026-11-14 12:22:11Z (0x6AF85273) |
| Sections | `.text` RVA 0x1000 / vsize 0x62914F, `.rdata`, `.data`, `.pdata`, `.fptable`, `.rsrc`, `.reloc` |
| Symbols | none. PDB not shipped; the only reference is the build path `D:\SpaceEngine\SE1\SpaceEngine\system-steam\SpaceEngine.pdb` |
| Protection | none detected — no VMProtect/Themida/UPX markers, section layout and `.pdata` are normal MSVC output |
| Imports | `OPENGL32.dll`, `SDL2.dll`, `steam_api64.dll`, `openvr_api.dll`, `avcodec/avformat/avutil/swscale/swresample`, `libpng16`, `tiff`, `zlibwapi`, `KERNEL32`, `USER32`, `GDI32`, `SHELL32`, `SHLWAPI`, `SHCORE`, `ADVAPI32`, `COMDLG32`, `VERSION` |
| RTTI | present: 276 type descriptors, e.g. `seCatalog`, `seCatObject`, `seContainer`, `seUberSettingsDialog`, `seShipsManager`, `CSingletonCriticalSection` |

## Toolchain

- Ghidra 12.2 PUBLIC, `ghidra_12.2_PUBLIC_20261016.zip`, SHA-256 `2c2cd776db3c1f6a097ba418922378ac3649cadd5e844a6f5f088ae628a7be67`, in `.tools/`.
- Temurin JDK 25.0.5.1+2 in `.tools/jdk-25.0.5.1+2` — Ghidra 12.2 requires JDK 25+, the system JDK 21 is not sufficient.

Both were downloaded into the workspace; nothing was installed system-wide.

## How the output was produced

1. `bin/SpaceEngine.exe` copied from the install and hash-checked against the table above.
2. Headless analysis with the export post-script:

```
powershell -NoProfile -Command "$env:JAVA_HOME='C:\SE_RE\.tools\jdk-25.0.5.1+2'; & 'C:\SE_RE\.tools\ghidra_12.2_PUBLIC\support\analyzeHeadless.bat' 'C:\SE_RE\spaceengine_re\ghidra_proj' SpaceEngine -import 'C:\SE_RE\spaceengine_re\bin\SpaceEngine.exe' -scriptPath 'C:\SE_RE\spaceengine_re\ghidra_scripts' -postScript ExportDecomp.java 'C:\SE_RE\spaceengine_re\decompiled' -analysisTimeoutPerFile 14400"
```

Two Windows-specific constraints are baked into that command:

- Ghidra rejects any project path containing a component that starts with `.`, and this workspace lives under
  `.config`. `C:\SE_RE` is a directory junction to the workspace root, so the paths handed to Ghidra are clean
  while the files stay in the workspace.
- The launcher re-parses its arguments through cmd, which breaks on parenthesised paths like
  `C:\Program Files (x86)\...`, hence the copy in `bin/` and the `(x86)`-free junction path.

`run_ghidra.bat` reproduces the analysis without the toolchain discovery steps.

## Outputs

- `decompiled/funcs_XXXXXXXX.c` — Ghidra pseudocode, chunked into 64 KiB of address space per file, each function
  preceded by a comment with address, name and byte size.
- `decompiled/functions.csv` — `addr,name,namespace,size,kind,status,params,signature` for every function, including
  thunks (kind `thunk`, not decompiled) and failures (`status` explains why).
- `decompiled/strings.csv` — defined strings with address, length and reference count.
- `decompiled/symbols.csv` — all labels, including RTTI-recovered class names and import thunks.
- `raw/strings_ascii.txt`, `raw/rtti_types.txt` — quick text extracts used during triage.
- `ghidra_proj` — the saved Ghidra project; open it with the GUI to rename, retype and re-decompile interactively.

## What this is and is not

This is decompiler pseudocode, not recovered source. Behaviour is preserved; everything the compiler discarded is
not. Variable and field names are auto-generated (`param_1`, `DAT_1408058c8`), types are `undefined4`/`undefined8`
unless RTTI, an import or a string xref gave a real one, struct layouts are gone (field access appears as
`*(int *)(param_1 + 0x18)`), and inlining has flattened original call boundaries. It does not compile, and it is
not a basis for rebuilding the game.

It is a basis for reading the engine, locating functions and constants, and writing patches, hooks or reimplementations
with real types on top of it.

Not verified: nothing here has been compared against a live process. Addresses are static RVAs plus the image base
`0x140000000`; the game may be built with ASLR, so runtime addresses must be computed as `moduleBase + (addr - 0x140000000)`.

## Results of this run

| | |
|---|---|
| Functions in database | 11,761 (11,368 yielded by the iterator; the difference is external/import entries) |
| Decompiled successfully | 11,301 |
| Failed | 5 — four `process: timeout` on 10-32 KB functions, one `Decompiler process died` |
| Thunks (not decompiled by design) | 62 |
| C output | 99 chunk files, 33 MB |
| Strings exported | 15,589 |
| Symbols exported | 20,897 |
| Recovered names | 228 functions carry a real name; 53 sit inside RTTI class namespaces |

The five failures are all oversized functions hitting the per-function decompiler limit (45 s in
`ExportDecomp.java`). Retry them with a larger budget once the project is open, or from headless with the
same project and a modified timeout.

## Opening the project

```
set JAVA_HOME=C:\SE_RE\.tools\jdk-25.0.5.1+2
C:\SE_RE\.tools\ghidra_12.2_PUBLIC\ghidraRun.bat
```

Open `C:\SE_RE\spaceengine_re\ghidra_proj` -> `SpaceEngine`, then `SpaceEngine.exe`. Addresses shown are
`0x140000000`-based; runtime is `moduleBase + (addr - 0x140000000)`.

## Quality pass (RTTI naming + per-function evidence)

Two extra headless passes ran against the saved project, no re-analysis:

1. `RecoverClassesFromRTTIScript.java` — built class structures and vftables from the 276 MSVC RTTI
   descriptors and assigned 684 functions to their owning class. Function names in class namespaces now
   read `ClassName::vfunc_...`, and the decompiler can use the recovered class data types for `this`.
2. `DescribeFunctions.java` — for every function, collected the evidence present in the binary and stored
   it as a plate comment in the database, so it appears above the code in Ghidra and in the exported C:
   - imported APIs actually called, with the DLL they come from (e.g. `wglGetProcAddress (OPENGL32.DLL)`)
   - entry points resolved by name at runtime, e.g. `resolves: glDrawArraysInstancedANGLE` for the
     `wglGetProcAddress("...")` loaders this engine uses instead of direct imports
   - string literals referenced (up to 6)
   - size in bytes, instruction count, branch count, caller count, callee count
   - owning RTTI class, when there is one
   - a subsystem classification derived from import DLLs and resolved entry points:
     `opengl-renderer`, `sdl-window-input`, `steam-api`, `media-codec-image`, `scripting`,
     `win32-platform`, `crt-runtime`, `engine`

Limits of the classification: `engine` means the function calls no imported API and resolves no named
entry point — it is internal code, not a claim that it is unimportant. A function that only manipulates
data will land there.

### Files from the quality pass

- `decompiled/catalog.md` — every function grouped by subsystem, with address, name, size, caller count
  and the evidence line. Start here to find a subsystem.
- `decompiled/functions_detailed.csv` — same data in columns
  (`addr,name,namespace,class,size,instrs,branches,callers,callees,family,imports,resolves,strings,description`)
  for scripting or joining against your own notes.
- The `funcs_*.c` chunks were re-exported from the enriched database, so each function now carries its
  `[analysis]` evidence comment above the pseudocode and RTTI class names where they exist.

Nothing in these descriptions is inferred from behaviour or named by guesswork: each field is read from
the database (imports, symbols, string references, RTTI, reference counts).
