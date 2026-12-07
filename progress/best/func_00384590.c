void *func_00384590(void *arg0) {
    void **slot = (void **)arg0;
    void *cur = *slot;
    void *nxt = *(void **)cur;
    *slot = nxt;
    if (nxt != NULL) {
        return arg0;
    }
    void *table = slot[1];
    s16 key = *(s16 *)((u8 *)cur + 4);
    void *tp = (u8 *)table + 4;
    s32 *start = *(s32 **)tp;
    s32 *end = *(s32 **)((u8 *)tp + 4);
    s32 count = (s32)((u8 *)end - (u8 *)start) >> 2;
    s32 i = ((s32)((u32)key % (u32)count)) + 1;
    if ((u32)i >= (u32)count) {
        return arg0;
    }
    do {
        s32 *s = *(s32 **)tp;
        void *entry = (void *)s[i];
        *slot = entry;
        if (entry != NULL) {
            return arg0;
        }
        i++;
        s32 *e = *(s32 **)((u8 *)tp + 4);
        s = *(s32 **)tp;
        count = (s32)((u8 *)e - (u8 *)s) >> 2;
    } while ((u32)i < (u32)count);
    return arg0;
}
