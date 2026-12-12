void func_001DCCC8(void *arg0, s32 arg1, unsigned char *arg2) {
    void *self;
    s32 i;
    unsigned char *dst;
    s32 w;
    s32 c;

    self = arg0;
    if (arg1 < 0) {
        return;
    }
    i = 0;
    if (arg1 >= *(s32 *)((char *)self + 0x10)) {
        return;
    }
    w = *(s32 *)((char *)self + 0xC);
    dst = *(unsigned char **)((char *)self + 8) + (arg1 * w * 4);
    if (w <= 0) {
        return;
    }
    c = 0xFF;
    do {
        *dst++ = *arg2++;
        *dst++ = *arg2++;
        *dst++ = *arg2++;
        *dst++ = (unsigned char)c;
        i++;
    } while (i < *(s32 *)((char *)self + 0xC));
}
