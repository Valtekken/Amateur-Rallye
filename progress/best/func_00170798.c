typedef struct Q {
    char pad[0x100];
    float f100;
    char pad2[0x128 - 0x104];
    float f128;
} Q;

typedef struct P {
    char pad0[4];
    float f4;
    float f8;
    Q *q;
} P;

typedef struct A {
    char pad0[4];
    P *p4;
    P *p8;
    P *pC;
    P *p10;
} A;

extern float func_00170C10(A *arg0);
extern void func_00170E70(A *arg0, float *a, float *b, float *c, float *d, float f);

void func_00170798(A *arg0) {
    float sp0;
    float sp4;
    float sp8;
    float spC;
    float f;
    P *p;
    Q *q;
    int s;
    float v;
    float sign;
    float zero;
    float a4;
    float a8;

    zero = 0.0f;
    sp0 = zero;
    sp4 = zero;
    sp8 = zero;
    spC = zero;
    f = func_00170C10(arg0);
    func_00170E70(arg0, &sp0, &sp4, &sp8, &spC, f);

    p = arg0->p4;
    q = p->q;
    s = -1;
    if (zero < q->f128) s = 1;
    s = -s;
    v = (float)s * q->f100;
    s = -1;
    if (zero < v) s = 1;
    sign = (float)s;
    v = sp0 * sign;
    a8 = p->f8;
    a4 = p->f4;
    p->f4 = a4 + v;
    p->f8 = a8 + v;

    p = arg0->p8;
    q = p->q;
    s = -1;
    if (zero < q->f128) s = 1;
    s = -s;
    v = (float)s * q->f100;
    s = -1;
    if (zero < v) s = 1;
    sign = (float)s;
    v = sp4 * sign;
    a8 = p->f8;
    a4 = p->f4;
    p->f4 = a4 + v;
    p->f8 = a8 + v;

    p = arg0->pC;
    q = p->q;
    s = -1;
    if (zero < q->f128) s = 1;
    s = -s;
    v = (float)s * q->f100;
    s = -1;
    if (zero < v) s = 1;
    sign = (float)s;
    v = sp8 * sign;
    a8 = p->f8;
    a4 = p->f4;
    p->f4 = a4 + v;
    p->f8 = a8 + v;

    p = arg0->p10;
    q = p->q;
    s = -1;
    if (zero < q->f128) s = 1;
    s = -s;
    v = (float)s * q->f100;
    s = -1;
    if (zero < v) s = 1;
    sign = (float)s;
    v = spC * sign;
    a8 = p->f8;
    a4 = p->f4;
    p->f4 = a4 + v;
    p->f8 = a8 + v;
}
