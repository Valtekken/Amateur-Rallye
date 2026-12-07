extern int func_002AD350(float);
extern int func_003F9698(char *, ...);
extern char D_004767D0[], D_00476810[], D_004767F8[], D_004767F0[];
typedef struct { float v[2]; } Elem;
typedef struct { Elem *begin; Elem *end; Elem *cap; } Vec;
typedef struct { int f0, f4, f8, fC; } Counter;
extern Counter D_004262B0;

int func_001DB700(Vec *arg0, char *name)
{
    char *fmt = D_004767D0;
    char *n;
    Elem *p;
    if (name == 0) n = D_004767F0;
    else n = name;
    func_003F9698(fmt, n, arg0->end - arg0->begin, arg0->cap - arg0->begin);
    D_004262B0.fC++;
    p = arg0->begin;
    while (p != arg0->end) {
        int idx = p - arg0->begin;
        int a = func_002AD350(p->v[0]);
        int b = func_002AD350(p->v[1]);
        p++;
        func_003F9698(D_004767F8, idx, a, b);
    }
    D_004262B0.fC--;
    return func_003F9698(D_00476810);
}
