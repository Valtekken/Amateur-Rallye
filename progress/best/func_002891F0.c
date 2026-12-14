typedef struct {
    char pad[0x20];
    f32 v20[3];
    f32 pad20;
    f32 v30[3];
    f32 pad30;
    f32 v40[3];
} P;

typedef struct {
    char pad[0x50];
    P *p;
} B;

typedef struct { f32 x, y, z, w; } V4;

typedef struct { V4 r0, r1, r2, r3; } Mat;

typedef struct {
    char pad[0xC];
    s32 f0C;
    s32 f10;
    s32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    f32 f28;
    f32 f2C;
    Mat m;
} A;

extern f32 func_0015ACC8(void);
extern void func_001CA568(f32 *, f32 *, f32 *);
extern f32 func_003F2F50(f32);
extern f32 func_003F3140(f32);
extern f32 func_003F36F0(f32, f32);
extern f32 fabsf(f32);

void func_002891F0(A *arg0, B *arg1) {
    f32 twoPi;
    f32 ang;
    f32 half;
    f32 s;
    f32 tx, ty, tz;
    f32 twx, twy, twz;
    f32 txx, txy, txz;
    f32 tyy, tyz, tzz;
    s32 same;

    if (arg0->f24 > 1.1920929e-7f) {
        f32 axis[3];
        f32 q[4];
        f32 *v;

        arg0->f2C = arg0->f2C + arg0->f28;
        twoPi = func_0015ACC8();
        ang = arg0->f2C;
        if (ang >= 0.0f)
            ang = func_003F36F0(twoPi - ang, twoPi);
        else
            ang = twoPi - func_003F36F0(ang, twoPi);
        arg0->f2C = ang;

        axis[0] = 0.0f;
        axis[1] = 0.0f;
        axis[2] = 0.0f;
        if (arg0->f0C != 0)
            v = arg1->p->v20;
        else if (arg0->f10 != 0)
            v = arg1->p->v30;
        else if (arg0->f14 != 0)
            v = arg1->p->v40;
        else
            goto skip;
        axis[0] = v[0];
        axis[1] = v[1];
        axis[2] = v[2];
skip:

        same = 0;
        if (fabsf(axis[0] - arg0->f18) <= 0.02f &&
            fabsf(axis[1] - arg0->f1C) <= 0.02f &&
            fabsf(axis[2] - arg0->f20) <= 0.02f)
            same = 1;

        if (!same) {
            Mat *m = &arg0->m;
            arg0->f18 = axis[0];
            arg0->f1C = axis[1];
            arg0->f20 = axis[2];
            half = arg0->f2C * 0.5f;
            s = func_003F3140(half);
            q[0] = s * axis[0];
            q[1] = s * axis[1];
            q[2] = s * axis[2];
            q[3] = func_003F2F50(half);

            tx = 2.0f * q[0];
            ty = 2.0f * q[1];
            tz = 2.0f * q[2];
            twx = tx * q[3];
            twy = ty * q[3];
            twz = tz * q[3];
            txx = tx * q[0];
            txy = ty * q[0];
            txz = tz * q[0];
            tyy = ty * q[1];
            tyz = tz * q[1];
            tzz = tz * q[2];

            m->r0.x = 1.0f - (tyy + tzz);
            m->r0.y = txy - twz;
            m->r0.z = txz + twy;
            m->r1.x = txy + twz;
            m->r1.y = 1.0f - (txx + tzz);
            m->r1.z = tyz - twx;
            m->r2.x = txz - twy;
            m->r2.y = tyz + twx;
            m->r2.z = 1.0f - (txx + tyy);
            m->r0.w = 0.0f;
            m->r1.w = 0.0f;
            m->r2.w = 0.0f;
            m->r3.x = 0.0f;
            m->r3.y = 0.0f;
            m->r3.z = 0.0f;
            m->r3.w = 1.0f;
        }

        if (arg0->f0C != 0) {
            func_001CA568(&arg0->m.r0.x, arg1->p->v30, arg1->p->v30);
            func_001CA568(&arg0->m.r0.x, arg1->p->v40, arg1->p->v40);
        } else if (arg0->f10 != 0) {
            func_001CA568(&arg0->m.r0.x, arg1->p->v20, arg1->p->v20);
            func_001CA568(&arg0->m.r0.x, arg1->p->v40, arg1->p->v40);
        } else if (arg0->f14 != 0) {
            func_001CA568(&arg0->m.r0.x, arg1->p->v20, arg1->p->v20);
            func_001CA568(&arg0->m.r0.x, arg1->p->v30, arg1->p->v30);
        }
    }
}
