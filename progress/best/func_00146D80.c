typedef struct { f32 x, y; } P;
typedef struct { P *start, *finish, *cap; } PVec;
extern void func_001565D0(PVec *, P *, P *);
extern void **func_001D6BB0(void);
typedef struct { char pad[0xB8]; s16 off; void (*fn)(); } VTab;

static inline void pclear(PVec *v) {
    P *end = v->finish, *begin = v->start, *p;
    s32 n = (u8 *)end - (u8 *)begin;
    if (begin < end) { p = begin; do { p++; } while (p < end); }
    v->finish = (P *)((u8 *)end - n);
}
static inline void ppush(PVec *v, P *p) {
    P *dst = v->finish;
    if (dst == v->cap) func_001565D0(v, dst, p);
    else { if (dst) { dst->x = p->x; dst->y = p->y; } v->finish = dst + 1; }
}
static inline void vcall(void *obj, PVec *v) {
    VTab *vt = *(VTab **)obj;
    ((void (*)(void *, PVec *))vt->fn)((char *)obj + vt->off, v);
}

void func_00146D80(u8 *arg0, PVec *arg1) {
    void *g = *(void **)func_001D6BB0();
    PVec *vec = (PVec *)(arg0 + 0x54);
    P prev, cur, next;
    s32 n = ((u8 *)arg1->finish - (u8 *)arg1->start) >> 3;
    s32 i;

    pclear(vec);
    if (n == 0) return;
    prev.x = arg1->start[0].x; prev.y = arg1->start[0].y;
    ppush(vec, &prev);
    for (i = 1; i < n; i += 2) {
        cur.x = arg1->start[i].x; cur.y = arg1->start[i].y;
        next.x = arg1->start[i + 1].x; next.y = arg1->start[i + 1].y;
        ppush(vec, &cur);
        if (!(cur.x == prev.x && cur.y == prev.y)) {
            vcall(g, vec);
            pclear(vec);
            ppush(vec, &next);
        }
        prev.x = next.x; prev.y = next.y;
    }
    if (vec->finish != vec->start) vcall(g, vec);
}
