// Unpack SpaceEngine .pak (zip, ZipCrypto). usage: bun unpake.ts <pak> <outdir>
import { readFileSync, writeFileSync, mkdirSync } from "node:fs";
import { inflateRawSync } from "node:zlib";
// The archive key is not distributed with this repo (see NOTICE.md).
// Provide it locally: SE_PAK_PW env var, or 3rd argument.
const PW = process.env.SE_PAK_PW ?? process.argv[4] ?? "";
if (!PW) { console.error("missing pak password: set SE_PAK_PW or pass as 3rd argument"); process.exit(2); }
const [pak, out] = process.argv.slice(2);
const b = readFileSync(pak);
const u16 = (o: number) => b.readUInt16LE(o), u32 = (o: number) => b.readUInt32LE(o);
let eocd = -1;
for (let i = b.length - 22; i >= Math.max(0, b.length - 66000); i--) if (u32(i) === 0x06054b50) { eocd = i; break; }
if (eocd < 0) { console.log("not a zip"); process.exit(1); }
const n = u16(eocd + 10); let p = u32(eocd + 16);
const T = new Uint32Array(256);
for (let i = 0; i < 256; i++) { let c = i; for (let k = 0; k < 8; k++) c = c & 1 ? (0xEDB88320 ^ (c >>> 1)) >>> 0 : c >>> 1; T[i] = c >>> 0; }
const pw = Buffer.from(PW, "latin1");
let ok = 0, fail = 0;
for (let i = 0; i < n; i++) {
  if (u32(p) !== 0x02014b50) break;
  const flags = u16(p + 8), method = u16(p + 10), csize = u32(p + 20);
  const nl = u16(p + 28), el = u16(p + 30), cl = u16(p + 32), lo = u32(p + 42);
  const name = b.toString("latin1", p + 46, p + 46 + nl);
  const ds = lo + 30 + u16(lo + 26) + u16(lo + 28);
  p += 46 + nl + el + cl;
  if (name.endsWith("/")) continue; // directory entry
  let k0 = 0x12345678 >>> 0, k1 = 0x23456789 >>> 0, k2 = 0x34567890 >>> 0;
  for (const c of pw) { k0 = (T[(k0 ^ c) & 0xff] ^ (k0 >>> 8)) >>> 0; k1 = (Math.imul((k1 + (k0 & 0xff)) >>> 0, 134775813) + 1) >>> 0; k2 = (T[(k2 ^ (k1 >>> 24)) & 0xff] ^ (k2 >>> 8)) >>> 0; }
  const buf = Buffer.alloc(csize);
  for (let j = 0; j < csize; j++) {
    const t = (k2 | 2) >>> 0, ks = (Math.imul(t, t ^ 1) >>> 8) & 0xff, c = b[ds + j] ^ ks;
    buf[j] = c;
    k0 = (T[(k0 ^ c) & 0xff] ^ (k0 >>> 8)) >>> 0; k1 = (Math.imul((k1 + (k0 & 0xff)) >>> 0, 134775813) + 1) >>> 0; k2 = (T[(k2 ^ (k1 >>> 24)) & 0xff] ^ (k2 >>> 8)) >>> 0;
  }
  try {
    const plain = (flags & 1) ? buf.subarray(12) : buf;
    const data = method === 0 ? plain : inflateRawSync(plain);
    mkdirSync(out + "/" + name.split("/").slice(0, -1).join("/"), { recursive: true });
    writeFileSync(out + "/" + name, data); ok++;
  } catch { fail++; }
}
console.log(`${pak.split("/").pop()}: entries=${n} ok=${ok} fail=${fail} -> ${out}`);
