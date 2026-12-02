extern s32 D_00428860;
extern s32 D_002AD408(s32);
extern s32 func_002B5D78(s32);

s32 func_002B62E0(void) {
    if (D_00428860 == 0) {
        D_00428860 = func_002B5D78(D_002AD408(0x58));
    }
    return D_00428860;
}
