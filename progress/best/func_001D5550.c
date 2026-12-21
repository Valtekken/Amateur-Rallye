extern void func_001D56B0(void);

void *func_001D5550(void *arg0, void *arg1) {
    void *node;
    void *next;
    void *prev;

    node = (char *)arg0 + 4;
    *(void **)((char *)arg0 + 4) = (void *)0;
    *(void **)((char *)node + 8) = node;
    *(void **)((char *)node + 4) = node;
    func_001D56B0();
    *(void **)((char *)arg0 + 4) = arg0;

    next = *(void **)((char *)node + 8);
    prev = *(void **)((char *)node + 4);
    *(void **)((char *)prev + 8) = next;
    *(void **)((char *)next + 4) = prev;

    prev = *(void **)((char *)arg1 + 4);
    *(void **)((char *)node + 8) = arg1;
    *(void **)((char *)node + 4) = prev;
    *(void **)((char *)*(void **)((char *)arg1 + 4) + 8) = node;
    *(void **)((char *)arg1 + 4) = node;
    return arg0;
}
