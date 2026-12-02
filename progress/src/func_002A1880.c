extern void *D_002AD408(int);
extern void *D_0044DD18;
extern int D_00494C18;
extern void func_001DF2B0(void *, int, void *);
extern int func_001E4280(void);
extern int func_001E6470(void *, int, void *, int);
extern int func_00222D40(void *);

typedef struct { int a; int pad[3]; int b; } L;

void *func_002A1880(int arg0, void *arg1, int arg2)
{
    char *obj = (char *)D_002AD408(0x24);
    void *vt = &D_0044DD18;
    char *p = obj + 0x14;
    int d;
    L l;
    *(void **)(obj + 0x10) = vt;
    d = D_00494C18;
    *(int *)(obj + 8) = 0;
    *(int *)(obj + 0xC) = 0;
    *(int *)(obj + 4) = 0;
    *(int *)(obj + 0) = 0;
    *(int *)(obj + 0x14) = 0;
    *(volatile int *)(p + 8) = 0;
    *(volatile int *)(p + 4) = 0;
    *(int *)(obj + 0x20) = d;
    l.a = 0;
    func_001DF2B0(obj, func_001E6470(&l.a, func_001E4280(), arg1, arg2), 0);
    if (arg2 == 4) {
        func_001DF2B0(obj, func_00222D40(&l.b), 0);
    }
    return obj;
}
