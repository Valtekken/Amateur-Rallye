typedef struct Entry { s32 w[7]; } Entry;
extern Entry D_0049B9D0[][4];
extern void *func_003CA3B0(s32 a, s32 b);
s32 func_003CA590(s32 a, s32 b, s32 c) {
    if (D_0049B9D0[a][b].w[4] == 0) return 0;
    void *p = func_003CA3B0(a, b);
    *(u8 *)((char *)p + 0x71) = c;
    return 1;
}
