extern s32 func_001E4280(void);
extern void func_001D4040(void *, const char *);
extern void func_001E3D10(s32, void *, s32);
extern s32 func_00193B60(void);
extern s32 func_001918C0(s32);
extern void func_003F9698(const char *, void *, u32, const char *, s32);
extern void *func_002003C0(void);
extern void func_00200270(void *);
extern void func_003ED178(void);
extern s32 func_001E38C8(s32, const char *);
extern void *func_001E3700(s32, void *);
extern void *func_001D4010(s32 *);
extern void func_00200250(void *);
extern void func_003ED200(void);
extern s32 func_00191908(s32);
extern void func_00191950(s32);
extern void *func_00201350(void);
extern s32 func_001E3598(s32, void *);
extern u32 D_00425D4C;
extern void *func_0021E290(s32);
extern void func_0021E748(void *, void *);
extern s32 func_001825E0(s32);
extern void func_0021E620(void *, s32, s32);
extern void *D_002AD408(s32);
extern s32 func_001A2588(s32);
extern s32 func_001A1698(s32);
extern s32 func_001A5F40(s32);
extern s32 func_001917A0(s32);
extern void func_00184728(void *, s32);
extern void *func_00205BF8(s32);
extern void func_0021E740(s32, s32);
extern void func_0021E540(void *, s32);
extern void func_001D4810(void *, const char *);
extern void func_002062A8(void *, void *);
extern void func_00205CE0(void *, s32);
extern s32 func_001525D8(void *, void *, f32);

extern const char D_0046FE50[];
extern const char D_0046FE60[];
extern const char D_0046FD90[];
extern const char D_0046FDD8[];
extern const char D_0046FEB0[];
extern const char D_0046FCF0[];
extern const char D_0046FF08[];
extern const char D_0044EA80[];
extern const char D_0046FF18[];
extern const char D_0046FF28[];
extern const char D_0044E858[];
extern const char D_0044E870[];
extern const char D_0046FF38[];
extern const char D_0046FF48[];
extern const char D_0046FF58[];

