typedef struct { f32 x, y, z; } V3;
extern s32 func_001EE8D8();
extern void func_001CA568();
extern void func_001C5A70();
extern void func_0020F310();
extern void func_002B2028();
extern f32 func_0015ACB0();
extern f32 func_003F3140();
extern f32 func_003F2F50();
extern u32 D_0040E618[];
#define A(p,o) ((char *)(p) + (o))
#define I32(p,o) (*(s32 *)A(p,o))
#define F32(p,o) (*(f32 *)A(p,o))

s32 func_001EEED8(void **arg0, void *arg1, void *arg2) {
    u32 sp0, sp4, sp8;
    V3 sp20;
    f32 ctr[3];
    f32 m[16];
    f32 g[4], h[4], e[3];
    s32 rec[13];
    void *spF0, *spF4, *varg;
    f32 *spF8;
    s32 spFC, sp100, sp104;
    void *sp108, *sp110, *sp114;
    s32 sp118;
    s32 n, i, j, k, idx, off, t21;
    f32 f0, f1, f3, f4, f5, f7, f8, f9, f11, f20, f23;
    char *p, *q, *t19, *t20, *t22, *v17, *v18, *vtx;
    void *obj, *lst, *dst;
    s32 a0, a1, a2, a3, a4, b0, b1, b2, b3, b4, b5, b6, b7;

    spF4 = arg2;
    spF0 = arg1;
    I32(&sp0,0) = 0; I32(&sp0,4) = 0; I32(&sp0,8) = 0;
    if (func_001EE8D8(arg0, &sp0, &sp20, arg2) == 0) {
        p = (char *)sp0;
        q = p + 0xC;
        while ((u32)q < (u32)sp4) q += 0xC;
        n = (s32)(((u32)(sp8 - sp0) * 0xAAAAAAABu) >> 2);
        if (n != 0) {
            if ((n * 0xC) != 0) func_002B2028(sp0, sp8, 0);
            else { I32(sp0,0) = (s32)&D_0040E618[-1]; D_0040E618[-1] = (u32)sp0; }
        }
        return 0;
    }
    ctr[0] = ctr[1] = ctr[2] = 0.0f;
    k = 3;
    p = (char *)sp0;
    do {
        ctr[0] += F32(p,0);
        ctr[1] += F32(p,4);
        ctr[2] += F32(p,8);
        p += 0xC;
        k--;
    } while (k >= 0);
    ctr[0] *= 0.25f; ctr[1] *= 0.25f; ctr[2] *= 0.25f;
    f23 = func_0015ACB0() * 0.5f;
    spF8 = g;
    spFC = 0xAAAAAAAB;
    i = 0;
    do {
        g[0] = g[1] = g[2] = 0.0f;
        I32(g,0xC) = 0;
        sp118 = i + 1;
        m[0] = 1.0f; m[1] = m[2] = m[3] = 0.0f;
        g[2] = 0.0f;
        {
            f32 t0 = g[0], t1 = g[1];
            g[0] = g[1] = 0.0f;
            m[4] = t0; m[5] = t1;
        }
        I32(g,0xC) = 0;
        m[6] = 0.0f; m[7] = 0.0f;
        g[2] = 1.0f;
        I32(g,0xC) = 0;
        m[8] = g[0]; m[9] = g[1]; m[10] = g[2];
        g[0] = g[1] = 0.0f;
        m[11] = 0.0f;
        g[2] = 1.0f;
        f20 = f23 * (f32)i * 0.5f;
        m[12] = g[0]; m[13] = g[1]; m[14] = g[2]; I32(m,0x3C) = I32(g,0xC);
        g[0] = 0.0f;
        g[2] = 0.0f;
        f0 = func_003F3140(g, f20);
        h[0] = f0 * g[0]; h[1] = f0 * g[1]; h[2] = f0 * g[2];
        f0 = func_003F2F50(f20);
        f9 = 2.0f * h[0]; f3 = 2.0f * h[1]; f1 = 2.0f * h[2];
        h[3] = f0;
        m[3] = 0.0f; m[7] = 0.0f; m[11] = 0.0f;
        m[12] = 0.0f; m[13] = 0.0f; m[14] = 0.0f;
        f7 = f9 * h[0]; f5 = f3 * h[1]; f4 = f1 * h[2];
        f11 = f1 * f0; f9 = f9 * f0; f8 = f1 * h[0]; f0 = f3 * f0;
        f1 = f1 * h[1]; f3 = f3 * h[0];
        m[8] = f8 - f0; m[4] = f3 + f11; m[9] = f1 + f9;
        m[0] = 1.0f - (f5 + f4); m[5] = 1.0f - (f7 + f4); m[10] = 1.0f - (f7 + f5);
        m[1] = f3 - f11; m[2] = f8 + f0; m[6] = f1 - f9;
        h[3] = 1.0f;
        obj = *(void **)arg0;
        lst = *(void **)A(obj,0x28);
        varg = arg2;
        if (I32(varg,0) != I32(varg,4)) {
            sp100 = (s32)(((u32)(I32(*(void **)A(*(void **)arg0,0x38),4) - I32(*(void **)A(*(void **)arg0,0x38),0)) * 0xAAAAAAABu) >> 2);
            sp104 = (s32)(((u32)(I32(lst,4) - I32(lst,0)) * 0xAAAAAAABu) >> 2);
            sp108 = e;
            sp110 = h;
            do {
                t19 = (char *)I32(varg,0) + 0x1C;
                t20 = (char *)I32(varg,0) + 0x28;
                sp114 = (char *)I32(varg,0) + 0x34;
                t22 = (char *)I32(varg,0) + 0x10;
                v17 = t19; v18 = t20;
                j = 2;
                t21 = (s32)(((u32)(I32(varg,0) - I32(arg0,0)) * 0xC4EC4EC5u) >> 2);
                do {
                    idx = I32(v17,0) * 0xC;
                    vtx = (char *)I32(*(void **)arg0,0x38) + idx;
                    g[0] = F32(vtx,0) - ctr[0];
                    g[1] = F32(vtx,4) - ctr[1];
                    g[2] = F32(vtx,8) - ctr[2];
                    func_001CA568(m, g, g, idx);
                    g[0] += ctr[0]; g[1] += ctr[1]; g[2] += ctr[2];
                    lst = *(void **)A(*(void **)arg0,0x38);
                    dst = *(void **)A(lst,4);
                    if (dst != *(void **)A(lst,8)) {
                        if (dst) {
                            F32(dst,0) = g[0]; F32(dst,4) = g[1]; F32(dst,8) = g[2];
                        }
                        I32(lst,4) = (s32)dst + 0xC;
                    } else func_001C5A70(lst, dst, g);
                    idx = I32(v18,0) * 0xC;
                    vtx = (char *)I32(*(void **)arg0,0x28) + idx;
                    h[0] = F32(vtx,0); h[1] = F32(vtx,4); h[2] = F32(vtx,8);
                    func_001CA568(m, h, h, idx);
                    lst = *(void **)A(*(void **)arg0,0x28);
                    dst = *(void **)A(lst,4);
                    if (dst != *(void **)A(lst,8)) {
                        if (dst) {
                            F32(dst,0) = h[0]; F32(dst,4) = h[1]; F32(dst,8) = h[2];
                        }
                        I32(lst,4) = (s32)dst + 0xC;
                    } else func_001C5A70(lst, dst, h);
                    v18 += 4; v17 += 4; j--;
                } while (j >= 0);
                rec[0] = I32(I32(varg,0),0);
                rec[1] = I32(I32(varg,0),4);
                rec[2] = I32(I32(varg,0),8);
                rec[3] = I32(I32(varg,0),0xC);
                rec[4] = I32(I32(varg,0),0x10);
                rec[5] = I32(t22,4);
                rec[6] = I32(t22,8);
                rec[7] = I32(I32(varg,0),0x1C);
                rec[8] = I32(t19,4);
                rec[9] = I32(t19,8);
                rec[10] = I32(I32(varg,0),0x28);
                rec[11] = I32(t20,4);
                e[0] = 0.0f;
                rec[12] = I32(t20,8);
                I32(sp108,0) = 0; I32(sp108,4) = 1; I32(sp108,8) = 2;
                off = t21 * 3;
                a0 = I32(sp108,4) + sp100;
                a1 = I32(sp108,8) + sp100;
                a2 = I32(sp108,0) + sp100 + off;
                a3 = a1 + off;
                a4 = a0 + off;
                I32(h,0) = a2; I32(h,4) = a4; I32(h,8) = a3;
                rec[9] = a3; rec[4] = a4; rec[7] = a2; rec[8] = a4;
                I32(sp110,0) = 0; I32(sp110,4) = 1; I32(sp110,8) = 2;
                b0 = I32(sp110,0) + sp104;
                b1 = I32(h,4) + sp104;
                b2 = b0 + off;
                b3 = I32(h,8) + sp104;
                b4 = b1 + off;
                b5 = b3 + off;
                b6 = b3 + sp104;
                b7 = b6 + off;
                rec[10] = b2; rec[11] = b4; rec[12] = b7;
                I32(h,0) = b0; I32(h,4) = b1; I32(h,8) = b3;
                I32(sp108,0) = b2; I32(sp108,4) = b4; I32(sp108,8) = b7;
                if (I32(spF0,4) != I32(spF0,8)) {
                    dst = *(void **)A(spF0,4);
                    if (dst) {
                        I32(dst,0) = rec[0]; I32(dst,4) = rec[1]; I32(dst,8) = rec[2];
                        I32(dst,0xC) = rec[3]; I32(dst,0x10) = rec[4];
                        I32(A(dst,0x10),4) = rec[5]; I32(A(dst,0x10),8) = rec[6];
                        I32(dst,0x1C) = rec[7];
                        I32(A(dst,0x1C),4) = rec[8]; I32(A(dst,0x1C),8) = rec[9];
                        I32(dst,0x28) = rec[10];
                        I32(A(dst,0x28),4) = rec[11]; I32(A(dst,0x28),8) = rec[12];
                    }
                    I32(spF0,4) = (s32)dst + 0x34;
                } else func_0020F310(spF0, *(void **)A(spF0,4), rec, b7);
                varg = (void *)sp114;
            } while ((u32)varg != (u32)I32(arg2,4));
        }
        i = sp118;
    } while (i < 2);
    p = (char *)sp0;
    q = p + 0xC;
    while ((u32)q < (u32)sp4) q += 0xC;
    n = (s32)(((u32)(sp8 - sp0) * 0xAAAAAAABu) >> 2);
    if (n != 0) {
        if ((n * 0xC) != 0) func_002B2028(sp0, sp8, 1);
        else { I32(sp0,0) = (s32)&D_0040E618[-1]; D_0040E618[-1] = (u32)sp0; }
    }
    return 1;
}
