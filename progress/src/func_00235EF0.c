s32 func_00235EF0(void *arg0, void *arg1) {
    s32 *a = (s32 *)arg0;
    s32 *b = (s32 *)arg1;
    if (b[6] == a[6]) {
        a[6] = b[7];
        a[0] = b[1];
        return 1;
    }
    if (b[7] == a[6]) {
        a[6] = b[6];
        a[0] = b[0];
        return 1;
    }
    if (b[6] == a[7]) {
        a[7] = b[7];
        a[1] = b[1];
        return 1;
    }
    if (b[7] == a[7]) {
        a[7] = b[6];
        a[1] = b[0];
        return 1;
    }
    return 0;
}
