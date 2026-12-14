s32 func_00240940(void *arg0, s32 dummy) {
    s32 *begin = *(s32 **)arg0;
    s32 var6 = 0;
    s32 *end = *(s32 *)((u8 *)arg0 + 4);
    s32 var8 = 0;
    s32 n = ((s32)end - (s32)begin) >> 2;
    s32 i = 0;
    int z = 0;
    if (n > z) {
        s32 *p = begin;
        do {
            s32 *q = (s32 *)*p;
            s32 val = *(s32 *)((u8 *)q + 4);
            if (val == -1) var8++;
            else if ((val ^ 1) == 0) var6++;
            i++;
            if (var6 && var8) return 1;
            p++;
        } while (i < n);
    }
    return 0;
}
