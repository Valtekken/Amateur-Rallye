extern u32 func_003AAB10(s32);
extern s32 func_003AAB90(s32);
extern s32 func_003B2F18(s32);
extern void func_003B2F50(s32, s32, s32);
extern void func_003A27F8(s32, s32, s32, s32);

void func_003B0D10(register s32 a, register u32 b, register s32 c) {
    register s32 t;
    if (b < func_003AAB10(a)) {
        t = func_003AAB90(a) + b * 28;
        func_003B2F50(a, t, func_003B2F18(a));
        return;
    }
    t = func_003B2F18(a);
    func_003A27F8(a, t, b - func_003AAB10(a), c);
}
