extern void *D_002AD408(s32);
extern void func_00215918(void *, s32, void *, void *, s32);

void *func_001FD6B0(void *arg0) {
    volatile char pad[0x10];
    void **in = (void **)arg0;
    void *p = D_002AD408(12);
    void *a2 = in[0];
    void *a3 = in[1];
    void **out = (void **)p;
    out[0] = 0;
    out[1] = 0;
    out[2] = 0;
    func_00215918(p, 0, a2, a3, 0);
    return p;
}
