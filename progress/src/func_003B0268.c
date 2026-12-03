extern u32 func_003A9BD8(s32);
extern s32 func_003B01C8(s32);
extern s32 func_003B2760(s32);
extern void func_003B2810(s32, s32, s32);
extern void func_0020FE18(s32, s32, s32, s32);

void func_003B0268(register s32 a, register u32 b, register s32 c) {
    register s32 t;
    if (b < func_003A9BD8(a)) {
        t = func_003B01C8(a) + b * 12;
        func_003B2810(a, t, func_003B2760(a));
        return;
    }
    t = func_003B2760(a);
    func_0020FE18(a, t, b - func_003A9BD8(a), c);
}
