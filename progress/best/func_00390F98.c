extern s32 D_0042FD68, D_0042FD6C;
extern char D_0049B890[];
extern void func_00390F58(void);
extern void *D_002AD408(s32);
extern void func_003A88A0(void *);
extern void func_003A88D0(void *, void *);
extern void func_003A8930(void *, s32);
extern void func_003F7320(void *);
extern void func_003A6B70(void *, void *);
extern s32 func_003A6EA8(s32);
extern s32 func_003A6F98(s32);
extern s32 func_003A7008(s32);
extern s32 func_003A7078(s32);
extern s32 func_003A70E8(s32);
extern s32 func_003A7158(s32);
extern s32 func_003A71C8(s32);
extern s32 func_003A7238(s32);
extern s32 func_003A72A8(s32);
extern s32 func_003A7318(s32);
extern s32 func_003A7388(s32);
extern s32 func_003A73F8(s32);
extern s32 func_003A7468(s32);
extern s32 func_003A74D8(s32);
extern s32 func_003A7548(s32);
extern s32 func_003A75B8(s32);
extern s32 func_003A7628(s32);
extern s32 func_003A7698(s32);
extern s32 func_003A7708(s32);
extern s32 func_003A7778(s32);
extern s32 func_003A77E8(s32);
extern s32 func_003A7858(s32);
extern s32 func_003A78C8(s32);
extern s32 func_003A7A18(s32);
extern s32 func_003A7A88(s32);
extern s32 func_003A7AF8(s32);
extern s32 func_003A7B68(s32);
extern s32 func_003A7938(s32);
extern s32 func_003A79A8(s32);

#define ADD(fn, dst) { \
    register s32 x = D_002AD408(0xC); \
    dst = fn(x); \
    func_003A6B70(D_0049B890, &dst); \
}

void func_00390F98(void)
{
    s32 sp0[4];
    s32 sp10, sp14, sp18, sp1C, sp20, sp24, sp28, sp2C;
    s32 sp30, sp34, sp38, sp3C, sp40, sp44, sp48, sp4C;
    s32 sp50, sp54, sp58, sp5C, sp60, sp64, sp68, sp6C;
    s32 sp70, sp74, sp78, sp7C, sp80;

    if (D_0042FD6C == 0) {
        func_003A88A0(sp0);
        func_003A88D0(D_0049B890, sp0);
        D_0042FD6C = 1;
        func_003A8930(sp0, 2);
        func_003F7320(&func_00390F58);
    }
    if (D_0042FD68 == 0) {
        D_0042FD68 = 1;
        ADD(func_003A6EA8, sp10);
        ADD(func_003A6F98, sp14);
        ADD(func_003A7008, sp18);
        ADD(func_003A7078, sp1C);
        ADD(func_003A70E8, sp20);
        ADD(func_003A7158, sp24);
        ADD(func_003A71C8, sp28);
        ADD(func_003A7238, sp2C);
        ADD(func_003A72A8, sp30);
        ADD(func_003A7318, sp34);
        ADD(func_003A7388, sp38);
        ADD(func_003A73F8, sp3C);
        ADD(func_003A7468, sp40);
        ADD(func_003A74D8, sp44);
        ADD(func_003A7548, sp48);
        ADD(func_003A75B8, sp4C);
        ADD(func_003A7628, sp50);
        ADD(func_003A7698, sp54);
        ADD(func_003A7708, sp58);
        ADD(func_003A7778, sp5C);
        ADD(func_003A77E8, sp60);
        ADD(func_003A7858, sp64);
        ADD(func_003A78C8, sp68);
        ADD(func_003A7A18, sp6C);
        ADD(func_003A7A88, sp70);
        ADD(func_003A7AF8, sp74);
        ADD(func_003A7B68, sp78);
        ADD(func_003A7938, sp7C);
        ADD(func_003A79A8, sp80);
    }
}
