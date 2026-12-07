s32 func_003777C0(void *arg0) {
    s32 sum;
    s32 i;
    char *base;

    base = (char *)arg0 + 8;
    sum = 0;
    for (i = 0; i < 15; i++) {
        s32 offset = i * 16;
        char *p = *(char **)(base + offset);
        if (*(s32 *)p != 0) {
            do {
                s32 *t = *(s32 **)p;
                p = *(char **)(p + 8);
                sum += 1 << *(s32 *)((char *)t + 4);
            } while (*(s32 *)p != 0);
        }
    }
    return sum;
}
