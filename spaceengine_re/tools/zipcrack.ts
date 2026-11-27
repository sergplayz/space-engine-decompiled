import { readFileSync, writeFileSync, mkdirSync } from "node:fs";
import { inflateRawSync } from "node:zlib";

const EXE = "spaceengine_re/bin/SpaceEngine.exe";
const PAK = process.argv[2] || "C:/Program Files (x86)/Steam/steamapps/common/SpaceEngine/data/shaders/Shaders.pak";
const b = readFileSync(PAK);

function u16(o: number) { return b.readUInt16LE(o); }
function u32(o: number) { return b.readUInt32LE(o); }

// --- central directory ---
let eocd = -1;
for (let i = b.length - 22; i >= Math.max(0, b.length - 66000); i--) {
  if (u32(i) === 0x06054b50) { eocd = i; break; }
}
if (eocd < 0) throw new Error("no EOCD");
const count = u16(eocd + 10);
let p = u32(eocd + 16);
type Ent = { name: string; flags: number; method: number; time: number; crc: number; csize: number; lsize: number; dataStart: number };
const ents: Ent[] = [];
for (let i = 0; i < count; i++) {
  if (u32(p) !== 0x02014b50) { console.log("bad CD sig at", p); break; }
  const flags = u16(p + 8), method = u16(p + 10), time = u16(p + 12);
  const crc = u32(p + 16), csize = u32(p + 20), lsize = u32(p + 24);
  const nl = u16(p + 28), el = u16(p + 30), cl = u16(p + 32);
  const lo = u32(p + 42);
  const name = b.toString("latin1", p + 46, p + 46 + nl);
  const dataStart = lo + 30 + u16(lo + 26) + u16(lo + 28);
  ents.push({ name, flags, method, time, crc, csize, lsize, dataStart });
  p += 46 + nl + el + cl;
}
const encCount = ents.filter((e) => e.flags & 1).length;
console.log(`entries=${ents.length} encrypted=${encCount} methods=${[...new Set(ents.map(e=>e.method))].join(",")}`);
console.log("sample:", ents.slice(0, 3).map((e) => `${e.name} f=${e.flags.toString(16)} m=${e.method}`).join(" | "));
if (!encCount) { console.log("nothing encrypted"); process.exit(0); }

// --- zipcrypto ---
const T = new Uint32Array(256);
for (let n = 0; n < 256; n++) { let c = n; for (let k = 0; k < 8; k++) c = c & 1 ? (0xEDB88320 ^ (c >>> 1)) >>> 0 : c >>> 1; T[n] = c >>> 0; }

function check(pw: Buffer, dataStart: number, checkByte: number): boolean {
  let k0 = 0x12345678 >>> 0, k1 = 0x23456789 >>> 0, k2 = 0x34567890 >>> 0;
  for (let i = 0; i < pw.length; i++) {
    const c = pw[i];
    k0 = (T[(k0 ^ c) & 0xff] ^ (k0 >>> 8)) >>> 0;
    k1 = (Math.imul((k1 + (k0 & 0xff)) >>> 0, 134775813) + 1) >>> 0;
    k2 = (T[(k2 ^ (k1 >>> 24)) & 0xff] ^ (k2 >>> 8)) >>> 0;
  }
  let last = 0;
  for (let i = 0; i < 12; i++) {
    const t = (k2 | 2) >>> 0;
    const ks = (Math.imul(t, t ^ 1) >>> 8) & 0xff;
    const c = b[dataStart + i] ^ ks;
    last = c;
    k0 = (T[(k0 ^ c) & 0xff] ^ (k0 >>> 8)) >>> 0;
    k1 = (Math.imul((k1 + (k0 & 0xff)) >>> 0, 134775813) + 1) >>> 0;
    k2 = (T[(k2 ^ (k1 >>> 24)) & 0xff] ^ (k2 >>> 8)) >>> 0;
  }
  return last === checkByte;
}

