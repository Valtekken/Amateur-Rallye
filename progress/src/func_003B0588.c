/* identical to func_003B0268 (matched), with its names changed by decompdecomp */
extern u32 func_003A9FD8(s32);
extern s32 func_003B04E8(s32);
extern s32 func_003B2A08(s32);
extern void func_003B2AB8(s32, s32, s32);
extern void func_002EED08(s32, s32, s32, s32);

void func_003B0588(register s32 a, register u32 b, register s32 c) {
    register s32 t;
    if (b < func_003A9FD8(a)) {
        t = func_003B04E8(a) + b * 12;
        func_003B2AB8(a, t, func_003B2A08(a));
        return;
    }
    t = func_003B2A08(a);
    func_002EED08(a, t, b - func_003A9FD8(a), c);
}
