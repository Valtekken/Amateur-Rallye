extern void func_003A3460(void *, void *);
extern s32 func_003A3CC8(void *);
extern char *func_003A3D18(void *, s32);
extern void func_003A3D90(void *, void *);
extern void func_003A33E8(void *, s32);

void *func_003ABFC8(register void *arg0, register void *arg1, register void *arg2) {
    char obj[0x10];
    register s32 n;
    s32 i;
    s32 ch;
    register char *p;

    func_003A3460(obj, arg2);
    n = func_003A3CC8(obj);
    i = 0;
    while (i < n) {
        ch = *func_003A3D18(obj, i);
        if ((u32)ch >= 0x41u && (u32)ch < 0x5Bu)
            ch = ch + 0x20;
        if (ch == 0x2F)
            ch = 0x5C;
        p = func_003A3D18(obj, i);
        *p = (u8)ch;
        i = i + 1;
    }
    func_003A3D90(arg0, obj);
    func_003A33E8(obj, 2);
    return arg0;
}
