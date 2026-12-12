extern s32 func_002C0CD0();
extern void func_003F9698(char *);
extern char D_00480448[];

s32 func_002BC5C0(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 ret = 0;
    if (func_002C0CD0(a1, a2, a3, a4, 0) != 0) {
        func_003F9698(D_00480448);
    } else {
        ret = 1;
    }
    return ret;
}
