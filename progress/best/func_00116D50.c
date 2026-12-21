typedef struct { s32 *begin; s32 *end; s32 *cap; } Vec;

typedef struct {
    Vec a;
    Vec b;
    s32 f18;
    s32 f1C;
    void *alloc;
    u8 pad[0x2C];
    s32 x;
    s32 y;
} S;

extern void func_00152688(S *);
extern void func_00152720(S *, s32 *, s32 *);
extern void func_00152918(S *, s32 *);
extern void func_002B2028(void *);
extern u32 D_0040E618[];
extern s32 D_0044DBA0[];

static inline void vdestroy(Vec *v)
{
    s32 n = v->cap - v->begin;
    s32 *p = v->begin;
    if (n != 0) {
        s32 size = n << 2;
        if (size != 0) {
            func_002B2028(p);
        } else {
            *p = D_0040E618[-1];
            D_0040E618[-1] = (u32)p;
        }
    }
}

void func_00116D50(void)
{
    S s;
    s32 i = 0;
    s32 *px = &s.x;
    s32 *py = &s.y;
    Vec *q = &s.b;

    s.alloc = D_0044DBA0;
    s.a.begin = 0;
    s.a.end = 0;
    s.a.cap = 0;
    q->begin = 0;
    q->end = 0;
    q->cap = 0;
    s.f1C = 1;

    for (; i < 20; i++) {
        s.x = i;
        if (s.a.end != s.a.cap) {
            if (s.a.end) *s.a.end = i;
            s.a.end++;
        } else {
            func_00152720(&s, s.a.end, px);
        }
    }
    i = 19;
    do {
        func_00152918(&s, py);
        i--;
    } while (i >= 0);
    func_00152688(&s);
    s.alloc = D_0044DBA0;
    {
        Vec *pb = &s.b;
        Vec *pa = &s.a;
        vdestroy(pb);
        vdestroy(pa);
    }
}
