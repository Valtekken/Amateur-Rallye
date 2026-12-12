typedef struct { int a, b, c; } E;
typedef struct { int a; void *vt; int n, m; E *x, *y, *z; } O;
extern char D_0047A590[];
extern void *D_002AD5A8(int);
extern void func_002585C0(E *);

O *func_00258688(O *o, int n, int m)
{
    int *mem;
    E *p;
    E *q;
    int i;

    o->a = 0;
    o->n = n;
    o->vt = D_0047A590;
    o->m = m;

    mem = D_002AD5A8(n * 12 + 16);
    p = (E *)(mem + 4);
    *mem = n;
    i = n - 1;
    q = p;
    if (n != 0) {
        do {
            q->a = 0;
            i--;
            q->b = 0;
            q->c = 0;
            q++;
        } while (i != -1);
    }
    o->x = p;

    {
        int n2 = o->n;
        mem = D_002AD5A8(n2 * 12 + 16);
        p = (E *)(mem + 4);
        *mem = n2;
        i = n2 - 1;
        q = p;
        if (n2 != 0) {
            do {
                q->a = 0;
                i--;
                q->b = 0;
                q->c = 0;
                q++;
            } while (i != -1);
        }
        o->y = p;
    }

    {
        int n3 = o->m;
        int j;
        E *base;
        E *r;
        int limit;

        j = n3 - 1;
        mem = D_002AD5A8(n3 * 12 + 16);
        base = (E *)(mem + 4);
        *mem = n3;
        r = base;
        if (n3 != 0) {
            limit = -1;
            do {
                func_002585C0(r);
                j--;
                r++;
            } while (j != limit);
        }
        o->z = base;
    }

    return o;
}
