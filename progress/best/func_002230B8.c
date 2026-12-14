extern void *D_002AD408(int);
extern char D_0044DD18[];
extern char D_00479060[];
extern char D_00479068[];
extern char D_00479078[];
extern char D_00479088[];
extern char D_00479098[];
extern char D_004790A8[];
extern void func_001D4040(void *, const char *);
extern void func_001E00E8(void *);
extern char *func_001D4010(void *);
extern int func_001E1C10(void *, void *, void *);
extern int func_001E16B8(void *, void *, int);
extern int func_001E1868(void *, void *, int);
extern void func_001DF2B0(void *, int, int);

typedef struct { int a, b, c, d; void *vt; int e, f, g, h; } Obj;

void *func_002230B8(void *unused, char *arg)
{
    char buf[16];
    char local[208];
    char name[16];
    Obj *p = D_002AD408(0x24);
    volatile int *q = (int *)((char *)p + 0x14);

    p->vt = D_0044DD18;
    p->c = 0;
    p->d = 0;
    p->b = 0;
    p->a = 0;
    p->e = 0;
    q[2] = 0;
    q[1] = 0;
    p->h = 0;

    func_001D4040(buf, D_00479060);
    p->h = *(int *)buf;
    func_001E00E8(local);

    *(int *)buf = 0;
    func_001D4040(buf, func_001D4010(arg + 4));
    func_001D4040(name, D_00479068);
    func_001DF2B0(p, func_001E1C10(local, name, buf), 0);

    func_001D4040(buf, func_001D4010(arg + 8));
    func_001D4040(name, D_00479078);
    func_001DF2B0(p, func_001E1C10(local, name, buf), 0);

    func_001D4040(name, D_00479088);
    func_001DF2B0(p, func_001E1C10(local, name, arg + 0xC), 0);

    func_001D4040(name, D_00479098);
    func_001DF2B0(p, func_001E1868(local, name, *(int *)(arg + 0x14)), 0);

    func_001D4040(name, D_004790A8);
    func_001DF2B0(p, func_001E16B8(local, name, *(int *)(arg + 0x10)), 0);

    return p;
}
