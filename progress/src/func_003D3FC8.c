extern void func_003D4D70(s32);
extern s32 func_003D4EA0(void **);
extern s32 func_003DA6B8(s32);
extern s32 func_003DA700(s32, s32);
void **func_003D3FC8(void **a, s32 b) {
    u8 *p = *a;
    u8 f = p[0x1A];
    s32 base;
    s32 m1;
    s32 ok;
    s32 c;
    if (f) { ok = 0; p[0x1A] = f | 2; }
    else {
        s32 t = *(s32 *)(p + 4);
        if (t) func_003D4D70(t);
        ok = 1;
        if ((s32)(*(s64 *)((char *)*a + 16) & 1)) ok = func_003D4EA0(a);
    }
    goto oktest;
fail2:
    ((u8 *)*a)[0x1A] |= 2;
    goto end;
oktest:
    if (ok) {
        base = *(s32 *)*a;
        m1 = -1;
        goto test;
        do {
            if (func_003DA700(c, b) == m1) goto fail2;
        test:
            c = func_003DA6B8(base);
        } while (c != m1);
        ((u8 *)*a)[0x1A] |= 1;
    }
end:
    return a;
}
