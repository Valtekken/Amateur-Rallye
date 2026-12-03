extern s32 func_003E1708(s32, const char *);
extern const char D_00489A08[];

s32 func_003E0FF0(s32 arg0, void *arg1, s32 arg2, u32 arg3) {
    s32 *b = arg1;
    s32 q = (s32)(((u32)b[2] + arg3 - 1u) / arg3);
    s32 rounded = q * (s32)arg3;
    s32 temp = rounded + arg2;
    if ((u32)(b[0] + b[1]) < (u32)temp) {
        func_003E1708(arg0, D_00489A08);
        return 0;
    }
    b[2] = temp;
    return rounded;
}
