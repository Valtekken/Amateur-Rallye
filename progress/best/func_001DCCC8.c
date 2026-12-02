void func_001DCCC8(void *arg0, s32 arg1, u8 *arg2) {
    void *self;
    s32 i;
    u8 *dst;
    s32 w;

    if (arg1 < 0) {
        return;
    }
    self = arg0;
    i = 0;
    if (arg1 >= *(s32 *)((char *)self + 0x10)) {
        return;
    }
    w = *(s32 *)((char *)self + 0xC);
    dst = *(u8 **)((char *)self + 8);
    dst += arg1 * w * 4;
    if (w <= 0) {
        return;
    }
    do {
        *dst++ = *arg2++;
        *dst++ = *arg2++;
        *dst++ = *arg2++;
        *dst++ = 0xFF;
        i++;
    } while (i < *(s32 *)((char *)self + 0xC));
}
