typedef struct {
    u8 pad48[0x48];
    s32 f48, f4C;
    u8 pad50[0x10];
    s32 f60;
    u8 pad64[0x24];
    s32 f88;
    s32 f8C;
    u8 pad90[4];
    s32 f94;
    u8 pad98[0x18];
    s32 fB0;
    u8 padB4[0x24];
    s32 fD8;
    u8 padDC[0x24];
    s32 f100;
    u8 pad104[0x24];
    s32 f128;
    u8 pad12C[0x24];
    s32 f150;
    u8 pad154[0x64];
    s32 f1B8;
} S;

typedef struct { s32 a, b; u8 pad[0x20]; } Entry;
typedef struct { u64 f[0x98/8]; } G760;
typedef struct { u64 f[3]; } G7F8;
typedef struct { s32 w[9]; } G288;
typedef struct { u64 f[2]; } GAA0;

extern G760 D_004A8760;
extern G7F8 D_004A87F8;
extern G288 D_0042EA88;
extern GAA0 D_0042EAA0;

void func_003C5EB0(S *arg0, s32 arg1, s32 **arg2) {
    s32 sp[6];
    s32 i, n, idx, v;
    s64 v1, v2;
    Entry *e;

    D_004A8760.f[0] = 0;
    D_004A8760.f[1] = 0;
    D_004A8760.f[0] = ((D_004A8760.f[0] & 0xFFFFFFFFFFFF8000ULL) | 0x800AULL) & 0x0FFFFFFFFFFFFFFFULL | (0x8000ULL << 45);
    D_004A8760.f[1] = (D_004A8760.f[1] & 0xFFFFFFFFFFFFFFF0ULL) | 0xE;
    D_004A8760.f[3] = 0x49;
    D_004A8760.f[5] = 0x3B;
    D_004A8760.f[7] = 0x42;
    D_004A8760.f[6] = 0x44;
    D_004A8760.f[9] = 0x4A;
    D_004A8760.f[11] = 0x47;
    D_004A8760.f[10] = 0x50000;
    D_004A8760.f[13] = 8;
    D_004A8760.f[15] = 6;
    D_004A8760.f[2] = 0;
    D_004A8760.f[4] = 0;
    D_004A8760.f[8] = 0;
    D_004A8760.f[12] = 0;
    D_004A8760.f[17] = 0x14;

    v = arg1 + *arg2;
    D_004A8760.f[14] = (u64)(u32)v | ((u64)(s64)arg0->f60 << 14) | ((u64)(s64)arg0->f48 << 26) | ((u64)(s64)arg0->f4C << 30) | (0x8000ULL << 19);

    n = arg0->f1B8 - 1;
    if (n < 6) {
        D_004A8760.f[16] = ((u64)(u32)(n << 2)) | 0x161;
    } else {
        D_004A8760.f[16] = 0x179;
    }

    if (arg0->f1B8 > 1) {
        i = arg0->f1B8 - 1;
        e = (Entry*)((char*)arg0 + 0x8C);
        do {
            i--;
            sp[i] = arg1 + arg2[e->b][0] + e->a;
            e++;
        } while (i != 0);
    }

    D_004A87F8.f[0] = 0x34;
    D_004A87F8.f[2] = 0x36;

    v1 = (u64)(u32)sp[0] | ((u64)(u32)sp[1] >> 12) | ((u64)(s64)arg0->f88 << 14) | ((u64)(s64)arg0->fB0 << 34) | ((u64)(s64)sp[2] << 40) | ((u64)(s64)arg0->fD8 << 54);
    D_004A87F8.f[1] = v1;
    D_004A8760.f[18] = v1 & 0xFFFF7FFFULL;

    v2 = (u64)(u32)sp[3] | ((u64)(s64)arg0->f100 << 14) | ((u64)(u32)sp[4] << 20) | ((u64)(s64)arg0->f128 << 34) | ((u64)(u32)sp[5] << 40) | ((u64)(s64)arg0->f150 << 54);
    D_004A87F8.f[1] = v2;

    D_0042EA88.w[0] = 0;
    D_0042EA88.w[1] = arg1 + *arg2;
    D_0042EA88.w[2] = arg0->f60;
    D_0042EA88.w[3] = arg0->f48;
    D_0042EA88.w[4] = arg0->f4C;
    n = arg0->f1B8 - 1;
    D_0042EA88.w[5] = (n <= 5) ? n : 6;

    D_0042EAA0.f[0] = v1;
    D_0042EA88.w[8] = (s32)v2;
}
