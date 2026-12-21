typedef struct { void *begin, *end, *cap; } Vec;

typedef struct {
    void *begin, *end, *cap;
    void *p0C;
    char pad[0x2C - 0x10];
    s32 f2C;
} G;

typedef struct {
    s32 *begin, *end;
    char pad[8];
    s32 f10, f14, f18, f1C;
} E;

extern void func_002B2028(void *);
extern void func_003179C8(void *);
extern void func_0031B1F0(void *, void *);
extern void func_0031E010(void *, s32);
extern void *func_00340CD0(void);
extern void *D_0040E618[];
extern s32 D_0042DCB4;
extern s32 D_0042DE10;
extern s32 D_0042DE18;
extern u8 D_0042DE60[];
extern u16 D_0042DA10;
extern u8 D_0042D690[];

void func_0031CD98(u8 *arg0) {
    G *g;
    Vec *v, *list;
    E *e;
    u8 *it;
    u8 *s7;
    s32 n, i, j, m, total;
    s32 sp0, sp10, sp34, sp40;

    g = *(G **)(arg0 + 0x16C);
    v = (Vec *)g;
    n = ((int)v->end - (int)v->begin) / 12;
    if (n > 0) {
        void *r = func_00340CD0();
        sp34 = -2;
        sp40 = -2;
        sp10 = -1;
        sp0 = -1;
        *(s32 *)((u8 *)r + 0x18) = D_0042DE18;
        {
            u8 *vt = *(u8 **)(arg0 + 0x148);
            ((void (*)(u8 *))*(void **)(vt + 0xD4))((u8 *)arg0 + *(s16 *)(vt + 0xD0));
        }
        s7 = (u8 *)D_0042D690 + (s16)D_0042DA10 * 0xE0;
        for (i = 0; i < n; i++) {
            list = (Vec *)((u8 *)g->begin + i * 12);
            m = ((int)list->end - (int)list->begin) >> 2;
            for (j = 0; j < m; j++) {
                e = (E *)((u8 *)g->p0C + ((s32 *)list->begin)[j] * 32);
                if (m > 0 && (e->f1C != sp34 || e->f18 != sp40 || e->f10 != sp0 || e->f14 != sp10)) {
                    if (e->f1C != sp34 || e->f18 != sp40) {
                        u64 t;
                        u8 *q = D_0042DE60;
                        t = *(u64 *)(q + 0x90);
                        t = (t & ~0x3ULL) | (e->f18 & 1);
                        t &= ~0x3FF0ULL;
                        t &= 0xFF003FFFULL;
                        t &= ~0xCULL;
                        t |= ((e->f18 >> 1) & 1) << 2;
                        t &= (0x801FFFFFULL << 3) | 7;
                        t &= (0x801FFFFFULL << 13) | 0x1FFF;
                        *(u64 *)(q + 0x90) = t;
                        D_0042DE10 += 2;
                    }
                }
                if (e->f1C != sp34) {
                    u8 *vt;
                    sp34 = e->f1C;
                    vt = *(u8 **)(arg0 + 0x148);
                    ((void (*)(u8 *, s32))*(void **)(vt + 0xBC))((u8 *)arg0 + *(s16 *)(vt + 0xB8), sp34);
                }
                if (e->f10 != sp0) {
                    u8 *vt;
                    sp0 = e->f10;
                    vt = *(u8 **)(arg0 + 0x148);
                    *(s32 *)(arg0 + 0x20) = e->f10;
                    ((void (*)(u8 *, s32))*(void **)(vt + 0xC4))((u8 *)arg0 + *(s16 *)(vt + 0xC0), *(s32 *)(arg0 + 0x20));
                }
                if (e->f14 != sp10) {
                    u8 *vt;
                    sp10 = e->f14;
                    vt = *(u8 **)(arg0 + 0x148);
                    *(s32 *)(arg0 + 0x20) = e->f14;
                    ((void (*)(u8 *, s32))*(void **)(vt + 0xCC))((u8 *)arg0 + *(s16 *)(vt + 0xC8), *(s32 *)(arg0 + 0x20));
                }
                {
                    u8 *vt = *(u8 **)(arg0 + 0x148);
                    ((void (*)(u8 *))*(void **)(vt + 0xDC))((u8 *)arg0 + *(s16 *)(vt + 0xD8));
                }
                func_003179C8(s7);
                {
                    s32 k;
                    for (k = 0; k < m; k++) {
                        E *el = (E *)((u8 *)list->begin + k * 4);
                        E *e2 = *(E **)((u8 *)list->begin + k * 4);
                        func_0031B1F0(s7, (u8 *)e2 + 0x20);
                        func_0031E010(s7, *(s32 *)e2->f14);
                        D_0042DCB4 += ((E *)e2->f10)->pad[0xC];
                    }
                }
            }
        }
    }
    total = (int)v->end - (int)v->begin;
    for (it = (u8 *)v->begin; it < (u8 *)v->end; it += 12) {
        void *p = *(void **)it;
        s32 k = ((int)(*(u8 **)(it + 8) - (u8 *)p)) >> 2;
        if (k != 0) {
            s32 bytes = k * 4;
            if (bytes != 0) func_002B2028(p);
            else {
                *(void **)p = D_0040E618[-1];
                D_0040E618[-1] = p;
            }
        }
    }
    v->end = (u8 *)v->end - total;
    g->f2C += 1;
    *(s32 *)(arg0 + 0x164) = 1;
}
