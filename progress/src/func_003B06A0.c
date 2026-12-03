/* identical to func_003B0268 (matched), with its names changed by decompdecomp */
extern u32 func_003AA230(s32);
extern s32 func_003AA2B0(s32);
extern s32 func_003B2B48(s32);
extern void func_003B2B80(s32, s32, s32);
extern void func_003A00A0(s32, s32, s32, s32);

void func_003B06A0(register s32 a, register u32 b, register s32 c) {
    register s32 t;
    if (b < func_003AA230(a)) {
        t = func_003AA2B0(a) + b * 12;
        func_003B2B80(a, t, func_003B2B48(a));
        return;
    }
    t = func_003B2B48(a);
    func_003A00A0(a, t, b - func_003AA230(a), c);
}
