extern void func_003402F0(void);

void func_0032FE20(void *arg0) {
    void *v;
    void *vt;
    void (*fn)(void *, void *);

    func_003402F0();
    v = *(void **)((char *)arg0 + 0x30);
    vt = *(void **)((char *)v + 0x148);
    fn = *(void (**)(void *, void *))((char *)vt + 0x34);
    fn((char *)v + *(s16 *)((char *)vt + 0x30), v);
}
