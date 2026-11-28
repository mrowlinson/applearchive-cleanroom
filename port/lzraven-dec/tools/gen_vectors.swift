// Golden-vector generator for lzraven_dec (macOS 27+ only: needs the system
// LZRAVEN encoder, Compression algorithm 0xD05).
//
// Usage:
//   swiftc -O -o <bin> tools/gen_vectors.swift
//   <bin> <outdir> [--raw] [--webarchive-deep <file.webarchive>...]
//
// Writes <name>.rav (Apple encoder output) for every synthetic input plus
// <outdir>/manifest.tsv (name, raw_len, raw_sha256, rav_len, block flags).
// --raw also writes <name>.raw. Inputs are deterministic (fixed-seed PRNG),
// so re-running on the same OS build reproduces the same files.
//
// --webarchive-deep builds an approximate "deep archive" copy of each given
// saved-article webarchive (images and raw page copies dropped, main HTML
// with <img>/<source> removed, enrichment/publisher/translation/css/font
// subresources kept) and encodes that too, named deep-NN. Those vectors are
// made from real saved articles: keep them on the local machine, never
// commit or copy them anywhere.
import Compression
import CryptoKit
import Foundation

let LZRAVEN = compression_algorithm(rawValue: 0xD05)

func appleEncode(_ src: Data) -> Data {
    let cap = src.count + src.count / 8 + 65536
    var dst = Data(count: cap)
    let scratch = UnsafeMutableRawPointer.allocate(
        byteCount: max(1, compression_encode_scratch_buffer_size(LZRAVEN)), alignment: 64)
    defer { scratch.deallocate() }
    let n = dst.withUnsafeMutableBytes { d in
        src.withUnsafeBytes { s in
            compression_encode_buffer(d.bindMemory(to: UInt8.self).baseAddress!, cap,
                                      s.bindMemory(to: UInt8.self).baseAddress ?? UnsafePointer(bitPattern: 1)!,
                                      src.count, scratch, LZRAVEN)
        }
    }
    precondition(n > 0, "LZRAVEN encode failed (macOS 27+ required)")
    dst.count = n
    return dst
}

func appleDecode(_ src: Data, size: Int) -> Data? {
    var dst = Data(count: max(size, 1))
    let n = dst.withUnsafeMutableBytes { d in
        src.withUnsafeBytes { s in
            compression_decode_buffer(d.bindMemory(to: UInt8.self).baseAddress!, max(size, 1),
                                      s.bindMemory(to: UInt8.self).baseAddress!, src.count, nil, LZRAVEN)
        }
    }
    guard n == size else { return nil }
    dst.count = size
    return dst
}

/// Block flags in stream order ("R" suffix = raw block), for the manifest.
func blockFlags(_ rav: Data) -> String {
    var out: [String] = []
    let b = [UInt8](rav)
    var h = 8
    func le32(_ i: Int) -> UInt32 { UInt32(b[i]) | UInt32(b[i + 1]) << 8 | UInt32(b[i + 2]) << 16 | UInt32(b[i + 3]) << 24 }
    while h + 4 <= b.count {
        let w = le32(h)
        if w < 0x1000 { break }
        out.append(String(format: "%03x", w & 0xFFF))
        h += 4 + Int(w >> 12)
    }
    return out.isEmpty ? "-" : out.joined(separator: ",")
}

struct RNG {
    var s: UInt64
    mutating func next() -> UInt64 {
        s &+= 0x9E37_79B9_7F4A_7C15
        var z = s
        z = (z ^ (z >> 30)) &* 0xBF58_476D_1CE4_E5B9
        z = (z ^ (z >> 27)) &* 0x94D0_49BB_1331_11EB
        return z ^ (z >> 31)
    }
    mutating func below(_ n: Int) -> Int { Int(next() % UInt64(n)) }
    mutating func bytes(_ n: Int) -> [UInt8] { (0..<n).map { _ in UInt8(truncatingIfNeeded: next()) } }
}

