extern void func_00277450(void);
extern void func_002776D0(s32, s32);
extern void func_00277780(s32, s32, s32);

void func_00277818(s32 arg0, s32 arg1, s32 arg2) {
    s32 i, j;
    func_00277450();
    func_002776D0(arg0, arg1 * arg2);
    for (i = 0; i < arg1; i++) {
        for (j = 0; j < arg2; j++) {
            func_00277780(arg0, i, j);
        }
    }
}
