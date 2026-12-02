extern char D_0044DD18[];
extern char D_0047BA70[];
extern char D_0047BB30[];
extern char D_0047BB40[];
extern void *D_002AD408(int);
extern volatile char func_001E2460(void *, int);
extern void func_001E2C78(void *, const char *, int);

void *func_0029D0D0(char *a)
{
    char sp[0x10];
    void *obj;
    void *p;
    char *self = a;

    obj = D_002AD408(0x24);
    *(int *)((char *)obj + 8) = 0;
    *(int *)((char *)obj + 0x10) = (int)D_0044DD18;
    p = (char *)obj + 0x14;
    *(int *)((char *)obj + 0xC) = 0;
    *(int *)((char *)obj + 4) = 0;
    *(int *)((char *)obj + 0) = 0;
    *(int *)((char *)obj + 0x14) = 0;
    *(int *)((char *)p + 4) = 0;
    *(int *)((char *)p + 8) = 0;
    *(int *)((char *)obj + 0x20) = 0;
    func_001E2460(sp + 0x10, (int)obj);
    func_001E2C78(sp + 0x10, D_0047BA70, *(int *)(self + 0xC));
    func_001E2C78(sp + 0x10, D_0047BB30, *(int *)(self + 0x10));
    func_001E2C78(sp + 0x10, D_0047BB40, *(int *)(self + 0x14));
    return obj;
}
