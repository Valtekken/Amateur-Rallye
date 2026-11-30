extern s64 func_002AD350(void);
extern s32 func_002AC4B0(s64, s64);
extern s32 func_002ABF88(s64, s64);
extern s32 func_002AC650(s64);
extern s32 func_0040C758(u64);
extern s32 func_002ABEC8(s32, s32);
extern s32 func_002ABF20(s64, s64);

s64 func_0040C660(void) {
    volatile u8 pad[0x10];
    s64 sv, t = func_002AD350();
    s32 r;
    s64 z = 0;

    if (func_002AC4B0(t, z) < 0) return 0;
    sv = func_002ABF88(t, (s64)0xF7C0 << 46);
    sv = (s64)func_002AC650(sv) << 32;
    if (sv >= 0) {
        r = func_0040C758(sv);
    } else {
        u64 y = (sv & 1) | ((u64)sv >> 1);
        r = func_0040C758(y);
        r = func_002ABEC8(r, r);
    }
    t = func_002ABF20(t, r);
    if (func_002AC4B0(t, z) < 0)
        sv -= (u32)func_002AC650(func_002ABF20(z, t));
    else
        sv += (u32)func_002AC650(t);
    return sv;
}
