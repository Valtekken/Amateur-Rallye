struct UnkA950 {
    s32 pad0[0x294C / 4];
    s32 unk294C;
    s32 unk2950;
    s32 pad2[8];
    f32 unk2974;
};
extern struct UnkA950 D_0042A950;
extern s32 D_0042DE08;
extern u32 D_0042DE20[16];

extern f32 func_0015AD18(void);
extern f32 func_003F3230(f32);
extern void func_003280D0(void *, void *, void *, void *, void *, void *, void *,
                          f32, f32, f32, f32, f32, f32, f32, f32);
extern void func_00342D38(s32, s32);

static inline f32 make_bits(u32 b) { return *(f32*)&b; }

void func_002DD510(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, f32 fparg0) {
    f32 t = func_003F3230(func_0015AD18() * fparg0 * 0.5f);
    s32 u294C = D_0042A950.unk294C;
    s32 u2950 = D_0042A950.unk2950;
    f32 u2974;

    f32 f7;
    if (u294C >= 0) {
        u2974 = D_0042A950.unk2974;
        f7 = (f32)u294C;
    } else {
        u32 ux = (u32)u294C;
        u32 v = (ux >> 1) | (ux & 1u);
        f7 = 2.0f * (f32)(s32)v;
    }

    f32 f5v;
    if (u2950 >= 0) {
        f5v = (f32)u2950;
    } else {
        u32 ux = (u32)u2950;
        u32 v = (ux >> 1) | (ux & 1u);
        f5v = 2.0f * (f32)(s32)v;
    }

    f32 f9, f6, f8, f12;
    if (u294C >= 0) {
        f9 = (f32)u294C * ((f32)arg1 / 640.0f);
    } else {
        f9 = 0.0f;
    }

    if (u2950 >= 0) {
        f6 = ((f32)arg3 / 480.0f) * (f32)u2950;
    } else {
        u32 ux = (u32)u2950;
        u32 v = (ux >> 1) | (ux & 1u);
        f6 = 480.0f * (f32)(s32)v;
    }

    if (u294C >= 0) {
        f8 = ((f32)arg4 / 640.0f) * (f32)u294C;
    } else {
        u32 ux = (u32)u294C;
        u32 v = (ux >> 1) | (ux & 1u);
        f8 = 640.0f * (f32)(s32)v;
    }

    f32 f1x;
    if (u2950 >= 0) {
        f1x = (f32)u2950;
    } else {
        u32 ux = (u32)u2950;
        u32 v = (ux >> 1) | (ux & 1u);
        f1x = 2.0f * (f32)(s32)v;
    }
    f12 = ((f32)arg2 / 480.0f) * f1x;

    f32 f0v = f9 + f8;
    f32 f2v = f6 + f12;
    f32 f3v = f8 - f7;
    f2v -= 1.0f;
    f0v -= 1.0f;
    f12 *= 0.5f;
    f3v *= 0.5f;
    f9 += 2048.0f;
    f6 += 2048.0f;
    f3v = f3v * 0.5f;
    f32 f4v = ((f32)arg2 / 480.0f) * 0.5f;
    f9 += f3v;
    f6 += f4v;

    s32 i9 = (s32)f9;
    s32 i6 = (s32)f6;
    s32 i0 = (s32)f0v;
    s32 i1 = (s32)f9;
    s32 i2 = (s32)f2v;

    u32 v4 = D_0042DE20[4];
    u32 v2 = D_0042DE20[2];
    v4 = (v4 & ~0x7FFu) | (i9 & 0x7FF);
    v2 = (v2 & ~0x7FFu) | (i9 & 0x7FF);
    v4 = (v4 & ~0x7FF00000) | ((u32)(i6 & 0x7FF) << 16);
    v2 = (v2 & ~0x7FF00000) | ((u32)(i6 & 0x7FF) << 16);
    v4 = (v4 & ~0x7FF0000) | ((u32)(i0 & 0x7FF) << 16);
    v2 = (v2 & ~0x7FF0000) | ((u32)(i1 & 0x7FF) << 16);
    v4 = (v4 & ~0x7FF0000) | ((u32)(i1 & 0x7FF) << 16);
    v2 = (v2 & ~0x7FF0000) | ((u32)(i2 & 0x7FF) << 16);
    D_0042DE20[4] = v4;
    D_0042DE20[2] = v2;
    D_0042DE08 += 1;

    f32 buf[9];
    buf[0] = f8;
    buf[1] = f12;
    buf[2] = f9;
    buf[3] = f0v;
    buf[4] = 0.0f;
    buf[5] = 0.0f;
    buf[6] = 1.0f;
    void *a0ptr = *(void**)((char*)arg0 + 0x18);

    if (arg5 != 0) {
        buf[7] = 1.0f;
        f32 sp24;
        if (u2950 >= 0) {
            sp24 = (f32)u2950;
        } else {
            u32 ux = (u32)u2950;
            u32 v = (ux >> 1) | (ux & 1u);
            sp24 = 2.0f * (f32)(s32)v;
        }
        f32 sp28;
        if (u294C >= 0) {
            sp28 = (f32)u294C;
        } else {
            u32 ux = (u32)u294C;
            u32 v = (ux >> 1) | (ux & 1u);
            sp28 = 2.0f * (f32)(s32)v;
        }
        sp24 = (-480.0f / sp24) * u2974;
        sp28 = 640.0f / sp28;
        func_003280D0(a0ptr, buf, &buf[0], &buf[2], &D_0042DE20[0], &D_0042DE08, &D_0042A950,
                      1.0f, t, 1.0f, u2974,
                      make_bits(0x48FFFF00u), make_bits(0x3E000000u), make_bits(0x3E800000u), make_bits(0x44800000u));
    } else {
        buf[6] = -0.5f;
        buf[7] = 0.5f;
        buf[8] = 0.5f;
        f32 a = ((f32)arg4 / 480.0f) * f5v;
        a = a / u2974;
        a = a * 0.5f;
        a = a / t;
        func_003280D0(a0ptr, buf, &buf[0], &buf[2], &D_0042DE20[0], &D_0042DE08, &D_0042A950,
                      a, t, 1.0f, 0.0f,
                      make_bits(0x487FFF00u), make_bits(0x3E800000u), make_bits(0x3E000000u), make_bits(0x44800000u));
    }
    func_00342D38(*(s32*)((char*)arg0 + 0x14), *(s32*)((char*)arg0 + 0x18));
}
