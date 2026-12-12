extern void func_003C65B0(void *, s32, s32, s32);
extern s32 D_00488628[];
extern s32 D_00488690[];

void *func_003C64D0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 *p;
    s32 i;

    *(void **)((char *)arg0 + 4) = D_00488628;
    *(s32 *)arg0 = 0;
    p = (s32 *)((char *)arg0 + 8);
    i = 3;
    do {
        p[0] = 0;
        i--;
        p[1] = 0;
        p[2] = 0;
        p[3] = 0;
        p += 4;
    } while (i != -1);
    p = (s32 *)((char *)arg0 + 0x48);
    i = 8;
    do {
        p[0] = 0;
        i--;
        p[1] = 0;
        p[2] = 0;
        p[3] = 0;
        p[4] = 0;
        p[5] = 0;
        p[6] = 0;
        p[7] = 0;
        p[8] = 0;
        p[9] = 0;
        p += 10;
    } while (i != -1);
    *(s32 *)((char *)arg0 + 0x1B8) = 0;
    *(s32 *)((char *)arg0 + 0x1BC) = 0;
    *(s32 *)((char *)arg0 + 0x1C4) = 0;
    *(s32 *)((char *)arg0 + 0x1B0) = arg2;
    *(s32 *)((char *)arg0 + 0x1B4) = arg3;
    *(s32 *)((char *)arg0 + 0x1C0) = 2;
    *(void **)((char *)arg0 + 4) = D_00488690;
    func_003C65B0(arg0, arg1, arg4, arg5);
    return arg0;
}
