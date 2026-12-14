typedef struct E4 { u32 data[1]; } E4;
typedef struct Vec { E4 *b, *e, *c; } Vec;
typedef struct Obj { u32 vt; u32 unk4; Vec vec; } Obj;
extern u32 D_0040E618[];
extern u32 D_00473088;
extern u32 D_004731A0;
extern void func_002B2028(void *), D_002AD390(void *);

void func_001B6248(Obj *obj, int flags) {
    E4 *e, *begin, *p, *cap;
    int n;
    Vec *v = &obj->vec;
    obj->vt = (u32)&D_00473088;
    e = v->e; begin = v->b;
    for (; begin < e; begin++) {}
    cap = v->c; p = v->b;
    n = cap - p;
    if (n) {
        if (n * 4) func_002B2028(p);
        else { *(u32 *)p = D_0040E618[-1]; D_0040E618[-1] = (u32)p; }
    }
    obj->vt = (u32)&D_004731A0;
    if (flags & 1) D_002AD390(obj);
}
