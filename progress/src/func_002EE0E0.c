extern void func_002EE170(void *, void *, void *);

static inline void swap3(s32 *a, s32 *b) {
    s32 i;
    s32 x;
    s32 y;
    i = 2;
    while (1) {
        x = *a;
        y = *b;
        i--;
        if (y < x) {
            *a = y;
            *b = x;
        }
        b++;
        a++;
        if (i < 0) break;
    }
}

void func_002EE0E0(void *a, void *b, void *c, void *d, void *e) {
    func_002EE170(a, b, d);
    func_002EE170(a, c, e);
    swap3((s32 *)d, (s32 *)e);
}
