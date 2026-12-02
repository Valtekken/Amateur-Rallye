extern s32 func_003A03B8(s32, s8, s32, s32);
extern s32 func_003A3CC8(s32);
extern s8 *func_003A4508(s32);

u32 func_003A0490(register s32 a, s32 b, u32 c, s32 d) {
    s32 spC;
    if (func_003A3CC8(a) == 0) return 0xFFFFFFFFu;
    spC = func_003A3CC8(a) - 1;
    if ((u32)spC > c) spC = (s32)c;
    spC++;
    while (spC--) {
        if (func_003A03B8(b, *(s8 *)(func_003A4508(a) + spC), 0, d) != 0xFFFFFFFFu)
            return (u32)spC;
    }
    return 0xFFFFFFFFu;
}
