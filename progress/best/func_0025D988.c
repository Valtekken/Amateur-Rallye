extern void func_0025DA08(void *, s32, f32);

void func_0025D988(void *arg0) {
    s32 n = (*(s32 *)((u8 *)arg0 + 0xA4) - *(s32 *)((u8 *)arg0 + 0xA0)) >> 2;
    s32 i = 0;
    if (n > 0) {
        s32 *begin = *(s32 **)((u8 *)arg0 + 0xA0);
        do {
            s32 off = i << 2;
            s32 *p = (s32 *)((u8 *)begin + off);
            f32 *q = (f32 *)((u8 *)*(f32 **)((u8 *)arg0 + 0x0) + off);
            s32 elem = *p;
            f32 f = *q;
            i++;
            func_0025DA08(arg0, elem, f);
            begin = *(s32 **)((u8 *)arg0 + 0xA0);
        } while (i < n);
    }
}
