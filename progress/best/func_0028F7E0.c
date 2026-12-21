extern void* D_002AD408(unsigned int);
extern void func_001D4040(void*, const char*);
extern void func_001E2460(void*, void*);
extern void func_001E2C78(void*, const char*, int);
extern char D_0047B658[], D_0047B670[], D_0044DD18[];

void *func_0028F7E0(char *a) {
    unsigned int k[8], c[4];
    volatile unsigned int *p = D_002AD408(0x24), *q;
    unsigned int v, name0;
    func_001D4040(k, D_0047B658);
    v = (unsigned int)D_0044DD18;
    p[2] = 0; p[3] = 0;
    p[1] = 0;
    q = p + 5;
    p[0] = 0;
    p[5] = 0;
    p[4] = v;
    name0 = k[0];
    q[2] = 0; q[1] = 0;
    ((unsigned int*)p)[8] = name0;
    func_001E2460(c, (void*)p);
    func_001E2C78(c, D_0047B670, *(int*)(a+12));
    return (void*)p;
}
