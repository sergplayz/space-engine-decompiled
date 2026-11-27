import re, sys, zipfile, os
exe = r"spaceengine_re/bin/SpaceEngine.exe"
pak = r"C:\Program Files (x86)\Steam\steamapps\common\SpaceEngine\data\shaders\Shaders.pak"
if not os.path.exists(exe):
    print("MISSING EXE:", exe); sys.exit(1)
z = zipfile.ZipFile(pak)
infos = z.infolist()
enc = [(i.filename, hex(i.flag_bits), i.compress_type) for i in infos if i.flag_bits & 0x1]
print("encrypted entries: %d / %d" % (len(enc), len(infos)))
print("sample:", enc[:3])
target = next(i for i in infos if i.filename.endswith("tg_clouds_height.glsl"))
data = open(exe, "rb").read()
print("exe bytes: %d" % len(data))

cands = []
for m in re.finditer(rb"[\x20-\x7e]{4,64}", data):
    cands.append(m.group().decode("ascii", "ignore"))
# UTF-16LE runs (wide string literals)
for m in re.finditer(rb"(?:[\x20-\x7e]\x00){4,64}", data):
    cands.append(m.group().decode("utf-16le", "ignore"))
extra = ["SpaceEngine", "spaceengine", "spaceengineer", "SpaceEngineer", "se", "SE",
         "SpaceEngine.pak", "pak", "password", "steam", "Steam", "oracle", "Oracle",
         "cosmos", "Cosmos", "universe", "Universe", "void"]
cands.extend(extra)
seen, uniq = set(), []
for c in cands:
    if c and c not in seen:
        seen.add(c); uniq.append(c)
print("candidates: %d" % len(uniq))

def test(pw):
    try:
        with zipfile.ZipFile(pak) as zz:
            return zz.read(target, pwd=pw.encode("utf-8", "ignore"))
    except Exception:
        return None

hits = []
for i, c in enumerate(uniq):
    if test(c) is not None:
        hits.append(c); print("HIT pw=%r" % c); break
print("done, hits:", hits[:3])
