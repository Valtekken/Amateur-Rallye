extern void func_003F93CC(void *, void *, s32);
extern void func_002B2028(void *);
extern void D_002AD390(void *);
extern u32 D_0040E618[];

typedef struct { u32 *begin; u32 *end; u32 *cap; } V;

void func_00206BB8(V *p, s32 f) {
    u32 *b;
    u32 *e;
    s32 n;
    e = p->end;
    b = p->begin;
    func_003F93CC(b, e, 0);
    {
        u32 *end2 = p->end;
        s32 diff = (s32)((u8 *)e - (u8 *)b);
        u32 *b2 = p->begin;
        u32 *cap = p->cap;
        p->end = (u32 *)((u8 *)end2 - diff);
        n = (s32)((u8 *)cap - (u8 *)b2) >> 2;
        if (n != 0) {
            if ((n << 2) != 0) {
                func_002B2028(b2);
            } else {
                *b2 = D_0040E618[-1];
                D_0040E618[-1] = (u32)b2;
            }
        }
    }
    if (f & 1) {
        D_002AD390(p);
    }
}
