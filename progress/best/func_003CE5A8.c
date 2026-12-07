u32 func_003CE5A8(s8 **a, s8 b, u32 c) {
    s8 *s;
    s8 v1;
    volatile s8 save;
    s32 n;
    s32 p;

    s = *a;
    v1 = b;
    save = v1;
    n = *(s32 *)(s - 16);
    p = n - 1;
    if (n == 0) goto ret;
    if (c < (u32)p) p = c;
    p = p + 1;
    if (p == 0) goto ret;
    p = p - 1;
    b = v1;
    while (1) {
        if (s[p] == b) return (u32)p;
        if (p == 0) break;
        p = p - 1;
    }
ret:
    return 0xFFFFFFFFu;
}
