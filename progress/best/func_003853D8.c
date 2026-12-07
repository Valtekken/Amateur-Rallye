s32 func_003853D8(void *arg0) {
    s32 *start = *(s32 **)((u8 *)arg0);
    s32 *end = *(s32 **)((u8 *)arg0 + 4);
    s32 count = (s32)((u8 *)end - (u8 *)start) * 0x38E38E39 >> 3;
    if (count <= 0) {
        return 0;
    }
    s32 max_val = start[8];
    s32 min_val = max_val;
    s32 *p = start;
    s32 *q = end;
    if (p != q) {
        s32 *r = p + 8;
        s32 i = 2;
        do {
            s32 v = *r;
            if (max_val < v) max_val = v;
            if (v < min_val) min_val = v;
            i--;
            r += 2;
            if (i >= 0) continue;
            p += 18;
            if (p == q) break;
            r = p + 8;
            i = 2;
        } while (1);
    }
    return max_val - min_val;
}
