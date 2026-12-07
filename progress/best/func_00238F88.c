s32 func_00238F88(void *arg0) {
    s32 *p = *(s32 **)((char *)arg0 + 4);
    s32 *end = *(s32 **)((char *)arg0 + 8);
    while (p != end) {
        if (*p != 0) return 1;
        p++;
    }
    return 0;
}
