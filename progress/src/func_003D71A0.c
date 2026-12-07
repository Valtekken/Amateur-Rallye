s64 func_003D71A0(s32 **a) {
    s32 *p = *a;
    int r = 0;
    if (p) {
        int t = *p;
        t &= 12;
        t ^= 12;
        r = (t != 0);
    }
    return (s64)r;
}
