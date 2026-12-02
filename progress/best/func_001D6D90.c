extern void func_001D87D8(void *, void *, void *);

s32 func_001D6D90(void *arg0, s32 arg1) {
    void *v = *(void **)((u8 *)arg0 + 4);
    s32 *end = *(s32 **)((u8 *)v + 4);
    s32 *begin = *(s32 **)((u8 *)v + 0);
    if ((u32)(end - begin) < 7U) {
        s32 *cap = *(s32 **)((u8 *)v + 8);
        if (end != cap) {
            if (end != 0) {
                *end = arg1;
            }
            {
                s32 *e2 = *(s32 **)((u8 *)v + 4);
                *(s32 **)((u8 *)v + 4) = e2 + 1;
            }
        } else {
            func_001D87D8(v, end, &arg1);
        }
        return 1;
    }
    return 0;
}
