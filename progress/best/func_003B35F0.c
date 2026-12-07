extern void *func_002AFEB8(unsigned int n, void *p);

void *func_003B35F0(void *arg0, void *arg1) {
    void *p = func_002AFEB8(4, arg0);
    if (p) {
        *(s32 *)p = *(s32 *)arg1;
    }
    return p;
}
