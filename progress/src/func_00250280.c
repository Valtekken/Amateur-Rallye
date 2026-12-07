typedef struct { s32 *b, *e, *c; } Vec;
extern void func_00276AD8(Vec *, s32 *, s32 *);

void func_00250280(void *a0, s32 a1)
{
    Vec *v = (Vec *)((char *)a0 + 0x1C);
    s32 tmp = a1;

    if (v->e != v->c) {
        if (v->e) {
            *v->e = tmp;
        }
        v->e++;
    } else {
        func_00276AD8(v, v->e, &tmp);
    }
}
