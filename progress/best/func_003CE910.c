s32 func_003CE910(void **arg0, s8 arg1, u32 arg2) {
    s8 *t0 = *arg0;
    s32 len = *(s32 *)(t0 - 0x10);
    s8 v1 = arg1;
    s32 a3;

    if (len == 0) return -1;
    a3 = len - 1;
    if ((u32)arg2 < (u32)a3) a3 = arg2;
    a3++;
    if (a3 == 0) return -1;
    a3--;

    while (1) {
        if (t0[a3] != v1) return a3;
        if (a3 == 0) return -1;
        a3--;
    }
}
