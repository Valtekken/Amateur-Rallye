typedef struct { float x, y, z, w; } V;

static inline V *vi(V *p, float x, float y, float z, float w) {
    p->x = x; p->y = y; p->z = z; p->w = w;
    return p;
}
static inline void vc(V *p, const V *q) {
    p->x = q->x; p->y = q->y; p->z = q->z; p->w = q->w;
}

extern void *D_002AD408(int);
extern void *func_0021E290(void *);
extern void *func_00205BF8(void *);
extern void func_0021E540(void *, void *);
extern void func_001D4040(void *, void *);
extern void func_0021E748(void *, void *);
extern void func_0021E740(void *, int);

void *func_00111718(void *arg0)
{
    V s;
    V t;
    void *obj;
    void *tmp;
    unsigned long long *q;
    V *r0;
    V *r1;
    V *r2;
    V *r3;

    tmp = func_0021E290(D_002AD408(0x7C));
    obj = func_00205BF8(D_002AD408(0x90));

    q = (unsigned long long *)((char *)obj + 0x78);
    *q &= (unsigned long long)-3;
    *(int *)((char *)obj + 0x64) = 2;
    *q &= (unsigned long long)-2;
    *(int *)((char *)obj + 0x88) = *(int *)((char *)obj + 0x88) + 1;

    func_0021E540(tmp, obj);
    func_001D4040(&s, arg0);
    func_0021E748(tmp, &s);
    func_0021E740(tmp, 0);

    *(int *)tmp &= -2;

    r0 = (V *)((char *)obj + 0x20);
    r1 = (V *)((char *)obj + 0x30);
    r2 = (V *)((char *)obj + 0x40);
    r3 = (V *)((char *)obj + 0x50);

    vi(&t, 1.0f, 0.0f, 0.0f, 0.0f);
    vc(r0, &t);
    vi(&t, 0.0f, 1.0f, 0.0f, 0.0f);
    vc(r1, &t);
    vi(&t, 0.0f, 0.0f, 1.0f, 0.0f);
    vc(r2, &t);
    vi(&t, 0.0f, 0.0f, 0.0f, 1.0f);
    vc(r3, &t);

    s.x = 320.0f; s.y = 240.0f; s.z = 0.0f;
    r3->x = s.x; r3->y = s.y; r3->z = s.z;

    s.x = 1.0f; s.y = 0.0f; s.z = 0.0f;
    r1->x = s.x; r1->y = s.y; r1->z = s.z;

    s.x = 0.0f; s.y = -1.0f; s.z = 0.0f;
    r0->x = s.x; r0->y = s.y; r0->z = s.z;

    return tmp;
}
