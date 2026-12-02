s32 func_002932A8(void *arg0) {
    s32 *end = *(s32 **)((char *)arg0 + 4);
    s32 *cur = *(s32 **)arg0;

    while (cur != end) {
        if (*cur != 0) return *cur;
        cur++;
    }
    return 0;
}
