/* identical to func_003D4620 (matched), with its names changed by decompdecomp */
extern void func_003D4D70(s32);
extern void func_003D4168(void **, s64, s32);

void **func_003D4720(void **a, s32 b) {
    u8 *p = *a;
    s32 ok;
    if (p[0x1A]) {
        ok = 0;
    } else {
        s32 t = *(s32 *)(p + 4);
        if (t) {
            func_003D4D70(t);
        }
        ok = 1;
    }
    if (ok) {
        s64 a1 = b;
        s32 a2 = 1;
        if (a1 < 0) {
            u64 flags = *(u64 *)(((u8 *)*a) + 0x10);
            if (!(flags & 0x60)) {
                a1 = -a1;
                a2 = -1;
            }
        }
        func_003D4168(a, a1, a2);
    }
    return a;
}
