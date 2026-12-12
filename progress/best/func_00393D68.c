extern void *D_002AD408(int);
extern int func_003B7D18(void *, int);
extern void func_003B7DA8(int, int, int);

void func_00393D68(void **a) {
    volatile int n;
    volatile int count;
    volatile int buf;
    volatile int i;
    int value;
    char *obj;
    char *vt;
    void (*fn)(void *, int *);
    
    obj = (char *)a[0];
    vt = *(char **)((char *)obj + 8);
    vt += 0x90;
    fn = *(void (**)(void *, int *))((char *)vt + 4);
    fn((char *)obj + *(short *)vt, &n);
    
    count = n * 3;
    buf = func_003B7D18(D_002AD408(8), count);
    *(int *)((char *)a[1] + 0x24) = buf;
    
    i = 0;
    while (i < count) {
        obj = (char *)a[0];
        vt = *(char **)((char *)obj + 8);
        vt += 0x90;
        fn = *(void (**)(void *, int *))((char *)vt + 4);
        fn((char *)obj + *(short *)vt, &value);
        func_003B7DA8(buf, i, value);
        i++;
    }
}
