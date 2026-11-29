extern f32 func_0015AD18(void);
extern f32 func_003F3140(f32);
extern f32 func_003F2F50(f32);
extern void func_001CA568(f32 *, f32 *, f32 *);

typedef struct {
    f32 f00; s32 i04; s32 i08; f32 f0C;
    s32 i10; s32 i14; f32 f18; s32 i1C;
    f32 f20; s32 i24; s32 i28; f32 f2C;
    s32 i30; s32 i34; f32 f38; s32 i3C;
    f32 v40[4]; f32 v50[4]; f32 v60[4]; f32 v70[4];
    f32 v80[4]; s32 i88; s32 i8C;
    f32 v90[4]; f32 vA0[4]; f32 vB0[4]; f32 vC0[4];
    s32 iD0;
} S920;

static inline void qmat(f32 *m, f32 x, f32 y, f32 z, f32 w) {
    f32 xx = 2.0f * x * x;
    f32 yy = 2.0f * y * y;
    f32 zz = 2.0f * z * z;
    f32 xy = 2.0f * y * x;
    f32 xz = 2.0f * z * x;
    f32 yz = 2.0f * z * y;
    f32 xw = 2.0f * x * w;
    f32 yw = 2.0f * y * w;
    f32 zw = 2.0f * z * w;
    m[0] = 1.0f - (yy + zz);
    m[1] = xy - zw;
    m[2] = xz + yw;
    m[4] = xy + zw;
    m[5] = 1.0f - (xx + zz);
    m[6] = yz - xw;
    m[8] = xz - yw;
    m[9] = yz + xw;
    m[10] = 1.0f - (xx + yy);
}

void func_00200920(S920 *p) {
    f32 m[16];
    f32 q[4];
    f32 v[4];
    f32 *sp70 = q;
    s32 i = 0;
    s32 a = p->i8C, b = p->i88;
    f32 half = p->f00 * 0.5f;
    f32 r24, r25;
    f32 t, s, c;

    if (a >= b) {
        r24 = half;
        r25 = ((f32)b / (f32)a) * r24;
    } else {
        r25 = half;
        r24 = ((f32)a / (f32)b) * r25;
    }

    p->i08 = 0;
    {
        f32 *v8 = (f32 *)((u8 *)p + 8);
        f32 *v14 = (f32 *)((u8 *)p + 0x14);
        f32 *v20 = (f32 *)((u8 *)p + 0x20);
        f32 *v2C = (f32 *)((u8 *)p + 0x2C);
        f32 *v8c = v8;
        v8[1] = 1.0f;
        v8[2] = 0.0f;
        q[0] = 1.0f;
        q[1] = 0.0f;
        q[2] = 0.0f;

        t = -r24 * func_0015AD18() * 0.5f;
        s = func_003F3140(t);
        c = func_003F2F50(t);
        v[0] = s * q[0];
        v[1] = s * q[1];
        v[2] = s * q[2];
        v[3] = c;
        qmat(m, q[0], q[1], q[2], v[3]);
        func_001CA568(m, v8, v8);
        p->i14 = 0;
        v14[1] = -1.0f;
        v14[2] = 0.0f;
        q[0] = 1.0f;
        q[1] = 0.0f;
        q[2] = 0.0f;
        t = r24 * func_0015AD18() * 0.5f;
        s = func_003F3140(t);
        c = func_003F2F50(t);
        v[0] = s * q[0];
        v[1] = s * q[1];
        v[2] = s * q[2];
        v[3] = c;
        qmat(m, q[0], q[1], q[2], v[3]);
        func_001CA568(m, v14, v14);

        v20[0] = 1.0f;
        v20[1] = 0.0f;
        v20[2] = 0.0f;
        q[0] = 0.0f;
        sp70[1] = 1.0f;
        q[2] = 0.0f;
        t = r25 * func_0015AD18() * 0.5f;
        s = func_003F3140(t);
        c = func_003F2F50(t);
        v[0] = s * q[0];
        v[1] = s * q[1];
        v[2] = s * q[2];
        v[3] = c;
        qmat(m, q[0], q[1], q[2], v[3]);
        func_001CA568(m, v20, v20);

        p->f2C = -1.0f;
        v2C[1] = 0.0f;
        v2C[2] = 0.0f;
        q[0] = 0.0f;
        q[1] = 1.0f;
        q[2] = 0.0f;
        t = -r25 * func_0015AD18() * 0.5f;
        s = func_003F3140(t);
        c = func_003F2F50(t);
        v[0] = s * q[0];
        v[1] = s * q[1];
        v[2] = s * q[2];
        v[3] = c;
        qmat(m, q[0], q[1], q[2], v[3]);
        func_001CA568(m, v2C, v2C);

        q[0] = p->v90[0]; q[1] = p->v90[1]; q[2] = p->v90[2]; q[3] = p->v90[3];
        m[8] = p->vA0[0]; m[9] = p->vA0[1]; m[10] = p->vA0[2]; m[11] = p->vA0[3];
        m[4] = p->vB0[0]; m[5] = p->vB0[1]; m[6] = p->vB0[2]; m[7] = p->vB0[3];
        m[12] = p->vC0[0]; m[13] = p->vC0[1]; m[14] = p->vC0[2]; m[15] = p->vC0[3];
        m[12] = 0; m[13] = 0; m[14] = 0;
        while (i < 4) {
            func_001CA568(m, v8c, v8c);
            i++;
            v8c = (f32 *)((u8 *)v8c + 0xC);
        }

        if (p->i04 != 0) {
            p->v40[0] = p->v90[0]; p->v40[1] = q[1]; p->v40[2] = q[2]; p->v40[3] = q[3];
            p->v50[0] = p->vA0[0]; p->v50[1] = m[9]; p->v50[2] = m[10]; p->v50[3] = m[11];
            p->v60[0] = p->vB0[0]; p->v60[1] = m[5]; p->v60[2] = m[6]; p->v60[3] = m[7];
            p->v70[0] = p->vC0[0]; p->v70[1] = m[13]; p->v70[2] = m[14]; p->v70[3] = m[15];
            p->f38 = p->f00;
            p->i04 = 0;
        }
        if (p->iD0 != 0) {
            p->v40[0] = p->v90[0]; p->v40[1] = q[1]; p->v40[2] = q[2]; p->v40[3] = q[3];
            p->v50[0] = p->vA0[0]; p->v50[1] = m[9]; p->v50[2] = m[10]; p->v50[3] = m[11];
            p->v60[0] = p->vB0[0]; p->v60[1] = m[5]; p->v60[2] = m[6]; p->v60[3] = m[7];
            p->v70[0] = p->vC0[0]; p->v70[1] = m[13]; p->v70[2] = m[14]; p->v70[3] = m[15];
            p->f38 = p->f00;
            p->iD0--;
        }
    }
}
