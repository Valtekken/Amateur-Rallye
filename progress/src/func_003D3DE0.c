extern void func_003D4D70(s32);
extern s32 func_003D4EA0(void **);
extern s32 func_003D68D0(void **, const char *, ...);
extern const char D_00488EC8[];

s32 func_003D3DE0(void **arg0, s64 *arg1) {
    void *obj;
    u8 b;
    s32 ok;
    s64 tmp;

    obj = *arg0;
    b = ((u8 *)obj)[0x1A];
    if (b) {
        ok = 0;
        ((u8 *)obj)[0x1A] = b | 2;
    } else {
        if (*(s32 *)((char *)obj + 4)) {
            func_003D4D70(*(s32 *)((char *)obj + 4));
        }
        ok = 1;
        if ((*(s64 *)((char *)*arg0 + 0x10) & 1)) {
            ok = func_003D4EA0(arg0);
        }
    }
    if (ok) {
        func_003D68D0(arg0, D_00488EC8, &tmp);
        *arg1 = tmp;
    }
    return (s32)arg0;
}
