/* identical to func_001C6D18 (matched), with its names changed by decompdecomp */
typedef struct { f32 f[12]; s32 x, y; } S_38;

static inline void cp38(S_38 *d, S_38 *s) {
    char *x = (char *)s + 0x24;
    char *y = (char *)d + 0x24;
    *(f32 *)(y - 0x24) = *(f32 *)(x - 0x24);
    *(f32 *)(y - 0x20) = *(f32 *)(x - 0x20);
    *(f32 *)(y - 0x1c) = *(f32 *)(x - 0x1c);
    *(f32 *)(y - 0x18) = *(f32 *)(x - 0x18);
    *(f32 *)(y - 0x14) = *(f32 *)(x - 0x14);
    *(f32 *)(y - 0x10) = *(f32 *)(x - 0x10);
    *(f32 *)(y - 0xc) = *(f32 *)(x - 0xc);
    *(f32 *)(y - 0x8) = *(f32 *)(x - 0x8);
    *(f32 *)(y - 0x4) = *(f32 *)(x - 0x4);
    *(f32 *)(y + 0x0) = *(f32 *)(x + 0x0);
    *(f32 *)(y + 0x4) = *(f32 *)(x + 0x4);
    *(f32 *)(y + 0x8) = *(f32 *)(x + 0x8);
    *(s32 *)(y + 0xc) = *(s32 *)(x + 0xc);
    *(s32 *)(y + 0x10) = *(s32 *)(x + 0x10);
}

S_38 *func_00274688(S_38 *a, S_38 *b, S_38 *c) {
    while (a != b) {
        if (c) cp38(c, a);
        a++;
        c++;
    }
    return c;
}
