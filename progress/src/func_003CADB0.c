typedef struct { s32 w[7]; } Entry;
extern Entry D_0049B9D0[][4];
extern s32 func_003CAC48(s32, s32);

s32 func_003CADB0(s32 a, s32 b) {
    if (!D_0049B9D0[a][b].w[4])
        return 0;
    return func_003CAC48(a, b) == 0x3FFFF;
}
