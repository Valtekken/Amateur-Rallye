extern s32 func_003D1388(s32, void *);

u32 func_003A03B8(register s32 a, register s32 b, register u32 c, register u32 d) {
    register s32 t1, t2;
    volatile s8 sp0;
    t1 = b << 24;
    t2 = t1 >> 24;
    sp0 = t2;
    while (c < d) {
        if (func_003D1388(a + c, &sp0) != 0)
            return c;
        c++;
    }
    return 0xFFFFFFFFU;
}
