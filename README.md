# SpaceEngine static analysis

Reverse-engineered structure of **SpaceEngine** (Steam appid 314650, buildID 26666494):
11,379 functions catalogued, 11,316 decompiled, 276 RTTI classes recovered, 15,589 strings
and 21,062 symbols indexed — with evidence attached to every function so a modder can tell
what it does before reading 32 MB of pseudocode.

Read **[NOTICE.md](NOTICE.md)** first: this repository contains no game files, no extracted
assets and no decryption key.

## Contents

| path | what it is |
|---|---|
| `spaceengine_re/decompiled/catalog.md` | every function, grouped by subsystem, with imports / resolved GL entry points / strings / size evidence — start here |
| `spaceengine_re/decompiled/functions_detailed.csv` | 14-column index: address, name, class, size, instrs, branches, callers, callees, subsystem, imports, resolves, strings, description |
| `spaceengine_re/decompiled/funcs_XXXXXXXX.c` | Ghidra pseudocode in 64 KiB address-space chunks, with RTTI names and `[analysis]` comments |
| `spaceengine_re/decompiled/{functions,strings,symbols}.csv` | raw indexes |
| `spaceengine_re/ghidra_scripts/` | the analysis scripts: export, evidence collection, RTTI class recovery |
| `spaceengine_re/tools/` | pak unpacking utilities (TypeScript, run with Bun) |
| `spaceengine_re/README.md` | provenance, exact Ghidra command lines, measured run times, quality-pass notes |

## Target

`SpaceEngine.exe`, 8,903,680 bytes, sha256 `61164d29f547e493a3ea61769e3868dbf68483e88b7a49095a4eeef4f51b49bf`,
PE32+ x64, image base `0x140000000`, analysed with Ghidra 12.2 headless.

Runtime address = `moduleBase + (addr - 0x140000000)`. Addresses are valid for this build
only; a game update invalidates every one of them.

## What the output is good for

- Locating behaviour by evidence rather than guesswork: "which functions touch
  `glBindTexture`", "who reads `CloudsSpeed`", "what calls this vtables slot".
- Hooking: function RVAs, caller counts, RTTI class/vtable layout, virtual function slots.
- Byte patching: addresses of constants and branch sites, subsystem classified by the
  actual DLL imports behind the OpenGL loader (`wglGetProcAddress`).

## What it is not

Ghidra pseudocode, not original source; it does not compile and cannot be rebuilt into a
running game. Struct layouts, enums and local variable names are largely lost because no
PDB was shipped with the build. No behaviour in this repository has been tested in game.

## Licence

Tooling and documentation: MIT (see [LICENSE](LICENSE)). SpaceEngine itself and the
decompiled output derived from it are not covered by that licence — see
[NOTICE.md](NOTICE.md).
