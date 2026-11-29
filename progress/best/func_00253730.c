#define P(p,o) (*(void **)((u8 *)(p)+(o)))
#define I(p,o) (*(s32 *)((u8 *)(p)+(o)))
extern u8 D_00426750[], D_00426728[], D_0042672C[];
extern void *D_0040E618[];
extern void *D_002AD5A8(s32, void *);
extern void func_0024FDC8(void *);
extern void func_0024C028(void *);
extern void func_001CAED8(void *, void *, void *);
extern void func_001CAD18(void *, void *, void *);
extern void *func_002B1FC0(s32);
extern void *func_003D2910(s32);
extern void *func_00152D28(s32);
extern void func_003F93CC(void *, void *, s32);
extern void func_002B2028(void *);

void func_00253730(void *arg1, s32 arg2, void **arg3, void ***arg4, void ****arg5) {
    void *sp50, *sp54, *sp58, *sp60, *sp64, *sp68;
    void *p16, *p19, *obj, *tmp;
    s32 i, n, bytes;
    I(&D_00426750[0],0) = 0;
    sp58 = NULL;
    p16 = &D_00426750[4];
    if (I(&D_00426750[0],4) == I(p16,4)) {
        obj = D_002AD5A8(0x1010, &sp68);
        tmp = (u8*)obj + 0x10;
        I(obj,0) = 0x40;
        for (i = 0; i < 0x40; i++) { func_0024FDC8(tmp); tmp = (u8*)tmp + 0x40; }
        p19 = &D_00426750[0x1C];
        sp54 = obj;
        func_001CAED8(p19, I(p19,4), &sp54);
    }
}
