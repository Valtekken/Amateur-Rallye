#define P(p,o) (*(void **)((u8 *)(p)+(o)))
#define I(p,o) (*(s32 *)((u8 *)(p)+(o)))
extern void *D_002AD5A8(s32, void *);
extern void func_00234510(void *);
extern void func_002731D0(void *, void *, void *);
extern void *func_002B1FC0(s32);
extern void *func_003D2910(s32);
extern void *func_00152D28(s32);
extern void func_003F93CC(void *, void *, s32);
extern void func_002B2028(void *);
extern void func_001CB098(void *, void *, void *);
extern void func_002351B8(void *, s32, void *, void *, void *);
extern void func_00237DB8(s32, void *);
extern s32 func_00237E38(s32, void *);
extern void func_00234B50(void *, void *, void *, s32);
extern u8 D_00426548[], D_0042654C[], D_004265E8[], D_004265EC[], D_0040E618[];
s32 func_00238160(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *sp0, *sp4, *sp8, *spC, *sp10, *sp14, *sp18, *sp1C, *sp20;
    void *v0, *p, *q, *obj;
    s32 i, n, sp54 = 0, sp58 = 0, sp5C, sp4C, sp60, var5;
    v0 = P(arg0,0);
    p = P(v0,4);
    sp5C = P(arg0,4);
    sp4C = I(p,8);
    sp60 = P(v0,0);
    var5 = I(P(arg0,8),-4);
    while (sp5C != P(arg0,8)) {
        n = I(sp5C,0);
        if (var5 != 0 && n != 0) {
            if (P(D_004265E8,4) == P(D_004265EC,4)) {
                obj = D_002AD5A8(0xA10, &sp14);
                q = (u8*)obj + 0x10;
                I(obj,0) = 0x40;
                for (i = 0; i < 0x40; i++) { func_00234510(q); q = (u8*)q + 0x28; }
            }
        }
        sp5C = (u8*)sp5C + 4;
    }
    return 0;
}
