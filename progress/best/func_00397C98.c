void func_00397C98(register s32 a, register s32 b, register s32 *p, register s32 r) {
    register s32 d = b - a;
    register s32 q = d;
    d = q >> 3;
    q = *p;
    d = q + d;
    *p = d;
}
