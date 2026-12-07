extern s32 func_00241060(void *, s32);

s32 func_00240BF0(void *arg0) {
    s32 n = (*(s32 *)((u8 *)arg0 + 0x10) - *(s32 *)((u8 *)arg0 + 0xC)) >> 2;
    s32 i;
    u8 *base;
    for (i = 0; i < n; i++) {
        void *elem;
        s32 b;
        base = *(u8 **)((u8 *)arg0 + 0xC);
        elem = *(void **)(base + (i << 2));
        b = *(s32 *)((u8 *)elem + 0x1C);
        if (func_00241060(arg0, *(s32 *)((u8 *)elem + 0x18)) == 0) return 0;
        if (func_00241060(arg0, b) == 0) return 0;
    }
    return 1;
}
