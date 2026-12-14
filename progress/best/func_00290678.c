extern void *func_001D6E40(void);
extern f32 func_003F3E80(f32);

typedef struct Inner {
    u8 pad0[0x40];
    f32 f40;
    f32 f44;
    f32 f48;
    u8 pad4C[4];
    f32 f50;
    f32 f54;
    f32 f58;
} Inner;

typedef struct ObjA {
    u8 pad0[0x10];
    f32 f10;
    f32 f14;
    u8 pad18[8];
    f32 f20;
    f32 f24;
    f32 f28;
    f32 f2C;
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
    f32 f40;
    f32 f44;
} ObjA;

typedef struct ObjB {
    u8 pad0[0x50];
    Inner *p50;
} ObjB;

s32 func_00290678(ObjA *arg0, ObjB *arg1) {
    void **p;
    void *obj;
    u8 *vt;

    p = (void **)func_001D6E40();
    obj = *p;
    vt = *(u8 **)obj;
    {
        s16 off = *(s16 *)(vt + 0x120);
        s32 (*fn)(void *, void *) = *(s32 (**)(void *, void *))(vt + 0x124);
        if (fn((u8 *)obj + off, arg1) == 0) {
            return 0;
        }
    }

    {
        Inner *in = arg1->p50;
        f32 *p24 = &arg0->f24;
        f32 tmp20 = arg0->f20;
        f32 *src50 = &in->f50;
        f32 a = src50[0];
        f32 b = src50[1];
        f32 c = src50[2];
        f32 *p3C = &arg0->f3C;
        b = b + tmp20;
        p24[0] = a;
        p24[2] = c;
        p24[1] = b;

        {
            Inner *in2 = arg1->p50;
            f32 *src40 = &in2->f40;
            volatile f32 sp0;
            volatile f32 sp4;
            volatile s32 sp8;
            volatile f32 sp10;
            volatile f32 sp14;
            volatile f32 sp18;
            f32 x;
            f32 t;
            f32 px, py, pz;
            f32 len;
            f32 inv;
            f32 one;

            p3C[0] = src40[0];
            p3C[1] = src40[1];
            p3C[2] = src40[2];

            sp0 = 0.0f;
            x = p3C[0];
            sp8 = 0;
            sp4 = 1.0f;
            one = 1.0f;

            t = x * sp0 + p3C[1] + p3C[2] * sp0;
            px = x * t;
            sp10 = px;
            x = x - px;
            py = p3C[1] * t;
            sp14 = py;
            pz = p3C[2] * t;
            sp18 = pz;
            p3C[0] = x;
            p3C[1] = p3C[1] - py;
            p3C[2] = p3C[2] - pz;

            len = p3C[0] * p3C[0] + p3C[1] * p3C[1] + p3C[2] * p3C[2];
            if (len <= 1.1920929e-7f) {
                p3C[0] = sp0;
                p3C[2] = sp0;
                p3C[1] = sp0;
            } else {
                f32 s = func_003F3E80(len);
                inv = one / s;
                p3C[0] = p3C[0] * inv;
                p3C[1] = p3C[1] * inv;
                p3C[2] = p3C[2] * inv;
            }

            {
                f32 *p30 = &arg0->f30;
                f32 scale;

                arg0->f14 = arg0->f10;
                p30[0] = p3C[0];
                p30[1] = p3C[1];
                p30[2] = p3C[2];
                scale = arg0->f14;
                p30[0] *= scale;
                p30[1] *= scale;
                p30[2] *= scale;
                p30[0] = p30[0] + p24[0];
                p30[1] = p30[1] + p24[1];
                p30[2] = p30[2] + p24[2];
            }
        }
    }
    return 1;
}