void func_00183878(void *arg0, s32 arg1) {
    s32 sp30slot;
    void *pg;
    void *temp3;
    s32 saved;
    s32 temp_22;
    char lbuf[16];
    char lbuf2[16];
    char lbuf3[16];
    char sp30buf[16];
    char sp50buf[16];
    s32 t, t2, t3, t4, t5;
    void **mgr;
    void *o1, *o2, *o3, *o4;
    void *tk;
    char *tp, *tp2;
    void *tk2;

    func_001E4280();
    func_001D4040(lbuf, D_0046FE50);
    func_001E3D10(func_001E4280(), lbuf, 1);
    temp_22 = func_001918C0(func_00193B60());
    func_003F9698(D_0046FE60, (void *)D_0046FD90, 0x68, D_0046FD90, 0);
    func_00200270(func_002003C0());
    func_003ED178();
    func_001E4280();
    func_001D4040(lbuf2, D_0046FDD8);
    if (func_001E38C8(func_001E4280(), D_0046FDD8) != 0) {
        t = func_001E4280();
        func_001D4040(lbuf3, D_0046FDD8);
        temp3 = func_001E3700(t, lbuf3);
        pg = func_002003C0();
        saved = *(s32 *)temp3;
        *(f32 *)((u8 *)pg + 0x24) = 1.0f;
        *(f32 *)((u8 *)pg + 0x00) = 1.0f;
        *(s32 *)((u8 *)pg + 0x10) = saved;
        *(s32 *)((u8 *)pg + 0x0C) = 1;
        func_003F9698(D_0046FEB0, func_001D4010(&sp30slot), 0xFFC00000u, D_0046FD90, 0x74);
        func_00200250(pg);
        func_003ED200();
    }
    {
        t = func_00191908(func_00193B60());
        mgr = (void **)func_00201350();
        *(s32 *)((u8 *)mgr + 0x10) = (s32)(u32)mgr;
        mgr = (void **)func_00201350();
        *(s32 *)((u8 *)(*(void **)mgr) + 0xD0) = 1;
    }
    func_001D4040(lbuf, D_0046FCF0);
    func_001E3D10(func_001E4280(), lbuf, 0);
    if (D_00425D4C != 0) {
        t2 = func_001E4280();
        func_001D4040(lbuf, D_0046FF08);
        if (func_001E3598(t2, lbuf) == 0) {
            t3 = func_001E4280();
            func_001D4040(sp30buf, D_0044EA80);
            if (func_001E3598(t3, sp30buf) == 0) { }
        }
    }
    {
        o1 = func_0021E290((s32)D_002AD408(0x7C));
        func_001D4040(sp50buf, D_0046FF18);
        func_0021E748(o1, sp50buf);
        func_0021E620(o1, 0, func_001825E0((s32)D_002AD408(0x9C)));
        *(s32 *)((u8 *)arg0 + 0x10) = 0;
    }
    func_00191908(func_00193B60());
    func_00191950(func_00193B60());
    {
        t4 = func_001E4280();
        func_001D4040(lbuf, D_0044E858);
        if (func_001E3598(t4, lbuf) != 0) {
            o2 = func_0021E290((s32)D_002AD408(0x7C));
            func_001D4040(sp30buf, D_0046FF28);
            func_0021E748(o2, sp30buf);
            func_0021E620(o2, 0, func_001A2588((s32)D_002AD408(0x84)));
            *(s32 *)((u8 *)o2 + 0x6C) = 1;
        }
    }
    {
        t5 = func_001E4280();
        func_001D4040(lbuf, D_0044E870);
        if (func_001E3598(t5, lbuf) != 0) {
            o3 = func_0021E290((s32)D_002AD408(0x7C));
            func_001D4040(sp30buf, D_0046FF38);
            func_0021E748(o3, sp30buf);
            func_0021E620(o3, 0, func_001A1698((s32)D_002AD408(0x68)));
            *(s32 *)((u8 *)o3 + 0x6C) = 5;
        }
    }
    {
        o4 = func_0021E290((s32)D_002AD408(0x7C));
        func_001D4040(lbuf, D_0046FF48);
        func_0021E748(o4, lbuf);
        func_0021E620(o4, 0, func_001A5F40((s32)D_002AD408(0x48)));
    }
    {
        t2 = func_001917A0(func_00193B60());
        if ((t2 == 0) || (t2 < 0) || (t2 >= 4)) {
            func_00184728(arg0, temp_22);
        }
    }
    {
        tk = func_00205BF8((s32)D_002AD408(0x90));
        *(void **)((u8 *)arg0 + 0x14) = tk;
        func_0021E740(arg1, 1);
        func_0021E540(tk, (s32)(u32)tk);
        func_001D4810(lbuf, D_0046FF58);
        func_002062A8(tk, lbuf);
        *(s32 *)((u8 *)tk + 0x64) = 2;
        *(s32 *)((u8 *)tk + 0x88) = *(s32 *)((u8 *)tk + 0x88) + 1;
        func_00205CE0(tk, 0);
        tp = (char *)tk + 0x20;
        func_001525D8(tp, tp, 79.999878f);
        tk2 = *(void **)((u8 *)arg0 + 0x14);
        *(f32 *)((u8 *)tk2 + 0x50) = -48.0f;
        *(f32 *)((u8 *)tk2 + 0x54) = -48.0f;
        *(s32 *)((u8 *)tk2 + 0x58) = 0;
        *(f32 *)((u8 *)tk2 + 0x5C) = 1.0f;
        tp2 = (char *)tk2 + 0x10;
        *(f32 *)((u8 *)tk2 + 0x20) = 0;
        *(f32 *)((u8 *)tp2 + 0x00) = 0;
        *(f32 *)((u8 *)tp2 + 0x04) = 0;
        *(f32 *)((u8 *)tp2 + 0x08) = 1.0f;
    }
    *(s32 *)((u8 *)arg0 + 0x0C) = 0;
}
