extern void func_001D4040(void *, char *);
extern char D_00478FF8[];

struct S_particle {
    s32 f00; s32 f04; s32 f08; s32 f0C;
    s32 f10; s32 f14; f32 f18; f32 f1C;
    s32 f20; f32 f24; s32 f28; f32 f2C;
    s32 f30; s32 f34; s32 f38; f32 f3C;
    s32 f40; f32 f44; s32 f48; f32 f4C;
    f32 f50; s32 f54; s32 f58; f32 f5C;
    f32 f60; s32 f64; s32 f68; s32 f70;
    s32 f74; s32 f78; s32 f7C; s32 f80;
    s32 f84; s32 f88; s32 f8C; s32 f90;
    s32 f94; s32 f98; s32 f9C; s32 fA0;
    f32 fA4; f32 fA8; f32 fAC; f32 fB0;
    f32 fB4; f32 fB8; f32 fBC; s32 fC0;
    f32 fC4; f32 fC8; f32 fCC; f32 fD0;
    s32 fD4; s32 fD8; f32 fDC; f32 fE0;
    f32 fE4; f32 fE8; f32 fEC; f32 fF0;
    s32 fF4; s32 fF8; s32 fFC; s32 f100;
    s32 f104; s32 f108; s32 f10C; s32 f110;
    s32 f114; f32 f118; s32 f11C; s32 f120;
    s32 f124; s32 f128; s32 f12C; s32 f130;
    s32 f134; f32 f138; s32 f13C; s32 f140;
    s32 f144;
};

void *func_002208A8(void *arg0) {
    struct S_particle *p = arg0;
    f32 sp0 = 0.0f;
    f32 sp4 = 0.000488f;
    f32 sp8 = 0.0f;

    p->f00 = 0; p->f04 = 0; p->f08 = 0; p->f0C = 0;
    p->f128 = 0; p->f12C = 0;
    func_001D4040(arg0, &D_00478FF8);
    p->f10 = 0;

    sp0 = 0.0f;
    p->f18 = 1.0f;
    p->f1C = 0.01f;
    sp4 = 0.000488f;
    sp8 = 0.0f;

    p->f20 = sp0;
    p->f24 = sp4;
    p->f28 = sp8;

    p->f04 = 0; p->f08 = 0; p->f0C = 0; p->f14 = 0;

    p->f3C = 1.0f; p->f40 = sp0; p->f44 = 0.1f; p->f48 = sp0;
    p->f4C = 1.0f; p->f50 = 1.0f; p->f54 = sp0; p->f58 = sp0;
    p->f5C = 0.01f; p->f60 = sp0; p->f64 = sp0; p->f68 = sp0;
    p->f70 = sp0; p->f74 = sp0; p->f78 = sp0; p->f7C = sp0;
    p->f80 = sp0; p->f84 = sp0; p->fBC = 1.0f; p->f64 = sp0;
    p->fC0 = sp0; p->fC4 = 0.1f; p->fC8 = 0.1f; p->fCC = 1.0f;
    p->fD0 = 1.0f; p->fD4 = sp0; p->fD8 = sp0; p->fDC = 0.01f;
    p->f88 = sp0; p->f8C = sp0; p->f90 = sp0; p->f94 = sp0;

    sp8 = sp0; sp4 = sp0;

    p->f98 = sp0; p->f9C = sp0; p->fA8 = 0.5f; p->fAC = 0.1f;
    p->fB0 = 0.3f; p->fA4 = 0.1f; p->fB4 = 0.01f; p->fB8 = 0.01f;
    p->fE4 = 0.01f; p->fE8 = 0.01f; p->fEC = 0.01f; p->fF0 = 0.01f;
    p->fF4 = sp0; p->fF8 = sp0; p->fFC = sp0; p->f100 = sp0;
    p->f38 = sp0; p->f104 = sp0;

    sp8 = sp0; sp0 = sp0;

    p->f108 = sp0; p->f110 = sp0; p->f10C = sp0; p->f114 = sp0;
    p->f118 = 1.0f; p->f144 = sp0; sp4 = 1.0f; p->f134 = sp0;
    p->f138 = sp4; p->f2C = 0.01f; p->f60 = 1.0f; p->f130 = sp0;
    p->f140 = sp0; p->fE0 = 1.0f; p->f30 = sp0; p->f34 = sp0;
    p->f120 = sp0; p->f124 = sp0;

    return arg0;
}
