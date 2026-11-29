typedef unsigned char u8; typedef signed int s32; typedef signed long long s64; typedef float f32;

typedef struct Obj {
    u8 pad0[12];
    s32 fC;      /* +0xC */
    s32 f10;     /* +0x10 */
    u8 pad1[8];  /* 0x14..0x1B */
    s32 f1C;     /* +0x1C */
    s32 f20;     /* +0x20 */
    s32 f24;     /* +0x24 */
    s32 f28;     /* +0x28 */
} Obj;

extern s32 func_001100F0(s32);
extern s32 func_001101D0(s32);
extern s32 func_00110238(s32, s32);
extern s32 func_00110378(s32);
extern s32 func_00110430(void);
extern void func_001105A0(void);
extern void func_001105F8(void);
extern void func_001107A8(void);
extern void func_001107D0(void);
extern void func_0011DFB8(s32);
extern void func_0011E278(s32, s32);
extern s32 func_0011E2B8(s32, s32);
extern s32 func_0011E528(s32);
extern void func_0011E650(s32, s32, s32);
extern void func_00194BB0(s32, s32);
extern s32 func_00194C40(void);
extern s32 func_001D4010(s32);
extern void func_001D4040(void *, void *);
extern s32 func_001D5EB0(s32, s32, s32);
extern s32 func_001D5F70(void);
extern void func_001E33C8(s32, void *, s32);
extern s32 func_001E3598(s32, void *);
extern s32 func_001E3650(s32, s32);
extern void func_001E3D10(s32, void *, s32);
extern void func_001E3EC0(s32, void *, s32);
extern s32 func_001E4280(void);
extern void *func_002003C0(void);
extern void *func_0021E9C0(s32, void *);
extern s32 func_0021F4B0(void);
extern void *func_0026C578(void);
extern s32 func_003F9698(const char *, ...);

extern s32 D_0040E580;
extern s32 D_00444AD0, D_00444AF0, D_00444B00, D_00445D80, D_00447708, D_00447748;
extern s32 D_0044AC50, D_0044AC68, D_0044ACA0, D_0044ACB8, D_0044ACC8, D_0044ACE8;
extern s32 D_0044AD08, D_0044AD58, D_0044ADA8;

