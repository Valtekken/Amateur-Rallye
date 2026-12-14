typedef struct E4 { u32 data[1]; } E4;
typedef struct Vec { E4 *b, *e, *c; } Vec;
typedef struct Obj { u32 unk0; u32 unk4; u32 vt; u32 unkC; Vec vec; } Obj;
extern u32 D_0040E618[];
extern u32 D_00473730;
extern u32 D_0044DCD8;
extern void func_002B2028(void *), D_002AD390(void *);

void func_0018CC70(Obj *obj, int flags) {
    E4 *e, *begin, *p, *cap;
    int n;
    Vec *v = &obj->vec;
    obj->vt = (u32)&D_00473730;
    e = v->e; begin = v->b;
    for (; begin < e; begin++) {}
    cap = v->c; p = v->b;
    n = cap - p;
    if (n) {
        if (n * 4) func_002B2028(p);
        else { *(u32 *)p = D_0040E618[-1]; D_0040E618[-1] = (u32)p; }
    }
    obj->vt = (u32)&D_0044DCD8;
    if (flags & 1) D_002AD390(obj);
}
