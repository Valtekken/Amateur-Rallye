extern void *func_002B1FC0(s32);
extern void *func_003D2910(s32);
extern void func_001F8020(s32, void *, void *, s32);
extern void func_0020EFD0(void *);
extern void func_002B2028(void *);
extern void func_0020E8E0(void *, s32, void *, s32);
extern void func_00209620(void *, s32);
extern void func_00209CF8(void *, s32, s32);
extern void func_003F93CC(s32, s32, s32, s32);
extern char D_00478470[];

typedef struct { s64 a; s32 b; } __attribute__((packed)) U12;

s32 func_00209270(void *arg0, s32 arg1) {
    void *sp0;
    U12 t30, t40, t80, t90, tA0, tE0, tF0, t100, t140, t150, t160, t1A0;
    s32 sp1C0 = 0;
    s32 sp1A4 = 0;
    s32 *sp144;
    s32 *sp164;
    s32 sp148 = 0;
    s32 sp168 = 0;
    s32 var7;
    void *v2;
    void *v3;
    // Large stack array to force 0x230 frame
    char stack_buf[0x110];
    (void)stack_buf;

    v2 = func_002B1FC0(0xC);
    if (v2 == NULL) {
        v2 = func_003D2910(0xC);
    }
    sp0 = v2;
    *(void**)v2 = v2;
    *((void**)v2 + 1) = v2;
    func_001F8020(arg1, (void*)D_00478470, (void*)0, 0);
    v3 = *(void**)v2;
    if (v3 != v2) {
        do {
            v3 = *(void**)v3;
            sp1C0++;
        } while (v3 != v2);
    }
    if (sp1C0 == 0) {
        func_0020EFD0((void*)0);
        func_002B2028(sp0);
        return 0;
    }
    t30 = *(U12*)((u8*)arg0 + 0x64);
    t40 = *(U12*)((u8*)arg0 + 0x70);
    t80 = t40;
    t90 = t40;
    tA0 = t30;
    tE0 = t80;
    tF0 = t90;
    t100 = tA0;
    t140 = tE0;
    t150 = tF0;
    t160 = t100;
    t1A0 = t140;
    var7 = ((((s32)(*(s32*)((u8*)&t150 + 4) - *(s32*)((u8*)&t1A0 + 4)) >> 2) << 5) + *(s32*)((u8*)&t150 + 8)) - *(s32*)((u8*)&t1A0 + 8);
    if (var7 > 0) {
        do {
            sp1A4 = 1 << sp168;
            sp148++;
            if (sp148 == 0x20) { sp148 = 0; }
            sp168++;
            if (sp168 == 0x20) { sp168 = 0; }
            var7--;
        } while (var7 > 0);
    }
    *(U12*)((u8*)arg0 + 0x6C) = t160;
    {
        s32 a = *(s32*)((u8*)arg0 + 0x80);
        s32 b = *((s32*)((u8*)arg0 + 0x80) + 1);
        func_003F93CC(a, b, 0, var7);
        *((s32*)((u8*)arg0 + 0x80) + 1) = *((s32*)((u8*)arg0 + 0x80) + 1) - (b - a);
    }
    *(f32*)((u8*)arg0 + 0x40) = 20.0f;
    func_0020E8E0(arg0, arg1, (void*)0, 0x14);
    func_00209620(arg0, *(s32*)((u8*)arg0 + 0x1C));
    {
        void *p = *(void**)sp0;
        while (p != sp0) {
            func_00209CF8(arg0, arg1, *(s32*)((u8*)p + 8));
            p = *(void**)p;
        }
    }
    func_0020EFD0((void*)0);
    func_002B2028(sp0);
    return 1;
}
