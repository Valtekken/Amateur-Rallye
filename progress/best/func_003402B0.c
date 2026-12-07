void func_003402B0(unsigned char *arg0, float arg1) {
    s32 v;
    s32 hi = 0xFE;

    v = (s32)(arg1 * 255.0f);
    if (v < 2) {
        v = 2;
    } else if (hi < v) {
        v = hi;
    }
    arg0[3] = (unsigned char)v;
}
