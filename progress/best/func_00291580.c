typedef struct { f32 x, y, z, w; } Vec4;

extern s32 func_001E3650(s32, s32);
extern void *func_00262FF8(void *);
extern s32 func_001D5F70(void *);
extern f32 func_001D5E70(s32, s32, s32);
extern f32 func_0015ACC8(void);
extern void func_001CB748(f32 *, f32 *, f32 *, void *);
extern void *func_00201350(void *, void *, void *, void *, f32, f32);
extern f32 func_003F2F50(f32);
extern f32 func_003F3140(f32);
extern f32 func_003F36F0(f32, f32);
extern f32 func_003F3E80(f32);
extern void func_001D4040(void *, const char *);
extern void func_001E3EC0(s32, void *, s32);

extern f32 D_00425E98[4];
extern s32 D_00426830;
extern s32 D_00426834;
extern char D_0047B790[];
extern char D_0047B7A0[];
extern s32 D_00494B28[2];
extern s32 D_00494B30[2];

typedef struct {
    s32 pad0[3];
    f32 f10;
    s32 f18;
    f32 f1c;
    f32 f20, f24, f28;
    s32 pad2c[7];
    f32 f44, f48, f4c;
    f32 f50, f54, f58, f5c;
    f32 f60, f64;
    f32 f68, f6c, f70;
    f32 f74, f78, f7c;
    f32 f80, f84, f88;
    s32 f8c;
    s32 f90;
} ObjA;

typedef struct {
    s32 pad0[3];
    s32 unkC;
    s32 pad10[16];
    f32 f50, f54, f58;
} UnkPtrStruct;

typedef struct {
    s32 pad[0x50 / 4];
    UnkPtrStruct *unk50;
} ObjB;

