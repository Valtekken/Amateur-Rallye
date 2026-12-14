typedef struct { float x, y; } P;
typedef struct { P *b, *e, *c; } V;
extern u32 D_0040E618[];
extern void *func_002B1FC0(int), *func_003D2910(int), *func_00152D28(int);
extern void func_002B2028(void *);
extern void *func_00156260(P *, P *, P *, int);
extern void func_00156298(P *, P *, P *);
extern P *func_001562D0(P *, int, P *, int);
static inline void dispose(P *p, int n) { if (n) { if (n * 8) func_002B2028(p); else { *(u32 *)p = D_0040E618[-1]; D_0040E618[-1] = (u32)p; } } }

void func_00156300(V *v, P *pos, u32 cnt, P *val) {
    u32 sp14 = cnt;
    u32 sp10;
    P *s0;
    u32 s2;
    P tmp;
    P *p, *q;
    u32 n, i, r, sz;

    if (cnt == 0)
        return;
    s0 = v->e;
    if ((u32)(v->c - s0) >= cnt) {
        tmp.x = val->x;
        tmp.y = val->y;
        s2 = (u32)(s0 - pos);
        if ((u32)cnt < s2) {
            func_00156260(s0 - cnt, s0, s0, 0);
            v->e += cnt;
            n = (u32)((s0 - cnt) - pos);
            if ((s32)n > 0) {
                p = s0 - cnt;
                q = s0;
                do {
                    f32 f0, f1;
                    p--;
                    q--;
                    f1 = p->x;
                    q->x = f1;
                    f0 = p->y;
                    q->y = f0;
                    n--;
                } while ((s32)n > 0);
            }
            func_00156298(pos, pos + sp14, &tmp);
        } else {
            r = (u32)func_001562D0(s0, cnt - s2, &tmp, 0);
            v->e += cnt - s2;
            func_00156260(pos, s0, v->e, 0);
            v->e += s2;
            func_00156298(pos, s0, &tmp);
        }
    } else {
        s2 = (u32)(s0 - v->b);
        sp10 = s2;
        sz = s2 + *((s2 < cnt) ? &sp10 : &sp14);
        s2 = sz << 3;
        if (sz == 0) {
            s0 = 0;
            s2 = 0;
        } else if (s2 == 0) {
            u32 hh = D_0040E618[-1];
            if (hh != 0) {
                s0 = (P *)hh;
                D_0040E618[-1] = *(u32 *)hh;
            } else {
                s0 = (P *)func_00152D28(0);
            }
        } else {
            s0 = (P *)func_002B1FC0(s2);
            if (s0 == 0)
                s0 = (P *)func_003D2910(s2);
        }
        r = (u32)func_00156260(v->b, pos, s0, 0);
        r = (u32)func_001562D0((P *)r, sp14, val, 0);
        pos = (P *)func_00156260(pos, v->e, (P *)r, 0);
        for (q = v->b; q < v->e; q++) { }
        dispose(v->b, v->c - v->b);
        v->e = pos;
        v->c = (P *)((char *)s0 + s2);
        v->b = s0;
    }
}
