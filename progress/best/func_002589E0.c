extern char D_0047A590[];
extern char D_0047A5A8[];
extern void D_002AD390(void*);
extern void D_002AD530(void*);
extern void func_00258610(void*, int);

typedef struct { int x; void *v; int a, b; char *p; char *q; char *r; } O;

void func_002589E0(O *o, int flags)
{
    char *p;
    char *e;
    int f;

    o->v = D_0047A590;
    o->b = -1;
    o->a = -1;

    p = o->p;
    if (p != 0) {
        e = p + ((int *)p)[-4] * 12;
        if (p != e) {
            do { e -= 12; } while (p != e);
        }
        D_002AD530(p - 16);
    }

    f = flags & 1;
    p = o->q;
    if (p != 0) {
        e = p + ((int *)p)[-4] * 12;
        if (p != e) {
            do { e -= 12; } while (p != e);
        }
        D_002AD530(p - 16);
    }

    p = o->r;
    if (p != 0) {
        e = p + ((int *)p)[-4] * 12;
        if (p != e) {
            do {
                e -= 12;
                func_00258610(e, 0);
            } while (o->r != e);
        }
        D_002AD530(o->r - 16);
    }

    o->v = D_0047A5A8;
    if (f) D_002AD390(o);
}
