void *func_0024F6E0(void **arg0, void *arg1) {
    void *sp0;
    void *t;
    void *obj;
    void *vt;

    t = *(void **)((char *)*(void **)((char *)arg1 + 8) + 0);
    t = *(void **)((char *)t + 8);
    sp0 = t;
    if (t != 0) {
        *(int *)t = *(int *)t + 1;
    }
    t = *(void *volatile *)&sp0;
    *arg0 = t;
    if (t != 0) {
        *(int *)t = *(int *)t + 1;
    }
    obj = *(void *volatile *)&sp0;
    if (obj != 0) {
        *(int *)obj = *(int *)obj - 1;
        if (*(int *)obj == 0) {
            vt = *(void **)((char *)obj + 4);
            (*(void (**)(void *, int, void *))((char *)vt + 0xC))((char *)obj + *(short *)((char *)vt + 8), 3, obj);
        }
    }
    return arg0;
}
