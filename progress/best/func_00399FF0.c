void *func_002AFEB8(unsigned int n, void *p);

void *func_00399FF0(register void *arg0, register void *arg1) {
    register void *p = func_002AFEB8(8, arg0);
    if (p) {
        __builtin_memcpy(p, arg1, 8);
    }
    return p;
}
