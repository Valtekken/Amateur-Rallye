extern void *func_00237350(void *);
extern char D_0047A5C0[];

void *func_00242B10(void *arg0) {
    volatile char pad[0x10];
    s32 *zp;
    func_00237350(arg0);
    zp = (s32 *)((char *)arg0 + 0x20);
    zp[0] = 0;
    *(void **)arg0 = D_0047A5C0;
    zp[2] = 0;
    zp[1] = 0;
    *(s32 *)((char *)arg0 + 0x2C) = 0;
    *(s32 *)((char *)arg0 + 0x34) = 0;
    *(s32 *)((char *)arg0 + 0x38) = 0;
    return arg0;
}
