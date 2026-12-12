extern void *func_003CD828(void *);
extern void func_003CDC40(void **, int, int, int, int, unsigned int);
extern void func_002B2028(void *);
extern void *D_00437E18[];

void **func_003CF660(void **out, void **in, int c) {
    void *tmp;
    void **sp = &tmp;
    char *p = *(char **)in;
    char *h = p - 16;
    void **ret = out;
    int cc = c;
    void *v;
    int size;
    void **slot;

    if (*(int *)(h + 12)) {
        p = func_003CD828(h);
    } else {
        *(int *)(h + 8) = *(int *)(h + 8) + 1;
    }
    tmp = p;
    func_003CDC40(sp, *(int *)((char *)tmp - 16), 0, cc, 0, 0xffffffffu);

    p = (char *)tmp;
    h = p - 16;
    if (*(int *)(h + 12)) {
        v = func_003CD828(h);
    } else {
        v = p;
        *(int *)(h + 8) = *(int *)(h + 8) + 1;
    }
    *ret = v;

    p = (char *)tmp;
    h = p - 16;
    *(int *)(h + 8) = *(int *)(h + 8) - 1;
    if (*(int *)(h + 8) == 0) {
        size = *(int *)(h + 4);
        if ((unsigned int)(size + 16) > 0x80U) {
            func_002B2028(h);
        } else {
            slot = &D_00437E18[((unsigned int)(size + 23) >> 3) - 1];
            *(void **)(p - 16) = *slot;
            *slot = h;
        }
    }
    return ret;
}