const probe = ents.find((e) => e.name.endsWith("tg_clouds_height.glsl"))!;
const checkByte = (probe.flags & 8) ? (probe.time >> 8) & 0xff : (probe.crc >>> 24) & 0xff;
console.log(`probe=${probe.name} checkByte=0x${checkByte.toString(16)}`);

// --- candidates from exe ---
const exe = readFileSync(EXE);
const set = new Set<string>();
const addText = (s: string) => { if (s.length >= 3 && s.length <= 64) set.add(s); };
{
  const re = /[\x20-\x7e]{3,64}/g; const t = exe.toString("latin1"); let m;
  while ((m = re.exec(t))) addText(m[0]);
}
{
  const re = /(?:[\x20-\x7e]\x00){3,64}/g; let m;
  while ((m = re.exec(exe.toString("latin1")))) addText(m[0].replace(/\x00/g, ""));
}
for (const s of ["SpaceEngine", "spaceengine", "spaceengineer", "SpaceEngineer", "SpaceEngine.pak",
  "pak", "password", "Steam", "steam", "cosmos", "universe", "oracle", "Vladimir", "Romanyuk",
  "spaceengine.org", "SpaceEngineTeam", "kosmos", "Kosmos", "SE", "se", "shaders", "glsl"]) addText(s);
const cands = [...set];
console.log(`candidates=${cands.length}`);

let found: string | null = null;
const t0 = Date.now();
for (const c of cands) {
  if (check(Buffer.from(c, "latin1"), probe.dataStart, checkByte)) {
    // confirm on a second entry to rule out the 1/256 header coincidence
    const second = ents.find((e) => e.name !== probe.name)!;
    const cb2 = (second.flags & 8) ? (second.time >> 8) & 0xff : (second.crc >>> 24) & 0xff;
    if (check(Buffer.from(c, "latin1"), second.dataStart, cb2)) { found = c; break; }
  }
}
console.log(`searched in ${Date.now() - t0} ms -> password=${found === null ? "NOT FOUND" : JSON.stringify(found)}`);

if (found) {
  const pw = Buffer.from(found, "latin1");
  mkdirSync("spaceengine_re/shaders", { recursive: true });
  let ok = 0, bad = 0;
  for (const e of ents) {
    let k0 = 0x12345678 >>> 0, k1 = 0x23456789 >>> 0, k2 = 0x34567890 >>> 0;
    for (let i = 0; i < pw.length; i++) {
      const c = pw[i];
      k0 = (T[(k0 ^ c) & 0xff] ^ (k0 >>> 8)) >>> 0;
      k1 = (Math.imul((k1 + (k0 & 0xff)) >>> 0, 134775813) + 1) >>> 0;
      k2 = (T[(k2 ^ (k1 >>> 24)) & 0xff] ^ (k2 >>> 8)) >>> 0;
    }
    const out = Buffer.alloc(e.csize);
    for (let i = 0; i < e.csize; i++) {
      const t = (k2 | 2) >>> 0;
      const ks = (Math.imul(t, t ^ 1) >>> 8) & 0xff;
      const c = b[e.dataStart + i] ^ ks;
      out[i] = c;
      k0 = (T[(k0 ^ c) & 0xff] ^ (k0 >>> 8)) >>> 0;
      k1 = (Math.imul((k1 + (k0 & 0xff)) >>> 0, 134775813) + 1) >>> 0;
      k2 = (T[(k2 ^ (k1 >>> 24)) & 0xff] ^ (k2 >>> 8)) >>> 0;
    }
    try {
      const plain = out.subarray(12);
      const data = e.method === 0 ? plain : inflateRawSync(plain);
      writeFileSync(`spaceengine_re/shaders/${e.name}`, data);
      ok++;
    } catch { bad++; }
  }
  console.log(`extracted ok=${ok} failed=${bad}`);
}
