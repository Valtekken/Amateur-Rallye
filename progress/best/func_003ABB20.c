extern s32 func_00153F40(s32, void *, s32, u32);
extern void func_003A34D0(void *, s32);
extern void func_003B0FB0(void *, s32);
extern s32 func_003B1228(void *);
extern s32 func_003B1260(void *, s32);
extern s32 func_003B12C8(void *, s32);

s32 func_003ABB20(register void *arg0, register s32 arg1) {
    u8 buf[16];
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    register s32 n;
    register s32 v;
    register s32 r;

    func_003B0FB0(buf, arg1);
    sp10 = -1;
    n = func_003B1228(arg0);
    sp14 = n;
    sp18 = 0;
    while (sp18 < sp14) {
        v = func_003B1260(arg0, sp18);
        sp1C = v;
        if (func_00153F40(sp1C, buf, 0, 0xFFFFFFFF) == 0) {
            sp10 = func_003B12C8(arg0, sp18);
            break;
        }
        sp18++;
    }
    r = sp10;
    func_003A34D0(buf, 2);
    return r;
}
