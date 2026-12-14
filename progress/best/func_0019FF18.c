extern s32 D_00425DC0;
extern char D_0048DEA0[];
extern s32 D_0048E1D4;
extern f32 D_00479C9C;
extern char D_0044FC28[];
extern char D_00472370[];
extern char D_004723B8[];
extern char D_0040E850[];

extern void func_001D4040(void *, const char *);
extern s32 func_0021F4B0(void);
extern void *func_0021E9C0(s32, void *);
extern void func_003F9698(char *);
extern void func_0021E4F0(void *);
extern int func_003FA310(char *, const char *, ...);
extern void func_0021E748(void *, void *);
extern void func_0021E740(void *, s32);
extern void *D_002AD408(s32);
extern void *func_00265AE8(void *);
extern void func_0021E620(void *, s32, void *);
extern void *func_00171C78(void *, void *);
extern void func_00203358(void *, void *);
extern void func_00267940(void *, void *);
extern void *func_002C3C48(void);
extern void *func_001E9E18(void *, char *);
extern void *func_001EA098(void *);
extern f32 func_001E94B8(void *, void *);
extern f32 func_001E9468(void *, void *);
extern void func_00266838(void *, s32);
extern void func_00269968(void *, s32, f32, f32);

typedef struct { u8 b[0x24]; } B36;

typedef struct {
    u8 pad[0x70];
    u64 unk70;
} Obj50;

typedef struct {
    u8 pad0[0x50];
    Obj50 *unk50;
    u8 pad54[0x18];
    s8 unk6C;
} Arg1;

typedef struct Arg0Sub {
    s32 unk0;
    u8 pad4[0x14];
    void *unk18;
    f32 unk1C;
    f32 unk20;
    f32 unk24;
    f32 unk28;
    f32 unk2C;
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0xB8];
    f32 unk104;
    f32 unk108;
    f32 unk10C;
    u8 pad110[0xC];
    f32 unk11C;
    f32 unk120;
    f32 unk124;
    u8 pad128[0x94];
    f32 unk1BC;
    f32 unk1C0;
    u8 pad1C4[0x8];
    void *unk1CC;
} Arg0Sub;

typedef struct {
    u8 pad0[0xC];
    Arg0Sub *unkC;
    u8 pad10[0x4];
    f32 unk14;
    u8 pad18[0x4];
    f32 unk1C;
    f32 unk20;
    f32 unk24;
    u8 pad28[0xC];
    s32 unk34;
    s32 unk38;
} Arg0;

void func_0019FF18(Arg0 *arg0, Arg1 *arg1) {
    char sp0[0x20];
    char sp20[0x20];
    char sp40[0x24];
    f32 sp30;
    f32 sp34;
    f32 sp38;
    void *r;
    void *s4;
    Arg0Sub *sub;
    void *p;
    void *tmp;
    f32 f0;
    f32 f1;
    f32 f2;
    f32 f3;
    f32 zero;
    u64 mask;
    u64 val;

    if (D_00425DC0 == 0) {
        func_001D4040(D_0048DEA0, D_0044FC28);
        D_00425DC0 = 1;
    }

    r = func_0021E9C0(func_0021F4B0(), D_0048DEA0);
    if (r == 0) {
        func_003F9698(D_004723B8);
        func_0021E4F0(arg1);
        return;
    }
    s4 = *(void **)((u8 *)r + 4);
    if (s4 == 0) {
        func_003F9698(D_004723B8);
        func_0021E4F0(arg1);
        return;
    }

    func_003FA310(sp0, D_00472370, D_0048E1D4 & 0x3F);
    D_0048E1D4++;
    func_001D4040(sp20, sp0);
    func_0021E748(arg1, sp20);
    arg1->unk6C = 2;
    func_0021E740(arg1, 3);

    mask = (u64)0xBFFFFFFF;
    mask = (mask << 2) | 3;
    val = (u64)0x8000;
    val = val << 17;
    {
        u64 v = *(u64 *)((u8 *)arg1->unk50 + 0x70);
        v = (v & mask) | val;
        *(u64 *)((u8 *)arg1->unk50 + 0x70) = v;
    }

    p = D_002AD408(0x14);
    tmp = func_00265AE8(p);
    func_0021E620(arg1, 1, tmp);
    sub = (Arg0Sub *)func_00171C78(s4, arg1);

    f1 = arg0->unk14;
    arg0->unkC = sub;
    f0 = 1.0f / f1;
    sub->unk20 = f1;
    sub->unk24 = f0;

    sp30 = arg0->unk1C;
    sp34 = arg0->unk20;
    sp38 = arg0->unk24;

    sub->unk28 = sp30;
    sub->unk38 = sp34;
    sub->unk48 = sp38;
    sub->unk2C = 0.0f;
    sub->unk30 = 0.0f;
    sub->unk34 = 0.0f;
    sub->unk3C = 0.0f;
    sub->unk40 = 0.0f;
    sub->unk44 = 0.0f;

    func_00203358(sp40, &sub->unk28);

    *(B36*)((u8*)sub + 0x4C) = *(B36*)sp40;

    *(s32 *)(sp40 + 0x0) = 0;
    *(s32 *)(sp40 + 0x4) = 0;
    *(s32 *)(sp40 + 0x8) = 0;
    zero = *(f32 *)(sp40 + 0x0);
    sub->unk11C = zero;
    f3 = *(f32 *)(sp40 + 0x4);
    sub->unk120 = f3;
    f1 = *(f32 *)(sp40 + 0x8);
    sub->unk124 = f1;
    f0 = sub->unk20;
    f2 = sub->unk11C;
    f3 = f3 * f0;
    f2 = f2 * f0;
    f1 = f1 * f0;
    *(f32 *)(sp40 + 0x14) = f3;
    *(f32 *)(sp40 + 0x10) = f2;
    *(f32 *)(sp40 + 0x18) = f1;
    sub->unk104 = f2;
    sub->unk108 = *(f32 *)(sp40 + 0x14);
    sub->unk10C = *(f32 *)(sp40 + 0x18);
    *(f32 *)(sp40 + 0x0) = zero;
    *(f32 *)(sp40 + 0x4) = zero;
    *(f32 *)(sp40 + 0x8) = zero;
    func_00267940(sub, sp40);

    sub->unk1C = D_00479C9C;

    p = func_002C3C48();
    tmp = func_001E9E18(p, D_0040E850);
    p = func_002C3C48();
    func_001EA098(p);
    f0 = func_001E94B8(p, tmp);
    sub->unk1BC = f0;

    p = func_002C3C48();
    func_001EA098(p);
    f0 = func_001E9468(p, tmp);
    sub->unk1C0 = f0;

    sub->unk1CC = tmp;
    sub->unk0 = 0;

    func_00266838(sub, 1);
    func_00269968(sub->unk18, 1, 0.0f, 0.0f);
    sub->unk0 = 1;
    arg0->unk34 = 1;
    arg0->unk38 = 0;
}
