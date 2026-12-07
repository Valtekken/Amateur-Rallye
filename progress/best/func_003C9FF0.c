extern s32 func_00405E90(s32*,s32,s32,s32*,s32,s32*,s32,s32,s32);
extern s32 D_0049B980;
extern s32 D_0049B9D0;
extern s32 D_0049BBC0;

s32 func_003C9FF0(void) {
    u8 *base = (u8 *)&D_0049B9D0;
    u8 *p;
    s32 n = 3;
    s32 r;
    p = base + 0x84;
    do {
        *(s32 *)(p - 0x74) = 0;
        n--;
        *(s32 *)(p - 0x6C) = 0;
        *(s32 *)(p - 0x70) = 0;
        *(s32 *)(p - 4) = 0;
        *(s32 *)(p + 4) = 0;
        *(s32 *)(p + 0) = 0;
        p += 0x1C;
    } while (n >= 0);
    *(s32 *)&D_0049BBC0 = 0x10;
    *(s32 *)((u8 *)&D_0049BBC0 + 0x10) = 0;
    r = func_00405E90(&D_0049B980, 1, 0, (s32 *)&D_0049BBC0, 0x80, (s32 *)&D_0049BBC0, 0x80, 0, 0);
    if (r < 0) return 0;
    return *(s32 *)((u8 *)&D_0049BBC0 + 0xC);
}
