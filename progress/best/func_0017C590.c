#define F(p,o) (*(f32*)((u8*)(p)+(o)))
#define I(p,o) (*(s32*)((u8*)(p)+(o)))
#define P(p,o) (*(void**)((u8*)(p)+(o)))
extern f32 func_00171010(s32, void *, s32, f32);
extern void func_00175068(void *, void *, f32, f32);
extern void func_00179EE0(f32 *, void *);
extern f32 func_0017DCF0(void *);
extern f32 func_0017DD78(void *);
extern void *func_001A12E0(s32, s32);
extern f32 func_001CF4C0();
extern f32 func_003F2BD0(f32);
extern f32 func_003F2F50(f32);
extern f32 func_003F3140(f32);
extern f32 func_003F3230(s32, f32);
extern f32 func_003F34C8(f32);
extern f32 func_003F3E80(f32);
extern f32 fabsf(f32);
extern f32 D_00478468;

void func_0017C590(void *arg0, s32 arg1) {
    f32 sp0, sp4, sp8, sp10, sp14, sp18, sp20, sp24, sp28;
    f32 sp30, sp34, sp38, sp40, sp44, sp48, sp50, sp54, sp58;
    f32 sp60, sp64, sp68, sp70, sp74, sp78;
    f32 f0, f1, f2, f3, f4, f5, f6, f7, f20, f21, f22, f23;
    f32 f24, f25, f26, f27, f28, f29, f30, f31;
    f32 a, b, c, d, e, g, h, m, n, q, t, u, v, aa, dd, f12v, absv, t1, t2, t3;
    f32 len, varf22, varf12, varf6;
    s32 i, j, l;
    void *p2, *p17, *p5, *p3, *pe;

    p5 = (u8*)arg0 + 0xD8;
    f2 = F(arg0,0xD8);
    f5 = F(p5,0x4);
    p2 = P(P(arg0,0x18),0xC);
    p2 = P(p2,0x4);
    f7 = F(p5,0x8);
    p17 = (u8*)p2 + 0xEC;
    f3 = F(p2,0xEC);
    f0 = F(p17,0x4);
    f1 = F(p17,0x8);
    f31 = F(p2,0x1C);
    f28 = F(arg0,0x44);
    f27 = F(arg0,0x128);
    f30 = F(arg0,0x34);
    f6 = f3*f5 - f0*f2;
    f0 = f0*f7 - f1*f5;
    f4 = f1*f2 - f3*f7;
    sp8 = f6; sp0 = f0; sp4 = f4;
    sp14 = f7*f0 - f2*f6;
    f24 = f28*f27;
    sp18 = f2*f4 - f5*f0;
    sp10 = f5*f6 - f7*f4;
    len = func_001CF4C0(&sp10, p5);
    if (len < D_00478468) { sp10 = 0.0f; sp14 = 0.0f; sp18 = 0.0f; }
    else { sp10 /= len; sp14 /= len; sp18 /= len; }
    len = func_001CF4C0(&sp0);
    if (len < D_00478468) { sp0 = 0.0f; sp4 = 0.0f; sp8 = 0.0f; }
    else { sp0 /= len; sp4 /= len; sp8 /= len; }
    f20 = F(arg0,0x148) + F(arg0,0x14C);
    f21 = 0.00001f;
    f0 = func_003F2F50(f20);
    sp30 = f0*sp0; sp34 = f0*sp4; sp38 = f0*sp8;
    f0 = func_003F3140(f20);
    sp40 = f0*sp10; sp44 = f0*sp14; sp48 = f0*sp18;
    sp20 = sp30+sp40; sp24 = sp34+sp44; sp28 = sp38+sp48;
    f0 = func_003F2F50(f20);
    sp50 = f0*sp10; sp54 = f0*sp14; sp58 = f0*sp18;
    f0 = func_003F3140(f20);
    sp60 = f0*sp0; sp64 = f0*sp4; sp68 = f0*sp8;
    sp30 = sp50-sp60; sp34 = sp54-sp64; sp38 = sp58-sp68;
    func_00179EE0(&sp50, arg0);
    f22 = sp50*sp20 + sp54*sp24 + sp58*sp28;
    f20 = sp50*sp30 + sp54*sp34 + sp58*sp38;
    f23 = func_003F2BD0(f20 / (fabsf(f22) + f21));
    F(arg0,0x84) = f23;
    f3 = fabsf(f22);
    f26 = func_003F34C8(F(p2,0xEC)*F(arg0,0xD8) + F(p17,0x4)*F(p5,0x4) + F(p17,0x8)*F(p5,0x8)) + F(arg0,0x158);
    if (f3 <= 1.0f) {
        if (f3 < fabsf(f20)) {
            i = (f23 > 0.0f) ? 1 : -1;
            f23 = (f32)i * 3.14159f * 0.25f;
            i = (f23 > 0.0f) ? 1 : -1;
            F(arg0,0x84) = (f32)i;
        }
        f21 = fabsf(f22);
        if (fabsf(f24) <= f21)
            F(arg0,0x34) = func_003F2F50(f21*1.570795f)*10.0f*f30 + f30;
        f25 = (f24-f22)/(f21+0.00001f) * (1.0f-func_003F2F50(f21*3.14159f))*0.5f;
    } else {
        f25 = (f24-f22)/(f3+0.00001f);
    }
    F(arg0,0x80) = f25;
    func_00175068(arg0, (u8*)p2+0xF8, f31, f22);
    f29 = func_0017DCF0(arg0);
    f24 = func_0017DD78(arg0);
    f20 = F(arg0,0xFC) / (f31*(F(arg0,0x28)+F(arg0,0x2C)));
    if (I(arg0,0xE8) < 0) {
        pe = (u8*)arg0 + 0x174;
    } else {
        l = I(arg0,0xE8);
        j = I(arg0,0x174);
        i = (s32)((u32)(I(arg0,0x178)-j)*0xAAAAAAABu) >> 4;
        i = i - 1;
        if ((u32)i < (u32)l) {
            pe = (u8*)arg0 + 0x174;
        } else {
            p3 = func_001A12E0(j, l);
            if (l == I(p3,0x24)) pe = (u8*)arg0 + 0x174;
            else pe = (u8*)((u8*)arg0+0x174) + l*0x30;
        }
    }
    f31 = ((f20*0.7f*0.25f)+0.3f)*f20*F(pe,0x1C);
    if (f20 > 0.01f) {
        l = I(arg0,0xE8);
        pe = (u8*)arg0 + 0x174;
        if (l >= 0) {
            j = I(arg0,0x174);
            i = (s32)((u32)(I(arg0,0x178)-j)*0xAAAAAAABu) >> 4;
            i = i - 1;
            if ((u32)i >= (u32)l) {
                p3 = func_001A12E0(j, l);
                if (l == I(p3,0x24)) pe = (u8*)arg0 + 0x174;
                else pe = (u8*)((u8*)arg0+0x174) + l*0x30;
            }
        }
        f0 = func_003F3230(I(arg0,0xE8), f23 - (f26*(F(pe,0x20)*57.295826f))/f24);
        f26 = -10.0f;
        if (!(f0 < -10.0f)) { f26 = f0; if (f0 > 10.0f) f26 = 10.0f; }
        f20 = 1.0f;
        if (!(fabsf(f22) < 1.0f)) {
            l = I(arg0,0xE8);
            j = I(arg0,0x174);
            if (l < 0 || ((u32)(((s32)((u32)(I(arg0,0x178)-j)*0xAAAAAAABu) >> 4) - 1)) < (u32)l) {
                p3 = (u8*)arg0 + 0x174;
            } else {
                p3 = func_001A12E0(j, l);
                if (l == I(p3,0x24)) p3 = (u8*)arg0 + 0x174;
                else p3 = (u8*)((u8*)arg0+0x174) + l*0x30;
            }
            f20 = F(p3,0x10);
        }
        a = f24*f26;
        b = f29*f25;
        aa = a*a + b*b;
        dd = func_003F3E80(aa);
        f12v = dd / (F(arg0,0x164)*F(arg0,0xFC)) / f20;
        absv = fabsf(f12v);
        t1 = f12v*f12v;
        t3 = absv*f12v;
        t2 = t1*f12v;
        f0 = f12v - t3/3.0f + t2/27.0f;
        e = f0; if (e > 1.0f) e = 1.0f;
        q = e*f20;
        g = f12v - t3 + t2/3.0f + (t3*f12v*f12v)/27.0f;
        h = g; if (h > 1.0f) h = 1.0f;
        if (f12v > 6.28318f) {
            m = 1.0f;
        } else {
            n = f24/f29;
            m = ((n+1.0f) - ((1.0f-n)*func_003F2F50(f12v*0.5f))) * 0.5f;
        }
        u = func_003F3E80(f25*f25 + (m*f26)*(m*f26));
        v = F(arg0,0x164)*F(arg0,0xFC)/u;
        varf22 = f25*q*v;
        varf12 = m*f31*f26*(h*f20)*v;
        varf6 = -m*f26*q*v;
    } else {
        varf22 = 0.0f; varf6 = 0.0f; varf12 = 0.0f;
    }
    F(arg0,0xA8) = F(arg0,0x164)*F(arg0,0xFC);
    F(arg0,0x88) = sp30*varf6;
    sp70 = sp30*varf6; sp78 = sp38*varf6; sp74 = sp34*varf6;
    F(arg0,0x8C) = sp34*varf6;
    F(arg0,0x90) = sp38*varf6;
    F(arg0,0x98) = sp20*varf22;
    sp70 = sp20*varf22; sp78 = sp28*varf22; sp74 = sp24*varf22;
    F(arg0,0x9C) = sp24*varf22;
    F(arg0,0xA0) = sp28*varf22;
    F(arg0,0xA4) = varf12;
    if (!(fabsf(F(arg0,0x128)) < fabsf(F(arg0,0x114))*0.01f)) {
        a = 2.0f*f28;
        b = F(arg0,0x168);
        if (a < b) b = a;
        c = F(arg0,0x11C);
        d = b*(F(arg0,0x128)*F(arg0,0x128))*f28;
        if (c < d) d = c;
        i = (F(arg0,0x128) > 0.0f) ? 1 : -1;
        F(arg0,0x12C) = (F(arg0,0x110) - varf22*f28 - d*(f32)i + func_00171010(I(P(P(arg0,0x18),0x14),0x38), arg0, arg1, varf12)) / F(arg0,0x34);
    } else {
        F(arg0,0x128) = 0.0f;
        F(arg0,0x12C) = 0.0f;
    }
    F(arg0,0x34) = f30;
}
