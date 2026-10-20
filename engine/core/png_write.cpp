#include "png_write.h"
#include <vector>

namespace crab {

static u32 crc_table[256];
static void crc_init() {
    for (u32 n = 0; n < 256; n++) {
        u32 c = n;
        for (int k = 0; k < 8; k++) c = (c & 1) ? 0xEDB88320u ^ (c >> 1) : c >> 1;
        crc_table[n] = c;
    }
}
static u32 crc(const u8* b, size_t n, u32 c = 0xFFFFFFFFu) {
    for (size_t i = 0; i < n; i++) c = crc_table[(c ^ b[i]) & 0xFF] ^ (c >> 8);
    return c;
}
static void put32(std::vector<u8>& v, u32 x) {
    v.push_back((u8)(x >> 24)); v.push_back((u8)(x >> 16)); v.push_back((u8)(x >> 8)); v.push_back((u8)x);
}
static void chunk(FILE* f, const char* type, const std::vector<u8>& data) {
    std::vector<u8> b;
    put32(b, (u32)data.size());
    b.insert(b.end(), type, type + 4);
    b.insert(b.end(), data.begin(), data.end());
    u32 c = crc(&b[4], b.size() - 4) ^ 0xFFFFFFFFu;
    put32(b, c);
    fwrite(&b[0], 1, b.size(), f);
}

bool png_write(const char* path, const u8* rgba, int w, int h) {
    crc_init();
    FILE* f = fopen(path, "wb");
    if (!f) return false;
    static const u8 sig[8] = { 137, 80, 78, 71, 13, 10, 26, 10 };
    fwrite(sig, 1, 8, f);
    std::vector<u8> ihdr;
    put32(ihdr, (u32)w); put32(ihdr, (u32)h);
    ihdr.push_back(8); ihdr.push_back(6); ihdr.push_back(0); ihdr.push_back(0); ihdr.push_back(0);
    chunk(f, "IHDR", ihdr);
    // raw scanlines with filter byte 0
    std::vector<u8> raw;
    raw.reserve((size_t)(w * 4 + 1) * h);
    for (int y = 0; y < h; ++y) {
        raw.push_back(0);
        raw.insert(raw.end(), rgba + (size_t)y * w * 4, rgba + (size_t)(y + 1) * w * 4);
    }
    std::vector<u8> z;
    z.push_back(0x78); z.push_back(0x01);
    size_t pos = 0;
    u32 a = 1, b = 0;
    for (size_t i = 0; i < raw.size(); ++i) { a = (a + raw[i]) % 65521; b = (b + a) % 65521; }
    while (pos < raw.size()) {
        size_t n = raw.size() - pos;
        if (n > 65535) n = 65535;
        z.push_back(pos + n == raw.size() ? 1 : 0);
        z.push_back((u8)n); z.push_back((u8)(n >> 8));
        z.push_back((u8)~n); z.push_back((u8)(~n >> 8));
        z.insert(z.end(), raw.begin() + pos, raw.begin() + pos + n);
        pos += n;
    }
    put32(z, (b << 16) | a);
    chunk(f, "IDAT", z);
    chunk(f, "IEND", std::vector<u8>());
    fclose(f);
    return true;
}

} // namespace crab
