extern s32 *D_00426290;
extern s32 *D_002AD408(s32);

s32 *func_001D21D8(void) {
    volatile char pad[0x10];
    if (D_00426290 == 0) {
        s32 *p = D_002AD408(0x10);
        D_00426290 = p;
        p[1] = 0;
        p[2] = 0;
        p[3] = 0;
        p[0] = 0;
    }
    return D_00426290;
}
