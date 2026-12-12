typedef struct { int *begin; int *end; int *cap; } V;
typedef struct {
    V a;
    V b;
    int p18;
    int one;
    void *alloc;
    char pad[0x2C];
    int x;
    int y;
} S;
extern void func_00152688(S *);
extern void func_00152720(S *, int *, int *);
extern void func_00152918(S *, int *);
extern void func_002B2028(void *);
extern unsigned int D_0040E618[];
extern int D_0044DBA0[];

static inline void vdestroy(V *v) {
    int n = v->cap - v->begin;
    if (n != 0) {
        int size = n << 2;
        if (size) func_002B2028(v->begin);
        else { *(unsigned int*)v->begin = D_0040E618[-1]; D_0040E618[-1] = (unsigned int)v->begin; }
    }
}

void func_00116D50(void) {
    S s;
    int i;
    int j;
    V *pb;
    int *px;
    int *py;

    pb = &s.b;
    px = &s.x;
    py = &s.y;
    s.alloc = &D_0044DBA0;
    s.a.begin = 0;
    s.a.end = 0;
    s.a.cap = 0;
    s.b.begin = 0;
    s.b.end = 0;
    s.b.cap = 0;
    s.one = 1;

    for (i = 0; i < 20; i++) {
        *px = i;
        if (s.a.end != s.a.cap) {
            if (s.a.end) *s.a.end = i;
            s.a.end++;
        } else {
            func_00152720(&s, s.a.end, px);
        }
    }
    j = 19;
    while (j >= 0) {
        func_00152918(&s, py);
        j--;
    }
    func_00152688(&s);
    s.alloc = &D_0044DBA0;
    vdestroy(pb);
    vdestroy(&s.a);
}
