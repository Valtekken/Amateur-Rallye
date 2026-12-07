typedef struct {
    char pad[0x18];
    void **begin; /* 0x18 */
    void **end;   /* 0x1C */
} VecFn;

extern s32 func_002509C8(void *);

s32 func_002407D8(VecFn *arg0) {
    s32 n = (s32)((u32)(u8 *)arg0->end - (u32)(u8 *)arg0->begin) >> 2;
    s32 i = 0;
    if (n > 0) {
        do {
            void **base = arg0->begin;
            if (func_002509C8(*(void **)((u8 *)base + (i << 2))) == 0) {
                return 0;
            }
            i++;
        } while (i < n);
    }
    return 1;
}