func vocabulary(_ r: inout RNG, _ n: Int) -> [String] {
    let syl = ["ra", "ven", "mesh", "ar", "chi", "ve", "lo", "tor", "ex", "pre", "ss", "ion",
               "the", "and", "of", "in", "news", "sto", "ry", "pa", "ge", "ti", "me", "da", "ta"]
    return (0..<n).map { _ in (0..<(1 + r.below(3))).map { _ in syl[r.below(syl.count)] }.joined() }
}

func words(_ n: Int, seed: UInt64) -> [UInt8] {
    var r = RNG(s: seed)
    let v = vocabulary(&r, 400)
    var s = ""
    while s.utf8.count < n {
        // Zipf-ish word choice: low indices far more common.
        let i = min(v.count - 1, Int(Double(v.count) * pow(Double(r.below(10_000)) / 10_000, 3)))
        s += v[i]
        s += r.below(12) == 0 ? ". " : (r.below(40) == 0 ? "\n" : " ")
    }
    return Array(s.utf8.prefix(n))
}

func html(_ n: Int, seed: UInt64) -> [UInt8] {
    var r = RNG(s: seed)
    let v = vocabulary(&r, 600)
    var s = "<!DOCTYPE html><html><head><meta charset=\"utf-8\"><style>.ak-body{margin:0 auto;max-width:42em}</style></head><body><article class=\"ak-article\">\n"
    var para = 0
    while s.utf8.count < n {
        para += 1
        s += "<p class=\"ak-para\" data-index=\"\(para)\">"
        for _ in 0..<(20 + r.below(60)) {
            let i = min(v.count - 1, Int(Double(v.count) * pow(Double(r.below(10_000)) / 10_000, 2.5)))
            if r.below(30) == 0 {
                s += "<a href=\"https://example.com/section/\(r.below(500))/\(v[i])\">\(v[i])</a> "
            } else {
                s += v[i] + (r.below(14) == 0 ? ", " : " ")
            }
        }
        s += "</p>\n"
        if r.below(9) == 0 { s += "<figure class=\"ak-figure\"><figcaption>\(v[r.below(v.count)]) \(v[r.below(v.count)])</figcaption></figure>\n" }
    }
    return Array(s.utf8.prefix(n))
}

/// A real binary plist shaped like a deep-archive webarchive.
func webarchivePlist(_ htmlBytes: Int, seed: UInt64) -> [UInt8] {
    var r = RNG(s: seed)
    let main: [String: Any] = [
        "WebResourceData": Data(html(htmlBytes, seed: seed)),
        "WebResourceMIMEType": "text/html",
        "WebResourceTextEncodingName": "UTF-8",
        "WebResourceURL": "https://example.com/article/\(r.below(100_000))",
        "WebResourceFrameName": "",
    ]
    let enrichment = "{\"summary\":\"" + String(decoding: words(3000, seed: seed ^ 1), as: UTF8.self)
        .replacingOccurrences(of: "\n", with: " ") + "\",\"topics\":[\"a\",\"b\",\"c\"],\"version\":3}"
    let subs: [[String: Any]] = [
        ["WebResourceData": Data(enrichment.utf8), "WebResourceMIMEType": "application/json",
         "WebResourceURL": "x-ak-meta://article/enrichment.json"],
        ["WebResourceData": Data(html(6000, seed: seed ^ 2)), "WebResourceMIMEType": "text/css",
         "WebResourceURL": "https://example.com/static/site.css"],
    ]
    let pl: [String: Any] = ["WebMainResource": main, "WebSubresources": subs]
    return [UInt8](try! PropertyListSerialization.data(fromPropertyList: pl, format: .binary, options: 0))
}

func le32(_ v: UInt32) -> [UInt8] { [UInt8(v & 0xFF), UInt8(v >> 8 & 0xFF), UInt8(v >> 16 & 0xFF), UInt8(v >> 24)] }

