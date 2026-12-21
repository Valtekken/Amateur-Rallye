typedef struct S20 {
    char pad0[0x10];
    struct {
        void *buf;
        s32 field4;
        s32 count;
        s32 fieldC;
        s32 field10;
    } *p10;
    struct {
        s32 *start;
        s32 *end;
    } *p14;
    f32 f20;
    f32 f24;
    f32 f28;
    f32 f2C;
    s32 f30;
    s32 f34;
} S20;

typedef struct Arg2 {
    u8 *ptr;
    u8 *end;
} Arg2;

extern void *D_002AD5A8(s32);
extern void D_002AD530(void *);
extern void func_0031D7C8(void *, s32, s32);
extern void func_0031DCE8(void *);
extern void func_0031DDD8(void *);
extern void func_0031DE48(void *, void *);
extern void func_003F931C(void *, void *, s32);
extern void func_003F93CC(void *, void *, s32);
extern s32 D_0042DB58[];
extern s32 D_0042DB64;
extern s32 D_0043C000;

void func_003201B0(void *a0, S20 **arg1, Arg2 *arg2) {
    S20 *s;
    s32 count;
    s32 i;
    s32 chunk;
    s32 off;
    s32 rem;
    u8 *p;
    s32 tmp;
    f32 f;
    struct { u8 pad0[0x10]; s32 f1C; f32 f20; f32 f24; f32 f28; f32 f2C; f32 f30; f32 f34; f32 f38; f32 f3C; f32 f40; f32 f44; f32 f48; f32 f4C; } sp;
    s32 sp50;
    s32 sp54;
    s = *arg1;
    sp.f30 = 0; /* dummy */
    sp50 = (s32)arg2->ptr;
    sp54 = 0;
    s->f20 = 0.0f;
    s->f24 = 0.0f;
    s->f28 = 0.0f;
    s->f2C = 0.0f;
    count = (s32)((arg2->end - arg2->ptr) * 0xAAAAAAAB) >> 4;
    s->p14->start[3] = 0;
    s->p10->fieldC = 0;
    s->f34 = -1;
    {
        s32 t17 = D_0042DB58[0];
        s32 t16 = D_0042DB58[1];
        func_003F93CC((void*)t17, (void*)t16, 0);
        D_0042DB64 = -1;
        D_0042DB58[1] = D_0042DB58[1] - (t16 - t17);
    }
    if (s->p10->count < count) {
        void *buf;
        s32 aligned;
        D_0043C000 = s->p10->field10;
        buf = D_002AD5A8((count << 6) + 0x80);
        aligned = ((s32)buf + 0x7F) & 0xFFFFFF80;
        if (s->p10->fieldC > 0) {
            func_003F931C((void*)aligned, s->p10->buf, s->p10->fieldC << 6);
        }
        if (s->p10->field4 != 0) {
            D_002AD530((void*)s->p10->field4);
        }
        s->p10->field4 = (s32)buf;
        s->p10->buf = (void*)aligned;
        s->p10->count = count;
        D_0043C000 = 0;
    }
    s->f30 = 0;
    i = 0;
    if (count > 0) {
        do {
            chunk = (count < 0x21) ? count : 0x20;
            rem = count - chunk;
            count = rem;
            tmp = chunk | 0x8000;
            if (chunk > 0) {
                s32 inner = chunk;
                p = (u8*)(i * 0x30 + 0x2C + sp50);
                sp.f1C = tmp;
                while (inner > 0) {
                    /* 4 vertices */
                    int k;
                    for (k = 0; k < 4; k++) {
                        u8 b0,b1,b2,b3;
                        sp.f40 = *(f32*)(p - 0xC);
                        sp.f44 = *(f32*)(p - 8);
                        sp.f48 = *(f32*)(p - 4);
                        sp.f4C = 1.0f;
                        sp.f30 = *(f32*)(p - 0x1C);
                        sp.f34 = *(f32*)(p - 0x18);
                        sp.f38 = *(f32*)(p - 0x14);
                        sp.f3C = *(f32*)(p - 0x10);
                        b0 = p[0]; b1 = p[1]; b2 = p[2]; b3 = p[3];
                        if ((s32)b0 >= 0) f = (f32)b0; else f = 2.0f * (f32)((b0 & 1) | (b0 >> 1));
                        sp.f20 = f * 0.5f;
                        if ((s32)b1 >= 0) f = (f32)b1; else f = 2.0f * (f32)((b1 & 1) | (b1 >> 1));
                        sp.f24 = f * 0.5f;
                        if ((s32)b2 >= 0) f = (f32)b2; else f = 2.0f * (f32)((b2 & 1) | (b2 >> 1));
                        sp.f28 = f * 0.5f;
                        if ((s32)b3 >= 0) f = (f32)b3; else f = 2.0f * (f32)((b3 & 1) | (b3 >> 1));
                        sp.f2C = f * 0.5f;
                        func_0031DE48(s, &sp.f1C);
                        sp.f1C = (k == 0) ? 1 : 0;
                        p += 0x30;
                        i++;
                        inner--;
                        if (inner <= 0) break;
                    }
                    if (inner > 0) sp.f1C = 1;
                }
            }
            {
                s32 old = sp54;
                sp54 = old + chunk;
                func_0031D7C8(s, old, chunk);
            }
        } while (count > 0);
    }
    func_0031DCE8(s);
    func_0031DDD8(s);
}
