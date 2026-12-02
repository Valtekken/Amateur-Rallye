s32 func_0038B8B0(void **arg0, s8 arg1, u32 arg2) {
    s8 *buf;
    s32 len;
    s32 idx;
    s8 c;
    c = arg1;
    (void)&c;
    buf = (s8 *)*arg0;
    len = *(s32 *)((u8 *)buf - 0x10);
    if (len == 0) {
        return -1;
    }
    idx = arg2 < (u32)(len - 1) ? (s32)arg2 : len - 1;
    idx = idx + 1;
    while (idx-- != 0) {
        if (buf[idx] == c) {
            return idx;
        }
    }
    return -1;
}
