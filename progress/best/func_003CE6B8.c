s32 func_003CE6B8(void **arg0, s8 *arg1, u32 arg2, u32 arg3) {
    u8 *ptr = *(u8 **)arg0;
    u32 limit = *(u32 *)(ptr - 0x10);
    u32 i, j;
    u8 c;
    if (limit == 0) {
        return -1;
    }
    i = limit - 1;
    if (arg2 < i) {
        i = arg2;
    }
    i = i + 1;
    if (i == 0) {
        return -1;
    }
    i = i - 1;
    for (;;) {
        c = ptr[i];
        if (arg3 == 0) {
            return -1;
        }
        for (j = 0; j < arg3; j++) {
            if (arg1[j] == (s8)c) {
                return (s32)j;
            }
        }
        if (i == 0) {
            break;
        }
        i--;
    }
    return -1;
}
