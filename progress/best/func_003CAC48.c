extern u8 D_0049B9D0[];
extern void *func_003CA3B0(s32, s32);

s64 func_003CAC48(s32 arg0, s32 arg1) {
    u8 *base = D_0049B9D0;
    u8 *p;
    if (*(s32 *)(base + arg0 * 112 + arg1 * 28 + 0x10) == 0) {
        return 0;
    }
    p = (u8 *)func_003CA3B0(arg0, arg1);
    if (p[0x72] != 1) {
        return 0;
    }
    if (p[0x64] < 2) {
        return 0;
    }
    if (p[0x66] < 2) {
        return 0;
    }
    return (s64)(s32)((s64)p[0x79] + (s64)p[0x7A] * 256 + (s64)p[0x7B] * 65536 + (s64)p[0x7C] * 16777216);
}
