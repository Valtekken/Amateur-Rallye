struct S { s32 f0; s32 f4; s32 f8; };
typedef s32 M2C_UNK;
extern void func_002EE830(M2C_UNK *, M2C_UNK *);
extern void func_002EEC48(s32, s32, M2C_UNK *);
extern s32 *func_00395D88(s32 *, u32 *);
extern s32 func_0039F228(s32, s32, s32);
extern s32 func_0039F3F0(s32, s32, s32);
extern s32 func_0039F5F8(s32, u32, M2C_UNK *);
extern s32 func_0039F6E0(void *, s32);
extern s32 func_0039F7A0(void *, s32, s32);
extern s32 func_003A5AA8(M2C_UNK *, M2C_UNK);
extern s32 func_003A9FD8(void *);
extern s32 func_003AA088(s32, s32);

void func_0039F800(register struct S *arg0, s32 arg1, u32 arg2, M2C_UNK *arg3) {
    s32 sp0;
    u32 sp4;
    M2C_UNK *sp8;
    volatile s32 gap0c;
    M2C_UNK sp10[4];
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    volatile char pad[0x20];

    sp0 = arg1;
    sp4 = arg2;
    sp8 = arg3;
    if (sp4 != 0) {
        if ((u32) ((s32) ((arg0->f8 - arg0->f4) * 0xAAAAAAAB) >> 2) >= sp4) {
            func_002EE830(sp10, sp8);
            sp20 = (s32) ((arg0->f4 - sp0) * 0xAAAAAAAB) >> 2;
            sp24 = arg0->f4;
            if (sp4 < (u32) sp20) {
                func_0039F228(arg0->f4 - (sp4 * 0xC), arg0->f4, arg0->f4);
                arg0->f4 = arg0->f4 + (sp4 * 0xC);
                func_0039F3F0(sp0, sp24 - (sp4 * 0xC), sp24);
                func_002EEC48(sp0, (sp4 * 0xC) + sp0, sp10);
            } else {
                func_0039F5F8(arg0->f4, sp4 - sp20, sp10);
                arg0->f4 = arg0->f4 + ((sp4 - sp20) * 0xC);
                func_0039F228(sp0, sp24, arg0->f4);
                arg0->f4 = arg0->f4 + (sp20 * 0xC);
                func_002EEC48(sp0, sp24, sp10);
            }
            func_003A5AA8(sp10, 2);
            return;
        }
        sp24 = func_003A9FD8(arg0);
        sp20 = sp24 + *func_00395D88(&sp24, &sp4);
        sp28 = func_0039F6E0(arg0, sp20);
        sp2C = sp28;
        sp2C = func_0039F228(arg0->f0, sp0, sp28);
        sp2C = func_0039F5F8(sp2C, sp4, sp8);
        sp2C = func_0039F228(sp0, arg0->f4, sp2C);
        func_003AA088(arg0->f0, arg0->f4);
        func_0039F7A0(arg0, arg0->f0, (s32) ((arg0->f8 - arg0->f0) * 0xAAAAAAAB) >> 2);
        arg0->f0 = sp28;
        arg0->f4 = sp2C;
        arg0->f8 = sp28 + sp20 * 0xC;
    }
}
