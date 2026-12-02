extern void func_001D9080(void *, s32, s32, void *);
extern void func_003F93CC(s32, s32, s32);

void func_001D7258(void *arg0, u32 arg1) {
    s32 *p = (s32 *)arg0;
    s32 a = p[0];
    s32 b = p[1];
    s32 diff = b - a;
    char flag = 0;
    if (arg1 < (u32)diff) {
        s32 newstart = a + arg1;
        func_003F93CC(newstart, b, 0);
        p[1] = p[1] - (b - newstart);
    } else {
        func_001D9080(arg0, b, arg1 - diff, &flag);
    }
    p[3] = 0;
}
