typedef struct { u8 d[24]; } Block24;

typedef struct {
    s32 f00;
    f32 f04;
    u8 *p08;
    u8 *p0c;
    u8 *p10;
    u8 *p14;
    u8 *p18;
    s32 pad1c;
    u8 *p20;
    u8 *p24;
    s32 pad28;
    s32 f2c;
    s32 f30;
    s32 f34;
    s32 f38;
    s32 f3c;
    s32 f40;
} S468;

typedef struct {
    u8 pad[0x468];
    S468 *p468;
} Obj;

typedef struct {
    s32 a;
    s32 b;
} Pair;

void func_002C51B8(void *, s32, void *, void *);
void func_002C54D8(void *, s32, u32, s32, s32);
void func_002C5A40(void *, s32, s32, s32, s32, void *);

void func_0032F498(Obj *arg0, Pair *arg1) {
    S468 *s;

    if ((u32)((arg1->b - arg1->a) >> 3) < 0x41) {
        s = arg0->p468;
        if (((s->p24 - s->p20) >> 3) >= s->f40) {
            s->f3c = (s->p24 - s->p20) >> 3;
            if (s->p0c != s->p10) {
                if (s->p0c) {
                    *(Block24 *)s->p0c = *(Block24 *)&s->f2c;
                }
                s->p0c = s->p0c + 0x18;
            } else {
                func_002C51B8(&s->p08, (s32)s->p0c, &s->f2c, &s->p20);
            }
            func_002C54D8(&s->p14, (s32)s->p18, (u32)s->p20, (s32)s->p24, 0);
        }
        {
            u8 *end = s->p24;
            u8 *cur = s->p20;
            s32 diff = end - cur;
            if (cur < end) {
                u8 *p = cur + 8;
                while (p < end) {
                    p += 8;
                }
            }
            s->p24 = end - diff;
        }
        s->f34 = 4;
        s->f40 = 2;
        s->f38 = (s->p18 - s->p14) >> 3;
        s->f30 = s->f00;
        *(f32 *)&s->f2c = s->f04;
        func_002C5A40(&s->p20, (s32)s->p24, arg1->a, arg1->b, 0, &s->p14);

        s = arg0->p468;
        if (((s->p24 - s->p20) >> 3) >= s->f40) {
            s->f3c = (s->p24 - s->p20) >> 3;
            if (s->p0c != s->p10) {
                if (s->p0c) {
                    *(Block24 *)s->p0c = *(Block24 *)&s->f2c;
                }
                s->p0c = s->p0c + 0x18;
            } else {
                func_002C51B8(&s->p08, (s32)s->p0c, &s->f2c, &s->p20);
            }
            func_002C54D8(&s->p14, (s32)s->p18, (u32)s->p20, (s32)s->p24, 0);
        }
        {
            u8 *end = s->p24;
            u8 *cur = s->p20;
            s32 diff = end - cur;
            if (cur < end) {
                u8 *p = cur + 8;
                while (p < end) {
                    p += 8;
                }
            }
            s->p24 = end - diff;
        }
    }
}
