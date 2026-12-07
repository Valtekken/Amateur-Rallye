extern s32 func_0021E9C0(s32, void *);
extern s32 func_0021F4B0(void);

s32 func_00172BE8(void *arg0, s32 arg1) {
    s32 n = (*(s32 *)((char *)arg0 + 0x18) - *(s32 *)((char *)arg0 + 0x14)) >> 2;
    s32 i;
    for (i = 0; i < n; i++) {
        s32 off = i << 2;
        void *v = *(void **)(*(s32 *)((char *)arg0 + 0x14) + off);
        if (*(s32 *)((char *)v + 0x20) == 0) {
            *(s32 *)((char *)v + 0x20) = func_0021E9C0(func_0021F4B0(), (char *)v + 0x1C);
        }
        if (*(s32 *)((char *)v + 0x20) == arg1) {
            return *(s32 *)(*(s32 *)((char *)arg0 + 0x14) + off);
        }
    }
    return 0;
}
