extern void func_002C32D0(void *);
extern void func_003F9698(void *);
extern char D_00481798[];
s32 func_002C3318(s32 *p, s32 arg1) {
    p[8] = arg1;
    if (p[10] != 0) {
        if (p[12] == 0) func_002C32D0(p);
    } else {
        func_003F9698(D_00481798);
    }
    p[11] = 0;
    return 0;
}
