typedef struct Entry { s32 w[7]; } Entry;
extern Entry D_0049B9D0[][4];
extern u8 *func_003CA3B0(s32, s32);

s32 func_003CAC48(s32 a, s32 b) {
    u8 *p;
    s64 x;
    s64 y;
    if (!((Entry *)((char *)D_0049B9D0 + a * 0x70 + b * 0x1C))->w[4]) {
        return 0;
    }
    p = func_003CA3B0(a, b);
    if (p[0x72] != 1) {
        return 0;
    }
    if (p[0x64] < 2) {
        return 0;
    }
    if (p[0x66] < 2) {
        return 0;
    }
    x = (s64)p[0x79];
    x = x + ((s64)p[0x7C] << 24);
    y = (s64)p[0x7B] << 16;
    y = y + ((s64)p[0x7A] << 8);
    return (s32)(x + y);
}
