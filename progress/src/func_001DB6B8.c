void func_001DB6B8(s32 *arg0, s32 *arg1) {
    s32 i = 2;
    do {
        s32 v = *arg1;
        if (v < arg0[0]) {
            arg0[0] = v;
        }
        v = *arg1;
        if (arg0[3] < v) {
            arg0[3] = v;
        }
        arg0++;
        arg1++;
        i--;
    } while (i >= 0);
}
