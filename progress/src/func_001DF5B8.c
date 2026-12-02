extern void *D_002AD408(u32);
extern void func_001DF2B0(void *, void *, int);
extern void *D_0044DD18;

typedef struct Vec8 { void *begin; void *end; void *cap; } Vec8;
typedef struct Node24 {
    struct Node24 *child; struct Node24 *next; u32 f8; u32 fC;
    void *vtable; Vec8 vec; u32 f20;
} Node24;

Node24 *func_001DF5B8(void *arg0, u32 *arg1) {
    Node24 *obj;
    u32 val;
    Vec8 *v;
    volatile char pad[0x10];

    obj = D_002AD408(0x24);
    val = *arg1;
    obj->vtable = &D_0044DD18;
    v = &obj->vec;
    obj->f8 = 0;
    obj->fC = 0;
    obj->next = 0;
    obj->child = 0;
    v->begin = 0;
    v->end = 0;
    v->cap = 0;
    obj->f20 = val;
    func_001DF2B0(arg0, obj, 0);
    return obj;
}
