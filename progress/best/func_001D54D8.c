extern void *func_001D56B0(void);
extern void *func_001D5900(void);

void *func_001D54D8(void *arg0) {
    void **self = (void **)arg0;
    void **node = self + 1;
    void **other;
    void **n2;
    void **n1;
    void **o1;

    self[1] = (void *)0;
    node[2] = node;
    node[1] = node;
    func_001D56B0();
    self[1] = arg0;
    other = (void **)((char *)func_001D5900() + 8);

    n2 = *(void **volatile *)((char *)node + 8);
    n1 = *(void **volatile *)((char *)node + 4);
    n1[2] = n2;
    n2[1] = n1;

    o1 = other[1];
    node[2] = other;
    node[1] = o1;
    ((void **)other[1])[2] = node;
    other[1] = node;

    return arg0;
}