/// Synthetic AArch64 text: BL / ADRP to a few shared targets, RETs, filler ALU ops.
func arm64Code(_ n: Int, seed: UInt64) -> [UInt8] {
    var r = RNG(s: seed)
    let targets = (0..<12).map { _ in r.below(n / 4) }
    var out: [UInt8] = []
    var i = 0
    while out.count < n {
        let k = r.below(10)
        var w: UInt32
        switch k {
        case 0, 1, 2:
            let delta = targets[r.below(targets.count)] - i
            w = 0x9400_0000 | (UInt32(bitPattern: Int32(delta)) & 0x03FF_FFFF)
        case 3:
            let page = Int32(targets[r.below(targets.count)] / 1024) - Int32(i / 1024)
            let imm = UInt32(bitPattern: page) & 0x1F_FFFF
            w = 0x9000_0000 | ((imm & 3) << 29) | ((imm >> 2) << 5) | UInt32(r.below(29))
        case 4:
            w = 0xD65F_03C0  // RET
        default:
            w = 0x8B00_0000 | (UInt32(r.below(32)) << 16) | (UInt32(r.below(32)) << 5) | UInt32(r.below(32))
        }
        out += le32(w)
        i += 1
    }
    return Array(out.prefix(n))
}

/// Synthetic x86-64 text: CALL/JMP rel32 to shared targets between filler bytes.
func x86Code(_ n: Int, seed: UInt64) -> [UInt8] {
    var r = RNG(s: seed)
    let targets = (0..<10).map { _ in r.below(n) }
    var out: [UInt8] = []
    while out.count < n {
        if r.below(3) == 0 {
            let p = out.count
            let rel = Int32(targets[r.below(targets.count)] - (p + 5))
            out.append(r.below(4) == 0 ? 0xE9 : 0xE8)
            out += le32(UInt32(bitPattern: rel))
        } else {
            for _ in 0..<(2 + r.below(6)) {
                var b = UInt8(truncatingIfNeeded: r.next())
                if b & 0xFE == 0xE8 { b = 0x90 }
                out.append(b)
            }
        }
    }
    return Array(out.prefix(n))
}

func repeatPattern(_ unit: [UInt8], _ n: Int) -> [UInt8] {
    var out: [UInt8] = []
    out.reserveCapacity(n)
    while out.count < n { out += unit }
    return Array(out.prefix(n))
}

// MARK: - vector set

var vectors: [(String, [UInt8])] = []
func add(_ name: String, _ bytes: [UInt8]) { vectors.append((name, bytes)) }

var rng = RNG(s: 940)
add("empty", [])
add("one-byte", [0x41])
add("two-bytes", [0x00, 0xFF])
add("text-17", words(17, seed: 1))
add("text-63", words(63, seed: 2))
add("text-64", words(64, seed: 3))
add("text-65", words(65, seed: 4))
add("text-100", words(100, seed: 5))
add("text-1k", words(1000, seed: 6))
add("zeros-1k", [UInt8](repeating: 0, count: 1000))
add("period-3-5k", repeatPattern(Array("abc".utf8), 5000))
add("period-13-20k", repeatPattern(Array("0123456789abc".utf8), 20000))
add("random-4k", rng.bytes(4096))
add("html-8k", html(8 * 1024, seed: 7))
add("html-64k", html(64 * 1024, seed: 8))
add("html-200k", html(200 * 1024, seed: 9))
add("plist-deep-like-20k", webarchivePlist(14_000, seed: 10))
add("plist-deep-like-60k", webarchivePlist(50_000, seed: 11))
add("block-exact-524288", html(524_288, seed: 12))
add("block-plus1-524289", html(524_289, seed: 13))
add("block-minus1-524287", html(524_287, seed: 14))
add("three-blocks-1300k", html(1_300_000, seed: 15))
add("zeros-1200k", [UInt8](repeating: 0, count: 1_200_000))
add("random-600k", rng.bytes(600_000))
do {  // text, then incompressible, then text again: raw block between coded ones
    var m = html(300_000, seed: 16)
    m += rng.bytes(560_000)
    m += html(200_000, seed: 17)
    add("mixed-coded-raw-coded", m)
}
do {  // class-3 distance (~230 KB back)
    let r1 = rng.bytes(32_768)
    add("far-class3", r1 + words(200_000, seed: 18) + r1)
}
do {  // class-4 distance (~1.1 MB back, crosses two block boundaries)
    let r2 = rng.bytes(65_536)
    add("far-class4", r2 + words(1_100_000, seed: 19) + r2)
}
add("arm64-256k", arm64Code(256 * 1024, seed: 20))
add("arm64-shift1-256k", [0x5A] + arm64Code(256 * 1024 - 1, seed: 21))
add("arm64-700k", arm64Code(700_000, seed: 22))
add("x86-128k", x86Code(128 * 1024, seed: 23))
add("arm64-x86-mixed-200k", arm64Code(100_000, seed: 24) + x86Code(100_000, seed: 25))

