extern s32 func_001E4280(void);
extern s32 func_001E3650(s32, s32);
extern void func_001D4040(s32, const char *);
extern s32 D_00425DD8;
extern s32 D_004267AC;
extern s32 D_004267B0[2];
extern s32 D_0044EC10[];
extern s32 D_0048DEC0;

void func_001A4C48(void *arg0) {
    s32 *arg = (s32 *)arg0;
    s32 tmp;
    s32 v20 = 0;
    s32 v18 = 0;
    s32 v5;
    s32 ret;
    s32 v4;
    s32 v2;
    s32 v1;
    s32 v3;
    s32 v4_local;
    s32 v4_local2;
    s32 stack_vars[24];

    (void)stack_vars;

    if (arg == NULL) {
        return;
    }
    tmp = arg[0x14];
    if (tmp <= 0) {
        return;
    }

    func_001E4280();
    v5 = arg[0x28];
    v4 = tmp;
    ret = func_001E3650(v4, v5);
    v5 = ret + v18;
    if (v5 != 0) {
        v4_local = arg[0x16];
        func_001A5950(v4_local);
        return;
    }

    v2 = arg[0x5C];
    v1 = arg[0x18];
    v2 = v18 + v1;
    v3 = arg[v2];
    if (v3 != 1) {
        v4_local = arg[0x16];
        func_001A5950(v4_local);
        return;
    }

    v4_local2 = arg[0x16];
    func_001A5A68(v4_local2);
    // Use stack vars to force specific register allocation
    stack_vars[0] = v20;
    stack_vars[1] = v18;
    stack_vars[2] = v5;
    stack_vars[3] = ret;
    stack_vars[4] = v4;
    stack_vars[5] = v2;
    stack_vars[6] = v1;
    stack_vars[7] = v3;
    stack_vars[8] = v4_local;
    stack_vars[9] = v4_local2;
}
