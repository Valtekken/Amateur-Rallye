extern s32 D_0049BBC0[];
extern s32 D_0049B980[];
extern s32 D_00436150;
extern s32 func_00405E90(s32*,s32,s32,s32*,s32,s32*,s32,s32,s32);

s32 func_003CA090(void) {
    s32 r;
    D_0049BBC0[0] = 0xF;
    if (func_00405E90(D_0049B980, 1, 0, D_0049BBC0, 0x80, D_0049BBC0, 0x80, 0, 0) < 0) {
        return 0;
    }
    r = D_0049BBC0[3];
    if (r == 1) {
        D_00436150 = 0;
    }
    return r;
}
