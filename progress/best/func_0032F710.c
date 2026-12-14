typedef struct { u64 w0, w1, w2; } __attribute__((packed)) Cmd;

typedef struct {
    s32 f00;
    f32 f04;
    u8 *begin;
    u8 *end;
    u8 *limit;
    s32 f14;
    s32 f18;
    s32 f1C;
    s32 f20;
    s32 f24;
    s32 f28;
    f32 f2C;
    s32 f30;
    s32 f34;
    s32 f38;
    s32 f3C;
    s32 f40;
} R;

typedef struct { u8 pad[0x468]; R *r; } Ctx;
typedef struct { s32 f0; s32 f4; } Args;

extern void func_002C51B8(void *, void *, void *, void *);
extern void func_002C54D8(void *, s32, s32, s32, s32);
extern void func_002C5A40(void *, s32, s32, s32, s32, void *);

void func_0032F710(Ctx *this, Args *a) {
    if ((u32)((a->f4 - a->f0) >> 3) < 0x40) {
        R *r = this->r;
        s32 used = (r->f24 - r->f20) >> 3;
        s32 *q = &r->f20;
        if (used >= r->f40) {
            u8 **l = &r->begin;
            r->f3C = used;
            if (l[1] != l[2]) {
                if (l[1]) {
                    *(Cmd *)l[1] = *(Cmd *)((u8 *)r + 0x2C);
                }
                l[1] += 0x18;
            } else {
                func_002C51B8(l, l[1], &r->f2C, q);
            }
            func_002C54D8(&r->f14, r->f18, r->f20, r->f24, 0);
            q = &r->f20;
        }
        {
            u32 e = q[1];
            u32 b = r->f20;
            u32 d = e - b;
            u32 i;
            if (b < e) { for (i = b + 8; i < e; i += 8) ; }
            q[1] = e - d;
        }
        r->f34 = 5;
        r->f40 = 3;
        r->f38 = (r->f18 - r->f14) >> 3;
        r->f30 = r->f00;
        r->f2C = r->f04;
        func_002C5A40(&r->f20, r->f24, a->f0, a->f4, 0, &r->f14);

        r = this->r;
        used = (r->f24 - r->f20) >> 3;
        q = &r->f20;
        if (used >= r->f40) {
            u8 **l = &r->begin;
            r->f3C = used;
            if (l[1] != l[2]) {
                if (l[1]) {
                    *(Cmd *)l[1] = *(Cmd *)((u8 *)r + 0x2C);
                }
                l[1] += 0x18;
            } else {
                func_002C51B8(l, l[1], &r->f2C, q);
            }
            func_002C54D8(&r->f14, r->f18, r->f20, r->f24, 0);
            q = &r->f20;
        }
        {
            u32 e = q[1];
            u32 b = r->f20;
            u32 d = e - b;
            u32 i;
            if (b < e) { for (i = b + 8; i < e; i += 8) ; }
            q[1] = e - d;
        }
    }
}
