extern void func_0025DA08(void *, s32, f32);

void func_0025D988(void *arg0) {
    void **end = *(void ***)((u8 *)arg0 + 0xA4);
    void **begin = *(void ***)((u8 *)arg0 + 0xA0);
    s32 n = (s32)((u32)(u8 *)end - (u32)(u8 *)begin) >> 2;
    s32 i = 0;
    if (n > 0) {
        do {
            void **base = *(void ***)((u8 *)arg0 + 0xA0);
            f32 *fbase = *(f32 **)((u8 *)arg0 + 0x0);
            func_0025DA08(arg0, *(s32 *)((u8 *)base + (i << 2)), *(f32 *)((u8 *)fbase + (i << 2)));
            i++;
        } while (i < n);
    }
}
