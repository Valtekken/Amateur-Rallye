extern s32 func_001D4010(void *);
extern void func_0021ECC8(s32, s32);
extern void func_0021EDA0(s32, s32);
extern s32 func_0021F4B0(void);
extern s32 func_002971B0(s32);
extern s32 func_002971F8(s32);
extern void func_00297398(s32, s32);
extern void func_002973F0(s32, s32);
extern s32 func_00297500(void);
extern void func_002A1D30(s32, void *, s32, s32);
extern s32 func_002A2458(void);
extern void func_003F9698(char *, s32);
extern char D_0047BDB8[];

typedef struct {
    u8 pad[0xC];
    s32 fC;
    s32 f10;
    s32 f14[4];
    s32 f24;
    s32 f28;
} This;

void func_0029A900(This *arg0) {
    s32 i;
    s32 *p;

    if (arg0->f28 == 0) {
        return;
    }
    if (func_002971B0(func_00297500()) != arg0->f28) {
        return;
    }
    if (func_002971F8(func_00297500()) != 4) {
        return;
    }
    func_002973F0(func_00297500(), 0);
    if (arg0->fC != 0) {
        func_0021ECC8(func_0021F4B0(), arg0->fC);
    }
    if (arg0->f10 != 0) {
        func_0021EDA0(func_0021F4B0(), arg0->f10);
    }
    i = 0;
    p = arg0->f14;
    while (i < 4) {
        if (*p != 0) {
            func_003F9698(D_0047BDB8, func_001D4010(p));
            func_002A1D30(func_002A2458(), p, (u32)i < 1, 1);
        }
        i++;
        p++;
    }
    if (arg0->f24 != 0) {
        func_00297398(func_00297500(), arg0->f24);
    }
}
