typedef struct { s32 *begin, *end, *cap; } VecP;
extern void func_0026FA80(void *, s32 *, s32 *);

void func_00226D78(VecP *v, s32 val) {
    if (v->end != v->cap) {
        *v->end = (s32)v->end;
        v->end++;
    } else {
        func_0026FA80(v, v->end, &val);
    }
}
