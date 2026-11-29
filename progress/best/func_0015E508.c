extern void *D_002AD408(s32);
extern s32 func_002A1700(void);
extern void func_002A1188(s32);
extern f32 **func_00201350(void);
extern s32 func_002B62E0(void);
extern void func_002B5F48(s32);
extern void *func_0021E290(void *);
extern void func_001D4810(void *, const char *);
extern void func_00262F88(void *, void *);
extern void func_001D4040(void *, const char *);
extern void func_0021E748(void *, void *);
extern void *func_0015E928(s32);
extern void func_0021E620(void *, s32, void *);
extern void func_0021E740(void *, s32);
extern s32 func_001E4280(void);
extern void func_001E3EC0(s32, void *, s32);
extern void func_001E3D10(s32, void *, s32);
extern void *func_00286D50(void *);
extern void func_00286DE0(void *);
extern void func_002877C8(void *);
extern f32 func_0015ACB0(void);

extern char D_0044EA30[];
extern char D_0044EA48[];
extern char D_0044EA58[];
extern char D_0044EA70[];
extern char D_0044EA80[];

void func_0015E508(void) {
    struct { s32 v0; f32 v4; f32 v8; s32 padC; s32 v10; f32 v14; s32 v18; } L;
    s64 mask = -1;
    s64 bit = (s64)0x8000 << 17;
    f32 f20;
    f32 f21;
    void *o1;
    void *o2;
    void *o3;
    void *s;
    s32 t;

    f21 = 1.0f;

    func_002A1188(func_002A1700());
    **func_00201350() = 70.0f;
    func_002B5F48(func_002B62E0());

    o1 = func_0021E290(D_002AD408(0x7C));
    L.v0 = 0;
    func_001D4810(&L, D_0044EA30);
    func_00262F88(*(void **)((u8 *)o1 + 0x50), &L);

    s = *(void **)((u8 *)o1 + 0x50);
    L.v10 = 0;
    L.v14 = f21;
    L.v18 = 0;
    *(f32 *)((u8 *)s + 0x30) = *(f32 *)&L.v10;
    *(f32 *)((u8 *)s + 0x34) = L.v14;
    *(s32 *)((u8 *)s + 0x3C) = 0;
    *(f32 *)((u8 *)s + 0x38) = *(f32 *)&L.v18;

    {
        s64 v = *(s64 *)((u8 *)s + 0x70);
        v = (v & mask) | bit;
        *(s64 *)((u8 *)s + 0x70) = v;
    }
    func_001D4040(&L, D_0044EA48);
    func_0021E748(o1, &L);

    s = *(void **)((u8 *)o1 + 0x50);
    L.v0 = 0;
    L.v4 = 0.0f;
    L.v8 = 0.0f;
    f20 = (f32)L.v0;
    *(f32 *)((u8 *)s + 0x50) = f20;
    *(f32 *)((u8 *)s + 0x54) = L.v4;
    *(f32 *)((u8 *)s + 0x5C) = f21;
    *(f32 *)((u8 *)s + 0x58) = L.v8;
    func_0021E620(o1, 0, func_0015E928((s32)D_002AD408(0x10)));
    func_0021E740(o1, 1);

    o2 = func_0021E290(D_002AD408(0x7C));
    L.v0 = 0;
    func_001D4810(&L, D_0044EA58);
    func_00262F88(*(void **)((u8 *)o2 + 0x50), &L);

    s = *(void **)((u8 *)o2 + 0x50);
    L.v4 = f21;
    L.v8 = f20;
    L.v0 = (s32)f20;
    *(f32 *)((u8 *)s + 0x30) = *(f32 *)&L.v0;
    *(f32 *)((u8 *)s + 0x34) = L.v4;
    *(f32 *)((u8 *)s + 0x3C) = f20;
    *(f32 *)((u8 *)s + 0x38) = L.v8;

    {
        s64 v = *(s64 *)((u8 *)s + 0x70);
        v = (v & mask) | bit;
        *(s64 *)((u8 *)s + 0x70) = v;
    }
    func_001D4040(&L, D_0044EA48);
    func_0021E748(o2, &L);

    s = *(void **)((u8 *)o2 + 0x50);
    L.v4 = f20;
    L.v8 = f20;
    L.v0 = (s32)f20;
    *(f32 *)((u8 *)s + 0x50) = *(f32 *)&L.v0;
    *(f32 *)((u8 *)s + 0x54) = L.v4;
    *(f32 *)((u8 *)s + 0x5C) = f21;
    *(f32 *)((u8 *)s + 0x58) = L.v8;
    func_0021E620(o2, 0, func_0015E928((s32)D_002AD408(0x10)));
    func_0021E740(o2, 1);

    t = func_001E4280();
    func_001D4040(&L, D_0044EA70);
    func_001E3EC0(t, &L, 0x80);

    t = func_001E4280();
    func_001D4040(&L, D_0044EA80);
    func_001E3D10(t, &L, 1);

    o3 = func_00286D50(D_002AD408(0x28));
    func_00286DE0(o3);
    *(f32 *)((u8 *)o3 + 0x20) = -25.0f;
    func_002877C8(o3);
    *(f32 *)((u8 *)o3 + 0x24) = 0.1f;
    {
        f32 r = func_0015ACB0();
        f32 f1 = 0.2f;
        f32 f2 = 300.0f;
        r = r * f1;
        r = r / f2;
        *(f32 *)((u8 *)o3 + 0x10) = r;
    }
    func_0021E620(o1, 3, o3);
}
