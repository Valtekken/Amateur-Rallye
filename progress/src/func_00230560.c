void func_0022C9E0(void *, int);
void func_002441A0(void *, int);
void D_002AD390(void *);

void func_00230560(void *arg0, int arg1) {
    void *p;

    p = *(void **)arg0;
    if (p != 0) {
        func_0022C9E0(p, 3);
    }
    p = ((void **)arg0)[1];
    if (p != 0) {
        func_002441A0(p, 3);
    }
    if (arg1 & 1) {
        D_002AD390(arg0);
    }
}