// Optional local-only deep-archive vectors from real saved articles.
func deepCopy(_ path: String) -> [UInt8]? {
    guard let raw = FileManager.default.contents(atPath: path),
          var plist = (try? PropertyListSerialization.propertyList(from: raw, format: nil)) as? [String: Any],
          var main = plist["WebMainResource"] as? [String: Any],
          let mainData = main["WebResourceData"] as? Data else { return nil }
    let ns = NSMutableString(string: String(decoding: mainData, as: UTF8.self))
    for pat in ["<img\\b[^>]*>", "<source\\b[^>]*>"] {
        let re = try! NSRegularExpression(pattern: pat, options: [.caseInsensitive])
        re.replaceMatches(in: ns, range: NSRange(location: 0, length: ns.length), withTemplate: "")
    }
    let subs = ((plist["WebSubresources"] as? [[String: Any]]) ?? []).filter { s in
        let u = (s["WebResourceURL"] as? String) ?? ""
        let mime = ((s["WebResourceMIMEType"] as? String) ?? "").lowercased()
        return !mime.hasPrefix("image/") && !mime.hasPrefix("video/") &&
            (u.contains("enrichment.json") || u.contains("publisher.json") || u.contains("translation") ||
             mime.contains("css") || mime.contains("font"))
    }
    main["WebResourceData"] = Data((ns as String).utf8)
    plist["WebMainResource"] = main
    if subs.isEmpty { plist.removeValue(forKey: "WebSubresources") } else { plist["WebSubresources"] = subs }
    return (try? PropertyListSerialization.data(fromPropertyList: plist, format: .binary, options: 0)).map { [UInt8]($0) }
}

var args = Array(CommandLine.arguments.dropFirst())
guard let outDir = args.first else {
    FileHandle.standardError.write("usage: gen_vectors <outdir> [--raw] [--webarchive-deep <file>...]\n".data(using: .utf8)!)
    exit(2)
}
args.removeFirst()
let writeRaw = args.contains("--raw")
if let i = args.firstIndex(of: "--webarchive-deep") {
    for (n, path) in args[(i + 1)...].enumerated() {
        if let d = deepCopy(path) { add(String(format: "deep-%02d", n), d) }
        else { FileHandle.standardError.write("skip deep input \(n)\n".data(using: .utf8)!) }
    }
}

try FileManager.default.createDirectory(atPath: outDir, withIntermediateDirectories: true)
var manifest = ["# name\traw_len\traw_sha256\trav_len\tblock_flags"]
var failures = 0
for (name, bytes) in vectors {
    let raw = Data(bytes)
    let rav = appleEncode(raw)
    if appleDecode(rav, size: raw.count) != raw { failures += 1; print("APPLE ROUND-TRIP FAIL \(name)") }
    try rav.write(to: URL(fileURLWithPath: "\(outDir)/\(name).rav"))
    if writeRaw { try raw.write(to: URL(fileURLWithPath: "\(outDir)/\(name).raw")) }
    let sha = SHA256.hash(data: raw).map { String(format: "%02x", $0) }.joined()
    manifest.append("\(name)\t\(raw.count)\t\(sha)\t\(rav.count)\t\(blockFlags(rav))")
}
try (manifest.joined(separator: "\n") + "\n").write(toFile: "\(outDir)/manifest.tsv", atomically: true, encoding: .utf8)
print("vectors \(vectors.count) apple-roundtrip-fail \(failures)")
exit(failures == 0 ? 0 : 1)
