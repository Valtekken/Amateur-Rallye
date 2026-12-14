extern void func_0026CF20(s32, s32, s32, s32, s32);
void func_0026D080(u8 *base, u8 *end, s32 arg2) {
    s32 n = ((s32)(end - base)) >> 2;
    if (n >= 2) {
        s32 mid = (n - 2) / 2;
        u8 *p = (u8 *)((mid << 2) + (s32)base);
        do {
            s32 tmp = *(s32 *)p;
            func_0026CF20((s32)base, mid, n, tmp, arg2);
            if (mid == 0) break;
            p -= 4; mid--;
        } while (1);
    }
}
