extern s32 func_00232380(void *, void *);

s32 func_0022F0E8(s32 unused, void *arg1, s32 n, char *off) {
    s32 i;
    i = 0;
    if (n > 0) {
        char *p = off;
        do {
            if (func_00232380(arg1, p) > 0)
                return 0;
            i++;
            p += 0xC;
        } while (i < n);
    }
    return 1;
}
