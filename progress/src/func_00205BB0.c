extern s32 *D_00426570;
extern s32 *D_002AD408(s32);

s32 *func_00205BB0(void) {
    volatile char pad[0x10];
    if (D_00426570 == 0) {
        s32 *p = D_002AD408(0xC);
        D_00426570 = p;
        p[0] = 0;
        p[1] = 0;
        p[2] = 0;
    }
    return D_00426570;
}
