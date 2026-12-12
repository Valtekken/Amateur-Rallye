extern u8 D_0048BD29[];

static __inline__ s32 low(s32 c) {
    s32 r = c + 0x20;
    if (!(D_0048BD29[c] & 1)) r = c;
    return r;
}

s32 func_003FAAF0(s8 *a, s8 *b, s32 n) {
    s8 *p = a;
    s32 m = n;
    s8 *q = b;
    s32 c;
    s32 d;
    s32 x;
    s32 y;

    if (m == 0) return 0;
    m--;
    if ((u32)m != 0xFFFFFFFFu) {
        do {
            c = *p;
            d = *q;
            x = low(c);
            y = low(d);
            if (x != y) break;
            if (m == 0) break;
            if (c == 0) break;
            if (d == 0) break;
            m--;
            p++;
            q++;
        } while ((u32)m != 0xFFFFFFFFu);
    }
    return low((u8)*p) - low((u8)*q);
}
