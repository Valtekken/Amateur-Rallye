void func_00200460(void *arg0, f32 fparg0) {
    f32 neg = -fparg0;
    f32 *b = (f32 *)((char *)arg0 + 0xB0);
    f32 *c = (f32 *)((char *)arg0 + 0xC0);
    f32 b0 = b[0];
    f32 b1 = b[1];
    f32 b2 = b[2];
    f32 t0, t1, t2;
    volatile s32 sp0;
    volatile s32 sp4;
    volatile f32 sp8;
    volatile s32 spC;
    volatile f32 sp10;
    volatile f32 sp14;
    volatile f32 sp18;
    sp0 = 0;
    sp4 = 0;
    t0 = b0 * neg;
    t1 = b1 * neg;
    t2 = b2 * neg;
    sp8 = neg;
    sp10 = t0;
    sp14 = t1;
    sp18 = t2;
    c[0] += t0;
    c[1] += t1;
    c[2] += t2;
}
