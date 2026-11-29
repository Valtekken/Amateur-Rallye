typedef struct S_arg0 {
    u8 _pad0[0x0C];
    s32 unk_0C;
    u8 _pad10[0x4];
    s32 unk_14;
    s32 unk_18;
    f32 unk_1C;
    f32 unk_20;
    f32 unk_24;
    f32 unk_28;
    f32 unk_2C;
    f32 unk_30;
    f32 unk_34;
    f32 unk_38;
    s32 unk_3C;
    s32 unk_40;
    s32 unk_44;
    u8 _pad48[0x4];
    f32 unk_4C;
    f32 unk_50;
    f32 unk_54;
    f32 unk_58;
    f32 unk_5C;
    f32 unk_60;
    f32 unk_64;
    f32 unk_68;
    f32 unk_6C;
    u8 _pad70[0x8];
    s32 unk_78;
} S_arg0;

typedef struct S_arg1_50 {
    u8 _pad0[0x20];
    f32 unk_20;
    f32 unk_24;
    f32 unk_28;
    u8 _pad2C[0x4];
    f32 unk_30;
    f32 unk_34;
    f32 unk_38;
    u8 _pad3C[0x4];
    f32 unk_40;
    f32 unk_44;
    f32 unk_48;
    u8 _pad4C[0x4];
    f32 unk_50;
    f32 unk_54;
    f32 unk_58;
} S_arg1_50;

typedef struct S_arg1 {
    u8 _pad0[0x50];
    S_arg1_50 *unk_50;
} S_arg1;

extern f32 func_003F2F50(f32);
extern f32 func_003F3140(f32);
extern f32 func_003F3E80(f32, f32);
extern void *func_00201350(void);
extern void func_002887B8(void *, f32 *, void *, f32 *, f32 *);
extern void func_001CB748(f32 *, f32 *, s32 *, void *, s32 *);

void func_00288200(S_arg0 *arg0, S_arg1 *arg1) {
    S_arg1_50 *u50 = arg1->unk_50;
    f32 a, b, c, d, e, f, g, h, i, j, k, l, m, n, o, p;
    f32 q, r, s, t, u, v, w, x, y, z;
    f32 aa, ab, ac, ad, ae, af, ag, ah, ai, aj;
    f32 xs, xt, xu;
    s32 t0;
    s32 zero;
    void *p2;
    u8 *base;

    if (func_001E3650(func_001E4280(), (s32)((u8 *)arg0 + 0x48)) > 0)
        return;

    a = u50->unk_20; b = u50->unk_24; c = u50->unk_28;
    d = u50->unk_30; e = u50->unk_34; f = u50->unk_38;
    g = u50->unk_50; h = u50->unk_54; i = u50->unk_58;
    j = u50->unk_40; k = u50->unk_44; l = u50->unk_48;

    m = func_003F2F50(arg0->unk_20);
    n = arg0->unk_64 * m - arg0->unk_6C * func_003F3140(arg0->unk_20);
    o = func_003F3140(arg0->unk_20);
    p = func_003F2F50(arg0->unk_20);
    q = 0.0f;
    r = n;
    s = arg0->unk_64 * o + arg0->unk_6C * p;
    t = s * s;
    u = n * n + q + t;
    v = s;

    if (u <= 1.1920929e-7f) {
        v = q;
        r = q;
    } else {
        if (t != t) {
            t = func_003F3E80(u, 0.0f);
        }
        aa = 1.0f / t;
        r *= aa;
        v *= aa;
        q *= aa;
    }

    *(f32 *)((u8 *)arg0 + 0x64) = r;
    *(f32 *)((u8 *)arg0 + 0x68) = q;

    ab = arg0->unk_34;
    ac = g + r * ab;
    ad = i + v * ab;
    ae = h + q * ab + arg0->unk_38;
    af = arg0->unk_58;
    ag = ac;
    ah = ad;
    ai = ae;
    aj = *(f32 *)((u8 *)arg0 + 0x5C);

    if (arg0->unk_14 != 0) {
        func_002887B8(arg0, &ag, (void *)((u8 *)arg0 + 0x58), &g, &d);
        arg0->unk_58 = ag;
        *(f32 *)((u8 *)arg0 + 0x5C) = ai;
        *(f32 *)((u8 *)arg0 + 0x60) = ah;
    }

    b = g - ag;
    c = h - ai;
    d = i - ah;
    if (n != n) {
        n = func_003F3E80(b * b + c * c + d * d, 0.0f);
    }
    e = d * d;
    if (!(b * b + c * c + e <= 1.1920929e-7f)) {
        if (e != e) {
            e = func_003F3E80(b * b + c * c + e, 0.0f);
        }
        b = b * (1.0f / e);
        c = c * (1.0f / e);
        d = d * (1.0f / e);
    } else {
        b = 0.0f;
        c = 0.0f;
        d = 0.0f;
    }

    if (arg0->unk_18 != 0) {
        t0 = arg0->unk_78;
        if (t0 < arg0->unk_3C) {
            af = (f32)t0 / (f32)arg0->unk_3C;
            ag = c * af;
            ah = b * af;
            ai = d * af;
            aj = 1.0f - af;
            af = g + ah * aj;
            ag = c + ag;
            ai = d + ai;
            ag = ag + arg0->unk_4C * aj;
            ah = *(f32 *)((u8 *)arg0 + 0x54) * aj;
            aj = *(f32 *)((u8 *)arg0 + 0x50) * aj;
            ai = ah + ai;
            ag = ag + aj;
            b = ag;
            e = ag * ag;
            f = b * b + ai * ai + e;
            b = ag;

            if (f <= 1.1920929e-7f) {
                b = 0.0f;
                ai = 0.0f;
                ag = 0.0f;
            } else {
                if (e != e) {
                    e = func_003F3E80(f, 0.0f);
                }
                b = b * (1.0f / e);
                ag = ag * (1.0f / e);
                ai = ai * (1.0f / e);
            }

            arg0->unk_4C = b;
            *(f32 *)((u8 *)arg0 + 0x54) = ag;
            *(f32 *)((u8 *)arg0 + 0x50) = ai;
            arg0->unk_78 = t0 + 1;
        }
    }

    xs = b * n;
    xt = c * n;
    xu = d * n;
    g = g + xs;
    h = h + xt;
    i = i + xu;
    g = xs; h = xt; i = xu;

    p2 = func_00201350();
    base = (u8 *)p2 + arg0->unk_0C * 4;
    xs = g + b;
    g = g + b; h = h + c; i = i + d;
    zero = 0;
    func_001CB748(&g, &xs, &zero, base + 0x90, &zero);

    *(f32 *)(base + 0xB0) = -*(f32 *)(base + 0xB0);
    *(f32 *)(base + 0xB4) = -*(f32 *)(base + 0xB4);
    *(f32 *)(base + 0xB8) = -*(f32 *)(base + 0xB8);
    *(f32 *)(base + 0x90) = -*(f32 *)(base + 0x90);
    *(f32 *)(base + 0x94) = -*(f32 *)(base + 0x94);
    *(f32 *)(base + 0x98) = -*(f32 *)(base + 0x98);
}
