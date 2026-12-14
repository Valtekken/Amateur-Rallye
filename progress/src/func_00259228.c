typedef struct { f32 x, y, z, w; s32 v; } Sub;
typedef struct { s32 a, b, c, d, e; Sub sub; } Obj;
extern Sub D_004264A8;

Obj *func_00259228(Obj *arg0, Obj *arg1) {
    Sub *t = &arg0->sub;
    arg0->a = arg1->a;
    arg0->b = arg1->b;
    arg0->c = arg1->c;
    arg0->d = arg1->d;
    arg0->e = 0;
    *(s32 *)&arg0->sub.x = 0;
    *(s32 *)&t->y = 0;
    *(s32 *)&t->z = 0;
    arg0->sub.x = D_004264A8.x;
    t->y = D_004264A8.y;
    t->z = D_004264A8.z;
    t->w = D_004264A8.w;
    t->v = D_004264A8.v;
    return arg0;
}
