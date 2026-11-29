extern void func_003F93CC(void *, void *, s32);
s32 func_0024DB48(char *arg0, char *arg1, s32 arg2, char *arg3, char *arg4, s32 arg5) {
    char *p = arg0;
    char *s0 = *(char **)p;
    char *e0 = *(char **)(p + 4);
    func_003F93CC(s0, e0, 0);
    *(char **)(p + 4) = e0 - (e0 - s0);
    char *s1 = *(char **)(p + 0xC);
    char *e1 = *(char **)(p + 0x10);
    func_003F93CC(s1, e1, 0);
    *(char **)(p + 0x10) = e1 - (e1 - s1);
    return 0;
}
