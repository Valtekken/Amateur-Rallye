typedef struct { f32 x, y, z, w; s32 n; } Sub;
typedef struct { s32 a, b, c, d, e; Sub sub; } Obj;

extern Sub D_004264A8;

void *func_00259168(Obj *a) {
    a->a = 0;
    a->b = -1;
    a->c = -1;
    a->d = 0;
    a->e = 0;
    a->sub.x = D_004264A8.x;
    a->sub.y = D_004264A8.y;
    a->sub.z = D_004264A8.z;
    a->sub.w = D_004264A8.w;
    a->sub.n = D_004264A8.n;
    return a;
}
