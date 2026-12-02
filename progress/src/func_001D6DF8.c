s32 func_001D6DF8(void *arg0, u32 arg1) {
    u8 *p = (u8 *)arg0;
    void *v = *(void **)(p + 4);
    u8 *begin = *(u8 **)((u8 *)v + 0);
    u8 *end = *(u8 **)((u8 *)v + 4);
    if (begin == end) {
        return *(s32 *)(p + 0xC);
    }
    s32 count = (end - begin) >> 2;
    if (arg1 < (u32)count && (s32)arg1 >= 0) {
        return *(s32 *)(begin + (arg1 << 2));
    }
    return *(s32 *)(p + 0xC);
}
