struct S { int a, b, c, d, e, f; S(const S &); };

extern "C" void *func_002AFEB8(unsigned int n, void *p) { return p; }
extern "C" void *func_003A1828(void *d, void *s) {
    ((int *)d)[0] = ((int *)s)[0];
    ((int *)d)[1] = ((int *)s)[1];
    ((int *)d)[2] = ((int *)s)[2];
    ((int *)d)[3] = ((int *)s)[3];
    ((int *)d)[4] = ((int *)s)[4];
    ((int *)d)[5] = ((int *)s)[5];
    return d;
}

void *operator new(unsigned int, void *) throw() __attribute__((alias("func_002AFEB8")));
extern "C" void *__1SRC1S(void *, void *) __attribute__((alias("func_003A1828")));

void func_003A18A0(register S *a0, register S *a1) {
    new (a0) S(*a1);
}
