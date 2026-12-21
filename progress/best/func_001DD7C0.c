typedef struct Rect { s32 x, y, w, h; } Rect;
typedef struct Node { struct Node *prev; struct Node *next; Rect r; } Node;
typedef struct Hdr { u8 pad[0xC]; s32 fC; s32 f10; } Hdr;
typedef struct Mgr {
    Hdr *g;
    s32 f4;
    s32 f8;
    s32 left;
    s32 top;
    s32 right;
    s32 bottom;
    s32 f1C;
    Node *listA;
    Node *listB;
} Mgr;

extern void *func_002B1FC0(s32);
extern void func_002B2028(void *);
extern void *func_003D2910(s32);

void func_001DD7C0(Mgr *m) {
    Hdr *g;
    s32 x0, y0, c, d, t, u, mid;
    Node *e, *f, *q, *p, *a, *b, *x;
    Rect cur, nr;

    g = m->g;
    e = m->listA;
    x0 = (g->fC < m->left) ? m->left : g->fC;
    y0 = (g->f10 < m->top) ? m->top : g->f10;
    c = (x0 < m->right) ? x0 : m->right;
    d = (y0 < m->bottom) ? y0 : m->bottom;
    nr.x = 0;
    nr.y = 0;
    nr.w = x0;
    nr.h = y0;
    p = func_002B1FC0(0x18);
    if (!p) p = func_003D2910(0x18);
    p->r = nr;
    p->prev = e;
    p->next = e->next;
    e->next->prev = p;
    e->next = p;

    while (e->prev != e) {
        q = e->next;
        cur = q->r;
        a = q->prev;
        b = q->next;
        b->prev = a;
        a->next = b;
        func_002B2028(q);

        t = m->f4;
        while (!(t < cur.w + c)) {
            mid = t >> 1;
            if (!(mid < c)) {
                t = mid;
            } else {
                break;
            }
        }
        u = m->f8;
        while (!(u < cur.h + d)) {
            mid = u >> 1;
            if (!(mid < d)) {
                u = mid;
            } else {
                break;
            }
        }
        if (m->f1C) {
            if (t < u) u = t;
            else t = u;
        }

        nr.x = cur.x;
        nr.y = cur.y;
        nr.w = t;
        nr.h = u;
        f = m->listB;
        p = func_002B1FC0(0x18);
        if (!p) p = func_003D2910(0x18);
        p->r = nr;
        p->prev = f;
        p->next = f->next;
        f->next->prev = p;
        f->next = p;

        if (cur.h - u > 0) {
            nr.x = cur.x;
            nr.y = cur.y + u;
            nr.w = cur.w;
            nr.h = cur.h - u;
            p = func_002B1FC0(0x18);
            if (!p) p = func_003D2910(0x18);
            p->r = nr;
            p->prev = e;
            p->next = e->next;
            e->next->prev = p;
            e->next = p;
        }
        if (cur.w - t > 0) {
            nr.x = cur.x + t;
            nr.y = cur.y;
            nr.w = cur.w - t;
            nr.h = u;
            p = func_002B1FC0(0x18);
            if (!p) p = func_003D2910(0x18);
            p->r = nr;
            p->prev = e;
            p->next = e->next;
            e->next->prev = p;
            e->next = p;
        }
    }
    f = m->listB;
    if (f->prev != f) {
        x = f->prev;
        while (x->prev != f) {
            x = x->prev;
        }
    }
}
