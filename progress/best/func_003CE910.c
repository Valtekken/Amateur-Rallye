s8 *func_003CE910(s8 **arg0, s8 arg1, u32 arg2) {
    s8 *t0 = *arg0;
    s32 len = *(s32 *)(t0 - 0x10);
    s8 v1 = arg1;
    volatile s8 saved = arg1;
    s32 i;

    if (len == 0) return (s8 *)-1;
    i = len - 1;
    if ((u32)arg2 < (u32)i) i = arg2;
    i = i + 1;
    if (i == 0) return (s8 *)-1;
    i = i - 1;
    for (;;) {
        if (t0[i] != v1) return t0 + i;
        if (i == 0) return (s8 *)-1;
        i = i - 1;
    }
    (void)saved;
}
