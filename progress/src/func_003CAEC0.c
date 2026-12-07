typedef struct { s32 a, b, c; } __attribute__((packed)) S12;
extern s32 D_0049B980[];
extern s32 D_0049BBC0[];
extern s32 func_00405E90(s32*, s32, s32, s32*, s32, s32*, s32, s32, s32);
extern s32 func_003CA590(s32, s32, s32);

s32 func_003CAEC0(s32 arg0, s32 arg1, void *arg2) {
    u8 *s = (u8 *)&D_0049BBC0;
    s32 *sp = (s32 *)s;
    sp[0] = 0xB;
    sp[1] = arg0;
    sp[2] = arg1;
    *(S12 *)(s + 0xC) = *(S12 *)arg2;
    if (func_00405E90(D_0049B980, 1, 0, sp, 0x80, sp, 0x80, 0, 0) < 0) {
        return 0;
    }
    if (*(s32 *)(s + 0x1C) == 1) {
        func_003CA590(arg0, arg1, 2);
    }
    return *(s32 *)(s + 0x1C);
}
