typedef struct {
    u8 unk_00[0x8];
    f32 unk_08;
    f32 unk_0C;
    f32 unk_10;
    f32 unk_14;
    f32 unk_18;
    f32 unk_1C;
    f32 unk_20;
    f32 unk_24;
    f32 unk_28;
    f32 unk_2C;
    f32 unk_30;
    f32 unk_34;
    u8 unk_38[0x18];
    f32 unk_50;
    f32 unk_54;
    f32 unk_58;
    s32 unk_5C;
} Obj;

typedef struct {
    u8 unk_00[0xA4];
    f32 unk_A4;
    f32 unk_A8;
    f32 unk_AC;
    u8 unk_B0[0x1C];
    s32 unk_CC;
} Arg1;

extern void *func_0021E9C0(s32, void *);
extern s32 func_0021F4B0(void);
extern void func_001B25D8(void *, f32 *, s32, void *, void *);
extern void func_001B28C0(void *, f32 *, s32);
extern f32 func_003F3E80(f32);

void func_001B8590(Obj *s0, Arg1 *s2) {
    void *s1;
    void *s3;
    void *s7;
    void *s4;
    void *s5;
    void *s6;
    void *t0;
    void *t1;
    s32 v0;
    f32 f0, f1, f2, f3_, f4, f5, f6, f7;
    f32 f8, f9, f10, f11, f12, f13, f14;

    v0 = func_0021F4B0();
    s1 = func_0021E9C0(v0, (char *)s0 + 4);
    if (!s1) return;
    
    s3 = (char *)s1 + 0x50;
    if (!*(s32 *)((char *)s3 + 0x20)) return;

    f0 = s0->unk_08;
    s7 = (char *)s3 + 0x50;
    s4 = (char *)s0 + 8;
    s5 = (char *)s3 + 0x40;
    s6 = (char *)s3 + 0x30;
    t0 = (char *)s0 + 0x14;
    t1 = (char *)s3 + 0x20;

    f4 = *(f32 *)((char *)t1 + 4) * f0;
    f5 = *(f32 *)((char *)t1 + 8) * f0;
    f3_ = *(f32 *)((char *)s3 + 0x20) * f0;

    f2 = *(f32 *)((char *)s3 + 0x50) + f3_;
    f1 = *(f32 *)((char *)s7 + 4) + f4;
    f3_ = *(f32 *)((char *)s7 + 8) + f5;

    f5 = *(f32 *)((char *)s4 + 4);
    f6 = f5;
    f7 = f4 * f5;
    f8 = 0;
    f9 = f2 + f6;
    f10 = f1 + f7;
    f11 = f3_ + f8;

    f5 = *(f32 *)((char *)s4 + 8);
    f6 = *(f32 *)((char *)s5 + 4) * f5;
    f7 = *(f32 *)((char *)s4 + 4) * f5;
    f8 = *(f32 *)((char *)s5 + 8) * f5;

    f9 += f6;
    f10 += f7;
    f11 += f8;

    f12 = s0->unk_14;
    f6 = *(f32 *)((char *)t1 + 8) * f12;
    f7 = *(f32 *)((char *)t1 + 4) * f12;
    f8 = *(f32 *)((char *)s3 + 0x20) * f12;

    f9 = *(f32 *)((char *)s3 + 0x50) + f8;
    f10 = *(f32 *)((char *)s7 + 4) + f7;
    f11 = *(f32 *)((char *)s7 + 8) + f6;

    f12 = *(f32 *)((char *)t0 + 4);
    f6 = *(f32 *)((char *)s6 + 8) * f12;
    f7 = *(f32 *)((char *)s3 + 0x30) * f12;
    f8 = *(f32 *)((char *)s6 + 4) * f12;

    f13 = f11 + f6;
    f14 = f9 + f7;

    f12 = *(f32 *)((char *)t0 + 8);
    f6 = *(f32 *)((char *)s5 + 8) * f12;
    f7 = *(f32 *)((char *)s3 + 0x40) * f12;
    f8 = *(f32 *)((char *)s5 + 4) * f12;

    f9 = f14 + f6;
    f10 = f10 + f8 + f7;
    f11 = f13 + f7;

    f13 = *(f32 *)((char *)t0 + 0xC);
    f6 = *(f32 *)((char *)s6 + 4) * f13;
    f7 = *(f32 *)((char *)s4 + 0xC) * f13;
    f8 = *(f32 *)((char *)s5 + 4) * f13;

    f14 = f9 + f6;
    f9 = f10 + f7;
    f10 = f11 + f8;

    if (s0->unk_5C) {
        f32 a0 = f2, a1 = f1, a2 = f3_;
        f32 a4 = f9, a5 = f10, a6 = f11;
        f32 a7 = f13, a8 = f4, a9 = f5;
        f32 a12 = f9, a13 = f10, a14 = f11, a15 = f13;
        
        func_001B25D8(s2, &a0, 1, t0, s3);
        f6 = a4 - a0;
        f7 = a5 - a1;
        f8 = a6 - a2;
        a4 = f6; a5 = f7; a6 = f8;
        f9 = f6 * f6 + f7 * f7 + f8 * f8;
        if (f9 <= 1.1920929e-7f) {
            a6 = a14;
            a4 = a14;
            a5 = a14;
        } else {
            if (f8 != f8) {
                f8 = func_003F3E80(f9);
            }
            f10 = 1.0f / f8;
            a4 *= f10;
            a6 *= f10;
            a5 *= f10;
        }
        func_001B28C0(s2, &a4, 1);
        *(s32 *)((char *)s0 + 0xCC) = 1;
        s0->unk_2C = *(f32 *)((char *)s3 + 0x50);
        *(f32 *)((char *)s0 + 0x30) = *(f32 *)((char *)s7 + 4);
        *(f32 *)((char *)s0 + 0x34) = *(f32 *)((char *)s7 + 8);
        s0->unk_5C = 0;
    } else {
        void *t2 = (char *)s2 + 0xA4;
        f11 = *(f32 *)((char *)t2 + 0);
        f12 = *(f32 *)((char *)t2 + 4);
        f13 = *(f32 *)((char *)t2 + 8);
        t1 = (char *)s0 + 0x2C;
        f6 = f9 - f11;
        f7 = f14 - f12;
        f8 = f10 - f13;
        f9 = 1.0f / s0->unk_50;
        f10 = *(f32 *)((char *)s7 + 8) - *(f32 *)((char *)t1 + 8);
        f14 = f6 * f6 + f7 * f7 + f8 * f8;
        f11 = (*(f32 *)((char *)s7 + 4) - *(f32 *)((char *)t1 + 4)) * f9;
        f12 = (*(f32 *)((char *)s3 + 0x50) - s0->unk_2C) * f9;
        f13 = f10 * f9;

        if (f14 <= 1.1920929e-7f) {
            f8 = 0; f6 = 0; f7 = 0;
        } else {
            if (f13 != f13) {
                f13 = func_003F3E80(f14);
            }
            f14 = 1.0f / f13;
            f6 *= f14;
            f8 *= f14;
            f7 *= f14;
        }

        f14 = f2 - f11;
        f11 = f1 - f12;
        f9 = s0->unk_54;
        f10 = f3_ - f13;
        f11 = f14 * f9;
        f12 = s0->unk_58;
        f13 = f11 * f9;
        f14 = f10 * f9;

        f2 = f14;
        f1 = f11;
        f3_ = f10;
        f0 = f13;

        f6 = f12 * f6;
        f7 = f12 * f7;
        f8 = f12 * f8;
        f9 = f13 + f7;
        f10 = f11 + f6;
        f11 = f14 + f8;

        f12 = s0->unk_20;
        f13 = s0->unk_50;
        f14 = 1.0f / (f13 * (f12 + f9 * f13) + 1.0f);

        f6 = (*(f32 *)((char *)s0 + 0x28) + f11) * f14;
        f7 = (*(f32 *)((char *)s0 + 0x2C) + f9) * f14;
        f8 = (f12 + f10) * f14;

        s0->unk_20 = f8;
        *(f32 *)((char *)s0 + 0x28) = f7;
        *(f32 *)((char *)s0 + 0x24) = f6;

        f9 = s0->unk_50;
        f10 = f7 * f9;
        f11 = f8 * f9;
        f12 = f6 * f9;

        f14 = *(f32 *)((char *)t2 + 0) + f11;
        f0 = *(f32 *)((char *)t2 + 4) + f12;
        f1 = *(f32 *)((char *)t2 + 8) + f10;

        s0->unk_2C = *(f32 *)((char *)s3 + 0x50);
        *(f32 *)((char *)s0 + 0x30) = *(f32 *)((char *)s7 + 4);
        *(f32 *)((char *)s0 + 0x34) = *(f32 *)((char *)s7 + 8);

        f32 b4 = f6, b5 = f7, b6 = f8;
        f32 b12 = f14, b13 = f0, b14 = f1;
        func_001B25D8(s2, &b12, 0, &b4, &b12);
        func_001B28C0(s2, &b4, 0);
    }
}
