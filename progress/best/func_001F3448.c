extern void *D_002AD408(int);
extern void D_002AD390(void *);
extern void func_002B2028(void *);
extern void func_001DF3C8(void *, void *);
extern void func_001F7EC8(void *);
extern void func_001F35B0(void *, void *, void *);
extern void func_001F3428(void *, int);
extern void *D_0040E618[];
extern char D_00478A70[];

typedef struct { char b[0x34]; } E;
typedef struct { E *start, *end, *cap; } Vec;
typedef struct N { void *head; struct N *next; int b, c; char *vt; } N;
typedef struct { N *head; char pad[0x30]; Vec *vec; } Obj;
typedef struct { int f0; float f4; void *f8; Obj *obj; int f10; Vec *vec; } A;

void func_001F3448(A *arg0, int arg1) {
    volatile char pad[16];
    Vec *v, *a;
    N *b, *n;
    char *vt;
    int cnt;

    func_001F3428(arg0, arg1);
    {
        Obj *o = arg0->obj;
        arg0->vec = o->vec;
        a = D_002AD408(0xC);
        a->start = 0;
        a->end = 0;
        a->cap = 0;
        o->vec = a;
    }
    b = D_002AD408(0x1C);
    func_001F7EC8(b);
    vt = D_00478A70;
    func_001DF3C8(b, arg0->obj);
    b->vt = vt;
    n = b->head;
    while (n) {
        func_001F35B0(arg0, arg0->obj, n);
        n = n->next;
    }
    if (b) {
        vt = b->vt;
        ((void (*)(void *, int)) * (void **)(vt + 0xC))((char *)b + *(s16 *)(vt + 8), 3);
    }
    v = arg0->vec;
    if (v) {
        E *p = v->start, *end = v->end, *q = p;
        if (q < end) {
            do { q++; } while (q < end);
        }
        cnt = v->cap - p;
        if (cnt) {
            if (cnt * 0x34) {
                func_002B2028(p);
            } else {
                *(void **)p = D_0040E618[-1];
                D_0040E618[-1] = p;
            }
        }
        D_002AD390(v);
    }
}
