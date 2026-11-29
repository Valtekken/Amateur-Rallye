struct S { int a, b, c; S(const S &); };

extern "C" void *func_002AFEB8(unsigned int n, void *p) { return p; }
extern "C" void *func_0039E6C8(void *d, void *s) {
    ((int *)d)[0] = ((int *)s)[0];
    ((int *)d)[1] = ((int *)s)[1];
    ((int *)d)[2] = ((int *)s)[2];
    return d;
}

void *operator new(unsigned int, void *) throw() __attribute__((alias("func_002AFEB8")));
extern "C" void *__1SRC1S(void *, void *) __attribute__((alias("func_0039E6C8")));

void func_0039E710(register S *a0, register S *a1) {
    new (a0) S(*a1);
}
