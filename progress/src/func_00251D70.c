typedef struct Vec { void **begin; void **end; void *cap; } Vec;
extern s32 func_0024C788(void *);

s32 func_00251D70(void *arg0, void *arg1) {
    Vec *v = (Vec *)((u8 *)arg1 + 0xC);
    s32 n = (s32)((u32)v->end - (u32)v->begin) >> 2;
    s32 i = 0;
    if (n > 0) {
        do {
            if (func_0024C788(*(void **)((u8 *)v->begin + (i << 2))) == 0) {
                return 1;
            }
            i++;
        } while (i < n);
    }
    return 0;
}
