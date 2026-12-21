typedef struct { s32 *begin; s32 *end; s32 *cap; } Vec;
extern void func_0026FA80(Vec *, s32 *, s32 *);

void func_00226D78(Vec *a, s32 v)
{
    if (a->end != a->cap) {
        if (a->end) {
            *a->end = v;
        }
        a->end++;
    } else {
        func_0026FA80(a, a->end, &v);
    }
}
