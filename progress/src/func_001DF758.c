extern void *D_002AD408(int);
extern int func_001DF800(void *, void *, void *);
extern char D_0044DD18[];

void *func_001DF758(void *arg0, void *arg1) {
    void *obj;
    char *v;
    volatile char pad[0x10];

    obj = D_002AD408(0x24);
    *(int *)((char *)obj + 0x8) = 0;
    *(void **)((char *)obj + 0x10) = D_0044DD18;
    v = (char *)obj + 0x14;
    *(int *)((char *)obj + 0xC) = 0;
    *(int *)((char *)obj + 0x4) = 0;
    *(int *)((char *)obj + 0x0) = 0;
    *(int *)((char *)obj + 0x14) = 0;
    *(int *)(v + 4) = 0;
    *(int *)(v + 8) = 0;
    *(int *)((char *)obj + 0x20) = 0;

    if (func_001DF800(arg0, obj, arg1) != 0) {
        return obj;
    }
    if (obj != 0) {
        void **vt = *(void ***)((char *)obj + 0x10);
        ((void (*)(void *, int))vt[3])((char *)obj + *(short *)((char *)vt + 8), 3);
    }
    (void)pad;
    return 0;
}
