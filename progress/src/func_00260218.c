extern s32 func_002602B0(void);
extern void *D_002AD408(s32);
extern void *func_002444E0(void *);
extern void func_00260288(void *, long, void *, void *);

s32 func_00260218(void *arg0) {
    s32 sp4[2];
    long ret;
    ret = (long)func_002602B0();
    if (ret != 0) {
        *(void **)arg0 = func_002444E0(D_002AD408(0x74));
        func_00260288(arg0, ret, &sp4[0], &sp4[1]);
    } else {
        *(void **)arg0 = 0;
    }
    return 1;
}
