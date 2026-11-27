# Notice: provenance, scope and what this repository does not contain

## What this is

Static analysis output and tooling for **SpaceEngine** (Steam appid 314650), produced by
reverse engineering a local, legally owned installation. It exists to make the game's
internals legible to modders: function addresses, call relationships, subsystem
classification and decompiled pseudocode.

Target analysed:

| property | value |
|---|---|
| file | `SpaceEngine.exe` |
| size | 8,903,680 bytes |
| sha256 | `61164d29f547e493a3ea61769e3868dbf68483e88b7a49095a4eeef4f51b49bf` |
| format | PE32+ x64, image base `0x140000000`, entry RVA `0xCAE90` |
| build | Steam buildID 26666494, PE timestamp 2026-11-14 12:22:11Z |
| tooling | Ghidra 12.2 headless, JDK 25 |

Every address in this repository is valid **only for that exact binary**. A game update
invalidates all of them; the analysis must be re-run.

## What is intentionally not in this repository

Nothing here redistributes the game or any of its assets:

- `SpaceEngine.exe` (and everything under `spaceengine_re/bin/`)
- extracted shader sources (`data/shaders/Shaders.pak`)
- extracted catalogues (`data/catalogs/Catalogs.pak`) and scripts (`data/scripts/Scripts.pak`)
- the archive decryption key, and the Ghidra project/database

The unpacking tools require the key to be supplied locally (`SE_PAK_PW` environment
variable or command-line argument). It is not published, and pull requests adding it will
be rejected.

To reproduce the excluded data you need your own installation, plus a Ghidra project built
from it — see `README.md` for the exact commands.

## Status of the decompiled output

`decompiled/funcs_XXXXXXXX.c` is Ghidra's pseudocode, not the original C++, and not
compilable. It is derived from copyrighted code, so treat it as study material and do not
present it as upstream source. Function names are mostly `FUN_<addr>`; the only real names
come from RTTI, imports and string references. Anything not backed by evidence in
`catalog.md` or `functions_detailed.csv` is unverified.

No claim is made that any of this is correct for a build other than the one above, and
nothing in this repository has been tested inside a running game.

## Licence

Original tooling (the Ghidra scripts, TypeScript utilities and documentation authored
here) is offered under the MIT licence unless a file says otherwise. That licence covers
this repository's own code only — it cannot and does not grant any rights over
SpaceEngine, its assets, or decompiled output derived from them. SpaceEngine is the
property of its authors (Vladimir Romanyuk / SpaceEngine team).
