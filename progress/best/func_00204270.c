s32 func_00204270(void *arg0, s32 arg1) {
    char *base = *(char **)((char *)arg0 + 0);
    char *end = *(char **)((char *)arg0 + 4);
    f32 maxv = 0.0f;
    s32 count = (s32)((u32)((s32)end - (s32)base) * 0xAAAAAAABu) >> 2;
    s32 idx = arg1;
    s32 i = arg1;
    if (arg1 < count) {
        s32 off = arg1 << 2;
        char *p = base + arg1 * 12;
        do {
            f32 *row = *(f32 **)p;
            f32 v = __builtin_fabsf(*(f32 *)((char *)row + off));
            if (maxv < v) {
                maxv = v;
                idx = i;
            }
            i++;
            p += 12;
        } while (i < count);
    }
    return idx;
}
