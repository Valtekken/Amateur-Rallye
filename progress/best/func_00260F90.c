extern char D_0047A268[];
extern char D_0040E618[];
extern void func_00277AA0(void *, int);
extern void func_002B2028(void *);
extern void D_002AD390(void *);

typedef struct {
    char *begin;
    char *end;
    char *cap;
} V;

typedef struct {
    void *p;
    char pad[0x10];
    char *begin;
    char *end;
    char *cap;
    void *vptr;
} Obj;

void func_00260F90(Obj *a, int flag) {
    V *v;
    V *v2;
    char *end;
    char *begin;
    char *p;
    char *cap;
    int n;
    int delta;

    a->vptr = D_0047A268;
    if (a->p) {
        func_00277AA0(a->p, 3);
    }
    v = (V *)&a->begin;
    a->p = 0;
    v2 = v;
    end = v->end;
    begin = a->begin;
    delta = end - begin;
    if (begin < end) {
        do {
            begin += 8;
        } while (begin < end);
    }
    v->end = end - delta;

    end = *(char *volatile *)&v2->end;
    begin = a->begin;
    if (begin < end) {
        do {
            begin += 8;
        } while (begin < end);
    }

    p = v2->begin;
    cap = v2->cap;
    n = (cap - p) >> 3;
    if (n) {
        if (n * 8) {
            func_002B2028(p);
        } else {
            char *q = D_0040E618;
            *(void **)p = *(void **)(q - 4);
            *(void **)(q - 4) = p;
        }
    }
    if (flag & 1) {
        D_002AD390(a);
    }
}
