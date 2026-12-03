extern void *func_001D6BB0(void);

void func_003EE968(void) {
    void *r = func_001D6BB0();
    void *q = *(void **)((char *)r + 0);
    void *v = *(void **)q;
    s16 off = *(s16 *)((char *)v + 0x10);
    void (*fn)(void *) = *(void (**)(void *))((char *)v + 0x14);
    fn((char *)q + off);
}
