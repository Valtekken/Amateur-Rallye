typedef struct { f32 x, y, z; } V3;
typedef struct {
    u8 pad0[0x30];
    s32 f30;
    s32 f34;
    u8 pad38[0x1E0 - 0x38];
    f32 m[0x10];
    f32 m2[0x10];
    f32 m3[0x10];
    u8 pad2A0[0x330 - 0x2A0];
    f32 m4[0x10];
    u8 pad370[0x400 - 0x370];
    s32 f400;
    u8 pad404[8];
    s32 f40C;
    u8 *f410;
} Obj;

extern void func_0036FC18(s32, void *, void *, void *);
extern f32 func_00200510(void *);
extern f32 func_002004D0(void *);
extern void func_002DD510(void *, s32, s32, s32, s32, s32, f32);
extern void *func_002DDA20(void *);
extern void func_0033FF78(void *, s32);
extern void func_00343458(s32, void *, void *, void *, void *);

#define CP4(d, s) ((d)[0] = (s)[0], (d)[1] = (s)[1], (d)[2] = (s)[2], (d)[3] = (s)[3])

void func_003387C8(Obj *p)
{
    u8 *o;
    f32 *qm;
    V3 v;
    void *t;
    f32 f;

    if (p->f40C == 2) {
        p->f40C = 2;
        if (p->f400 == 0) {
            p->f400 = 1;
            o = (u8 *)p->f34;
            v.x = -*(f32 *)(o + 0x60);
            v.y = -*(f32 *)(o + 0x64);
            v.z = -*(f32 *)(o + 0x68);
            func_0036FC18((s32)p->f410, o + 0x70, &v, o + 0x50);

            qm = (f32 *)(p->f410 + 0x30);
            CP4(p->m, qm);
            CP4(p->m + 4, qm + 4);
            CP4(p->m + 8, qm + 8);
            CP4(p->m + 12, qm + 12);

            v.x = -*(f32 *)(o + 0xB0);
            v.y = -*(f32 *)(o + 0xB4);
            v.z = -*(f32 *)(o + 0xB8);
            func_0036FC18((s32)p->f410, o + 0xC0, &v, o + 0xA0);

            qm = (f32 *)(p->f410 + 0x30);
            CP4(p->m2, qm);
            CP4(p->m2 + 4, qm + 4);
            CP4(p->m2 + 8, qm + 8);
            CP4(p->m2 + 12, qm + 12);

            t = func_002DDA20(qm + 4);
            f = func_00200510(o);
            func_002DD510(t, *(s32 *)(o + 0x80), *(s32 *)(o + 0x84), *(s32 *)(o + 0x88), *(s32 *)(o + 0x8C), 0, f);
            func_0033FF78(p->m3, *(s32 *)((u8 *)func_002DDA20(t) + 0x18));

            t = func_002DDA20(p->m3);
            f = func_002004D0(o);
            func_002DD510(t, *(s32 *)(o + 0x80), *(s32 *)(o + 0x84), *(s32 *)(o + 0x88), *(s32 *)(o + 0x8C), 0, f);
            func_0033FF78(p->m4, *(s32 *)((u8 *)func_002DDA20(t) + 0x18));
        }
        func_00343458(p->f30, p->m, p->m2, p->m3, p->m4);
    }
}
