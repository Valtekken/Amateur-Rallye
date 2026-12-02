void *func_0039BAF8(register void *arg0, register void *arg1, register void *arg2, register void *arg3, register void *arg4) {
    s32 count;
    (void)arg3;
    (void)arg4;
    count = ((s32)arg1 - (s32)arg0) >> 3;
    while (count > 0) {
        register long long *d;
        arg2 = (char *)arg2 - 8;
        d = (long long *)arg2;
        arg1 = (char *)arg1 - 8;
        *d = *(long long *)arg1;
        count--;
    }
    return arg2;
}
