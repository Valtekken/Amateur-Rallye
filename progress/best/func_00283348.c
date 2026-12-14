typedef struct { s32 a, b, c, d; f32 r0[4], r1[4], r2[4], r3[4]; } Entry;
typedef struct { Entry *begin, *end; } Vec;
typedef struct {
    char pad0[0xC];
    void *objC;
    void *ptr10;
    s32 field14;
    s32 pad18[2];
    s32 field20;
    f32 f2C, f30, f34, f38, f3C, f40;
    char pad44[0x14];
    s32 field58;
    f32 f5C, f60, f64, f68, f6C, f70;
} S;

extern s32 func_001FDE60(void);
extern Vec *func_001FDBA8(s32, void *);
extern f32 func_003F3E80(f32);

void func_00283348(S *arg0) {
    Vec *p;
    Entry *e;
    f32 dx, dy, dz, len2, inv;

    p = func_001FDBA8(func_001FDE60(), &arg0->objC);
    arg0->ptr10 = p;
    if (p != NULL) {
        e = p->begin;
        if (p->end - p->begin >= 2) {
            arg0->f5C = e[0].r3[0];
            arg0->f60 = e[0].r3[1];
            arg0->f64 = e[0].r3[2];
            dx = e[1].r3[0] - e[0].r3[0];
            dy = e[1].r3[1] - e[0].r3[1];
            dz = e[1].r3[2] - e[0].r3[2];
            arg0->f68 = dx;
            arg0->f6C = dy;
            arg0->f70 = dz;
            len2 = dx * dx + dy * dy + dz * dz;
            if (len2 > 1.1920929e-7f) {
                inv = 1.0f / func_003F3E80(len2);
                arg0->f68 *= inv;
                arg0->f6C *= inv;
                arg0->f70 *= inv;
            } else {
                arg0->f68 = 0.0f;
                arg0->f6C = 0.0f;
                arg0->f70 = 0.0f;
            }
        }
    }
    arg0->field14 = 0;
    arg0->f2C = arg0->f5C;
    arg0->f30 = arg0->f60;
    arg0->f34 = arg0->f64;
    arg0->f38 = arg0->f68;
    arg0->f3C = arg0->f6C;
    arg0->f40 = arg0->f70;
    arg0->field20 = arg0->field58;
}
