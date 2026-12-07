extern void func_003D4D70(void *);
extern void func_003D5050(void **);
extern s32 func_003DA700(s8, s32);

void **func_003D40B8(void **a, s8 b) {
    u8 *p = *a;
    s32 ok;
    if (p[0x1A]) {
        ok = 0;
    } else {
        void *t = *(void **)(p + 4);
        if (t) {
            func_003D4D70(t);
        }
        ok = 1;
    }
    if (ok) {
        char *q = *(void **)*a;
        if (func_003DA700(b, *(s32 *)q) == -1) {
            u8 *p2 = *a;
            p2[0x1A] |= 4;
        }
        if (*(s64 *)((char *)*a + 0x10) & 0x6000) {
            func_003D5050(a);
        }
    }
    return a;
}
