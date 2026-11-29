extern s32 *func_00395D88(s32 *, u32 *);
extern s32 func_0039E668(void *, s32);
extern void func_0039E6C8(s32 *, void *);
extern s32 func_0039FC50(s32, s32, s32);
extern void func_0039FE18(s32, s32, s32);
extern void func_0039FE88(s32, s32, s32 *);
extern s32 func_003A0020(s32, u32, void *);
extern void func_003A9E88(void *, s32, s32);
extern void func_003A9F78(s32, s32);
extern s32 func_003AA230(void *);

void func_003A00A0(register s32 *arg0, s32 arg1, u32 arg2, void *arg3)
{
    s32 sp0 = arg1;
    u32 sp4 = arg2;
    void *sp8 = arg3;
    s32 sp10[4];
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2c;
    volatile char pad[0x10];

    if (sp4 == 0)
        return;

    s32 count = (s32)((u32)(arg0[2] - arg0[1]) * 0xAAAAAAAB) >> 2;
    if ((u32)count >= (u32)sp4) {
        func_0039E6C8(sp10, arg3);
        sp20 = (s32)((u32)(arg0[1] - sp0) * 0xAAAAAAAB) >> 2;
        sp24 = arg0[1];
        if ((u32)sp4 < (u32)sp20) {
            func_0039FC50(arg0[1] - sp4 * 0xC, arg0[1], arg0[1]);
            arg0[1] = arg0[1] + sp4 * 0xC;
            func_0039FE18(sp0, sp24 - sp4 * 0xC, sp24);
            func_0039FE88(sp0, sp0 + sp4 * 0xC, sp10);
        } else {
            func_003A0020(arg0[1], sp4 - sp20, sp10);
            arg0[1] = arg0[1] + sp4 * 0xC;
            arg0[2] = arg0[1] + sp20 * 0xC;
            func_0039FE88(sp0, sp24, sp10);
        }
        return;
    }

    sp24 = func_003AA230(arg0);
    sp20 = sp24 + *func_00395D88(&sp24, &sp4);
    sp28 = func_0039E668(arg0, sp20);
    sp2c = sp28;
    sp2c = func_0039FC50(arg0[0], sp0, sp28);
    sp2c = func_003A0020(sp2c, sp4, sp8);
    func_003A9F78(arg0[0], arg0[1]);
    func_003A9E88(arg0, arg0[0], (s32)((u32)(arg0[2] - arg0[0]) * 0xAAAAAAAB) >> 2);
    arg0[0] = sp28;
    arg0[1] = sp2c;
    arg0[2] = sp28 + sp20 * 0xC;
}
