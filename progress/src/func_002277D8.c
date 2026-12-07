typedef struct { void **begin; void **end; } VecP;
extern void func_00229658(void *, s32);
extern void func_003F93CC(void *, void *, s32);

void func_002277D8(VecP *v, s32 idx) {
    void **p = v->begin + idx;
    void **src;
    if (*p != 0) func_00229658(*p, 3);
    src = p + 1;
    if (src != v->end) {
        func_003F93CC(p, src, (s32)(v->end - src) << 2);
    }
    v->end = v->end - 1;
}
