typedef struct VT {
    char pad[0x18]; short off1; char p2[2]; int (*fn1)(void *, void *, void *);
    short off2; char p3[2]; int (*fn2)(void *, void *, void *);
} VT;
typedef struct Obj { char pad[0x10]; int count; VT *vt; } Obj;
typedef struct Root { int n; char pad[4]; int f8; char pad2[4]; Obj **arr10; char pad3[0xC]; int *arr20; } Root;

void func_00269670(Root *s) {
    int i = 0;
    int j = 0;
    s->f8 = 0;
    if (s->n > 0) {
        do {
            Obj *obj = s->arr10[i];
            obj->vt->fn1((char *)obj + obj->vt->off1, s->arr20 + j, obj);
            obj = s->arr10[i];
            obj->vt->fn2((char *)obj + obj->vt->off2, s->arr20 + j, obj);
            j += s->arr10[i]->count;
            i++;
        } while (i < s->n);
    }
}