void func_00139230(Obj *arg0) {
    void *sp[4];
    void *sp10[4];
    s32 temp;
    void *t;
    void *u;

    func_0011E650(arg0->fC, 0, 0);
    func_0011DFB8(arg0->fC);

    if (arg0->f24 != 0) {
        if (arg0->f28 != 0) return;
        func_001107D0();
        func_001100F0(func_00110430());
        func_00110238(func_00110430(), 0x27);
        func_0011E278(arg0->fC, 1);
        arg0->f28 = 1;
    }

    func_00194BB0(func_00194C40(), 0);
    if (func_0011E528(arg0->fC) != 0) return;

    temp = func_001E4280();
    func_001D4040(sp, &D_00444B00);
    if (func_001E3598(temp, sp) != 0) return;

    temp = func_001E4280();
    func_001D4040(sp, &D_00445D80);
    if (func_001E3650(temp, (s32)sp) > 0) return;

    temp = func_001E4280();
    func_001D4040(sp, &D_0044AC68);
    if (func_001E3598(temp, sp) == 0) {
        temp = func_001E4280();
        func_001D4040(sp, &D_0044AC50);
        arg0->f10 = func_001E3650(temp, (s32)sp);
        temp = func_001E4280();
        func_001D4040(sp, &D_00444AF0);
        func_001E3EC0(temp, sp, 0x60);
        if (arg0->f20 != 0) {
            if (((u32)(func_0011E2B8(arg0->fC, 0) + 3) < 2U) || (func_001101D0(func_00110430()) != 0)) {
                func_003F9698((const char *)&D_0044ACC8, arg0->f10);
                arg0->f20 = 0;
                if (arg0->f10 != 3) func_001105F8();
                arg0->f10 = arg0->f10 + 1;
                temp = func_001E4280();
                func_001D4040(sp, &D_0044AC50);
                func_001E3EC0(temp, sp, arg0->f10);
                if (arg0->f10 == 4) {
                    temp = func_001E4280();
                    func_001D4040(sp, &D_0044AC68);
                    func_001E3D10(temp, sp, 1);
                    temp = func_001E4280();
                    func_001D4040(sp, &D_00444AF0);
                    func_001E3EC0(temp, sp, 0x80);
                }
            }
        } else {
            arg0->f20 = 1;
            func_001107A8();
            func_00110238(func_00110430(), arg0->f10 + 0x2A);
            func_003F9698((const char *)&D_0044ACE8, arg0->f10);
        }
        return;
    }

    temp = func_001E4280();
    func_001D4040(sp, &D_0044AC50);
    if (func_001E3650(temp, (s32)sp) == 4) {
        temp = func_001E4280();
        func_001D4040(sp10, &D_00444AD0);
        func_001E3D10(temp, sp10, 1);
        func_00110378(func_00110430());
        if (D_0040E580 == 0) {
            func_001107A8();
            func_001105A0();
            D_0040E580 = 1;
        }
        *(f32 *)((u8 *)func_002003C0() + 0x24) = 0.9f;
        func_003F9698((const char *)&D_0044AD08, func_001D4010((s32)((u8 *)func_002003C0() + 0x10)), &D_0044AD58, 0xE1);
        temp = func_001E4280();
        func_001D4040(sp10, &D_0044AC50);
        func_001E3EC0(temp, sp10, 5);
        temp = func_001E4280();
        func_001D4040(sp10, &D_0044ACA0);
        func_001E3EC0(temp, sp10, 3);
        temp = func_0021F4B0();
        func_001D4040(sp10, &D_0044ACB8);
        t = func_0021E9C0(temp, sp10);
        if (t != 0) {
            u = *(void **)((u8 *)t + 0x4C);
            if (u != 0) *(s64 *)((u8 *)u + 0x78) = (*(s64 *)((u8 *)u + 0x78) & ~1) | 1;
        }
        *(s32 *)((u8 *)func_0026C578() + 8) = 0;
        arg0->f1C = 0x384;
    }
    if (func_0011E2B8(arg0->fC, 1) == -2) {
        temp = func_0021F4B0();
        func_001D4040(sp, &D_0044ACB8);
        t = func_0021E9C0(temp, sp);
        if (t != 0) {
            u = *(void **)((u8 *)t + 0x4C);
            if (u != 0) *(s64 *)((u8 *)u + 0x78) = *(s64 *)((u8 *)u + 0x78) & ~1;
        }
        temp = func_0021F4B0();
        func_001D4040(sp, &D_0044ADA8);
        t = func_0021E9C0(temp, sp);
        if (t != 0) {
            u = *(void **)((u8 *)t + 0x4C);
            if (u != 0) *(s64 *)((u8 *)u + 0x78) = (*(s64 *)((u8 *)u + 0x78) & ~1) | 1;
        }
        arg0->f24 = 1;
    }
    if (arg0->f1C > 0) arg0->f1C = arg0->f1C - 1;
    if (arg0->f1C != 0) return;

    arg0->f1C = -1;
    temp = func_001E4280();
    func_001D4040(sp, &D_00444B00);
    func_001E3D10(temp, sp, 1);
    temp = func_001E4280();
    func_001D4040(sp, &D_0044AC50);
    func_001E3EC0(temp, sp, 4);
    temp = func_001E4280();
    func_001D4040(sp, &D_0044AC50);
    func_001E33C8(temp, sp, 0);
    temp = func_001E4280();
    func_001D4040(sp, &D_00447708);
    func_001E3EC0(temp, sp, func_001D5EB0(func_001D5F70(), 0, 0x16));
    temp = func_001E4280();
    func_001D4040(sp, &D_00447748);
    func_001E3D10(temp, sp, 0);
    func_0011E278(arg0->fC, 0xA);
}
