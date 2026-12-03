void func_003A54B8(u64 *arg0, f32 fparg0) {
    register s32 n;
    n = (s32)(fparg0 * 1024.0f);
    if (n > 0xFFFF) n = 0xFFFF;
    if (n < 1) n = 1;
    *arg0 = (*arg0 & 0xFFF0000FFFFFFFFFULL) | ((u64)(n & 0xFFFF) << 36);
}
