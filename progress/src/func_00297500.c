extern s32 *D_00426840;
extern s32 *D_002AD408(s32);

s32 *func_00297500(void) {
    s32 *p;
    if (!D_00426840) {
        p = D_002AD408(4);
        D_00426840 = p;
        *p = 0;
    }
    return D_00426840;
}
