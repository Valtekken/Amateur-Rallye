u32 func_003CE5A8(s8 **a, s8 b, u32 c) {
    s8 v1;
    s8 *s;
    volatile s8 save;
    s32 n;
    s32 p;
    s32 ret;

    v1 = b;
    s = *a;
    save = v1;
    n = *(s32 *)(s - 16);
    if (n != 0) {
        p = n - 1;
        if (c < (u32)p) p = c;
        p++;
        ret = p;
        if (ret != 0) {
            p--;
            b = v1;
            while (1) {
                if (s[p] == (s8)b) return p;
                ret = p;
                if (ret == 0) break;
                p--;
            }
        }
    }
    return 0xFFFFFFFFu;
}
