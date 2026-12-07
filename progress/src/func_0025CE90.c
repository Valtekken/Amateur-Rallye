extern void func_0023BC60(void *);

void func_0025CE90(void *arg0) {
    void **end = *(void ***)((u8 *)arg0 + 0xA4);
    void **begin = *(void ***)((u8 *)arg0 + 0xA0);
    s32 n = (s32)((u32)(u8 *)end - (u32)(u8 *)begin) >> 2;
    s32 i = 0;
    if (n > 0) {
        do {
            void **base = *(void ***)((u8 *)arg0 + 0xA0);
            func_0023BC60(*(void **)((u8 *)base + (i << 2)));
            i++;
        } while (i < n);
    }
}