void func_00291580(ObjA *a0, ObjB *a1) {
    f32 sp0, sp4, sp8, sp10, sp14, sp18;
    f32 sp20, sp24, sp28;
    f32 t0, t4, t5, t6, t2, t3, t1;
    f32 m3, m4b, m1, m2;
    f32 t_lc, t_l8, t_84;
    s32 var_2;
    f32 r2, r4, r8, rabs, ra, rb;
    s32 rseed;
    f32 v1_2, tmp, vf21, t_acc, t60, v0, half;
    f32 s, sp28v, sp20v, sp24v, c;
    f32 s2, s3, s1, m00, m01, m02, m10, m11, m12, m20, m21, m22;
    f32 f48v, f68v, f50v, d0, d1, d2, d0v, d1v, d2v;
    f32 *p28;
    UnkPtrStruct *var_4, *t26, *t27, *u, *r1, *r2w;
    void *mtx, *row0;
    f32 *b0, *b1, *b2;
    Vec4 *v4;

    if (func_001E3650(func_001E4280(), (s32)(void *)&a0->f10) <= 0) {
        sp0 = a0->f1c;
        var_4 = a1->unk50;
        sp4 = 0.0f;
        sp8 = 0.0f;
        sp10 = 1.0f;
        sp14 = 0.0f;
        sp18 = 0.0f;

        if (var_4 != NULL) {
            sp4 = var_4->f50;
            sp8 = var_4->f54;
        }

        if (var_4->unkC != a0->f8c) {
            a0->f8c = var_4->unkC;
            var_4 = a1->unk50;
            if (var_4 != NULL) {
                var_4 = func_00262FF8(var_4);
                if (var_4 != NULL) {
                    t0 = var_4->f50;
                    t4 = fabsf(t0);
                    t5 = var_4->f54;
                    t6 = var_4->f58;
                    t2 = (f32)var_4->unkC;
                    t3 = fabsf(t2);
                    m3 = t3;
                    m4b = t4;
                    if (t3 < t4) m3 = t4;
                    t1 = fabsf(t5);
                    a0->f44 = m3;
                    m4b = t1;
                    if (t1 < fabsf(t4)) m4b = fabsf(t4);
                    m1 = fabsf(t6);
                    a0->f48 = m4b;
                    if (fabsf(t6) < m1) m1 = fabsf(t6);
                    a0->f4c = m1;
                    m2 = m1;
                    if (m1 < m3) m2 = m3;
                    a0->f50 = m2;
                    a0->f80 = 0.0f;
                    a0->f84 = m4b * 0.7f;
                    a0->f88 = -(m2 + 0.6f);
                }
            }
        }

        if (a0->f18 != 0) {
            t26 = a1->unk50;
            t27 = (UnkPtrStruct *)((u8 *)t26 + 0x50);
            sp10 = t26->f50;
            sp14 = t27->f50;
            sp18 = t27->f54;
        } else {
            p28 = (f32 *)&a0->f28;
            sp10 = sp0 + p28[0];
            sp14 = sp4 + p28[1];
            sp18 = sp8 + p28[2];
            sp20 = sp10;
            sp24 = sp14;
            sp28 = sp18;
        }

        t_lc = a0->f5c;
        t_l8 = a0->f58 + t_lc;
        a0->f58 = t_l8;
        var_2 = 0;
        if (t_lc > 0.0f) {
            if (a0->f54 <= t_l8) { a0->f58 = a0->f54; var_2 = 1; }
        } else if (t_lc < 0.0f) {
            if (t_l8 <= a0->f54) { a0->f58 = a0->f54; var_2 = 1; }
        }

        t_84 = -a0->f84 + 0.25f;
        if (a0->f68 > 1.0f) { a0->f68 = 1.0f; var_2 = 1; }
        if (a0->f68 < -1.0f) { a0->f68 = -1.0f; var_2 = 1; }
        if (a0->f6c > 0.6f) { a0->f6c = 0.6f; var_2 = 1; }
        if (a0->f6c < t_84) { a0->f6c = t_84; var_2 = 1; }

        if (var_2 != 0) {
            a0->f54 = func_001D5E70(func_001D5F70(var_4), 0, 0x3F800000);
            r2 = func_001D5E70(func_001D5F70(NULL), 0x3E99999A, 0x3F800000) * 0.01f;
            a0->f5c = r2;
            if (a0->f54 < a0->f58) a0->f5c = -r2;
            r4 = func_001D5E70(func_001D5F70(NULL), 0, 0x3C23D70A);
            r8 = func_001D5E70(func_001D5F70(NULL), 0, 0x3C23D70A);
            a0->f74 = r4;
            a0->f78 = r8;
            a0->f7c = 0.0f;
            if (a0->f68 > 0.0f) a0->f74 = -a0->f74;
            if (a0->f6c > 0.0f) a0->f78 = -a0->f78;
            rabs = fabsf(a0->f5c);
            if (rabs < 0.004f) {
                rb = 0.0005f;
                rseed = func_001D5F70(NULL);
                ra = 0.0f;
            } else if (rabs < 0.0075f) {
                ra = 0.01f;
                rseed = func_001D5F70(NULL);
                rb = 0.05f;
            } else {
                ra = 0.05f;
                rseed = func_001D5F70(NULL);
                rb = 0.1f;
            }
            a0->f64 = func_001D5E70(rseed, *(s32 *)&ra, *(s32 *)&rb);
            if (func_001D5E70(func_001D5F70(NULL), 0, 0x3F800000) > 0.5f) {
                a0->f64 = -a0->f64;
            }
            v1_2 = a0->f5c;
            tmp = fabsf(a0->f54 - v1_2);
            if (!(v1_2 == v1_2)) {
                v1_2 = func_003F3E80(tmp);
            }
            a0->f10 = v1_2 * 0.95f;
        }

        vf21 = a0->f58;
        if (fabsf(a0->f5c) < 0.006f) vf21 = a0->f54;
        a0->f60 = a0->f60 + a0->f64;
        t_acc = func_0015ACC8();
        t60 = a0->f60;
        if (!(t60 >= 0.0f)) {
            v0 = t_acc - func_003F36F0(t_acc - t60, t_acc);
        } else {
            v0 = func_003F36F0(t60, t_acc);
        }
        a0->f60 = v0;
        half = v0 * 0.5f;
        s = func_003F3140(half);
        sp28v = s * D_00425E98[2];
        sp20v = s * D_00425E98[0];
        sp24v = s * D_00425E98[1];
        c = func_003F2F50(half);

        s2 = 2.0f * sp24v;
        s3 = 2.0f * sp28v;
        s1 = 2.0f * sp20v;
        m00 = 1.0f - (s2 * sp24v + s3 * sp28v);
        m01 = s3 * sp24v - s1 * c;
        m02 = s2 * c + s3 * sp20v;
        m10 = s3 * sp24v + s1 * c;
        m11 = 1.0f - (s1 * sp20v + s3 * sp28v);
        m12 = s1 * sp24v - s3 * c;
        m20 = s2 * c - s3 * sp20v;
        m21 = s1 * sp24v + s3 * c;
        m22 = 1.0f - (s1 * sp20v + s2 * sp24v);

        u = a1->unk50;
        u->f50 = m00;
        u->f54 = m01;
        u->f58 = m02;
        r1 = (UnkPtrStruct *)((u8 *)u + 0x10);
        r1->f50 = m10;
        r1->f54 = m11;
        r1->f58 = m12;
        r2w = (UnkPtrStruct *)((u8 *)u + 0x20);
        r2w->f50 = m20;
        r2w->f54 = m21;
        r2w->f58 = m22;
        u->f50 = 0.0f;

        f48v = a0->f48 * 0.7f;
        f68v = a0->f68;
        f50v = -(a0->f50 + 0.6f);
        sp14 = sp14 + f48v;
        sp18 = sp18 + f50v;
        sp10 = sp10 + f68v;
        sp14 = sp14 + ((f32 *)&a0->f68)[1];
        sp18 = sp18 + ((f32 *)&a0->f68)[2];
        a0->f68 = f68v + a0->f74;
        ((f32 *)&a0->f68)[1] = ((f32 *)&a0->f68)[1] + a0->f78;
        ((f32 *)&a0->f68)[2] = ((f32 *)&a0->f68)[2] + a0->f7c;
        d0 = sp10 - sp0;
        d1 = sp14 - sp4;
        d2 = sp18 - sp8;
        d0v = d0 * vf21;
        d1v = d1 * vf21;
        d2v = d2 * vf21;
        sp20 = d0v + sp0;
        sp24 = d1v + sp4;
        sp28 = d2v + sp8;

        mtx = func_00201350((void *)&u->f50, (void *)&r1->f50, (void *)&r2w->f50, (void *)&((f32 *)&a0->f68)[1], 0.7f, 0.6f);
        row0 = (void *)((u8 *)mtx + (a0->f90 * 4));
        v4 = (Vec4 *)row0;
        v4->x = 0.0f;
        v4->y = 0.0f;
        v4->z = 0.0f;
        v4->w = 1.0f;
        func_001CB748(&sp20, &sp10, &sp20, (void *)((u8 *)mtx + 0x90));

        b0 = (f32 *)((u8 *)mtx + 0xB0);
        b0[0] = -b0[0];
        b0[1] = -b0[1];
        b0[2] = -b0[2];
        b1 = (f32 *)((u8 *)mtx + 0x90);
        b1[1] = -b1[1];
        b1[2] = -b1[2];
        b2 = (f32 *)mtx;
        b2[0] = -b2[0];

        if (D_00426830 == 0) {
            func_001D4040(&D_00494B28, D_0047B790);
            D_00426830 = 1;
        }
        if (D_00426834 == 0) {
            func_001D4040(&D_00494B30, D_0047B7A0);
            D_00426834 = 1;
        }
        func_001E3EC0(func_001E4280(), &D_00494B28, (s32)((a0->f84 - a0->f10) * 768.0f));
    }
}
