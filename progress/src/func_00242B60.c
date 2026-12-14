extern void *func_00237350(void *);
extern void func_002373F8(void *, s32);
extern char D_0047A5C0[];

void *func_00242B60(void *arg0, s32 arg1) {
    volatile char pad[0x10];
    s32 *zp;
    func_00237350(arg0);
    zp = (s32 *)((char *)arg0 + 0x20);
    ((s32 *)((char *)arg0 + 0x20))[0] = 0;
    *(void **)arg0 = D_0047A5C0;
    zp[1] = 0;
    zp[2] = 0;
    *(s32 *)((char *)arg0 + 0x34) = 0;
    *(s32 *)((char *)arg0 + 0x38) = 0;
    func_002373F8(arg0, arg1);
    (void)pad;
    return arg0;
}
