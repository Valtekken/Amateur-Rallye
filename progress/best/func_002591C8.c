typedef struct { f32 x, y, z, w; s32 n; } Sub;
typedef struct { s32 a, b, c; void *d; s32 e; Sub sub; } Obj;

extern Sub D_004264A8;

void *func_002591C8(Obj *a, void *arg1) {
    Sub *temp_7 = &D_004264A8;
    Sub *temp_8 = &a->sub;
    *(s32 *)&a->sub.x = 0;
    a->b = -1;
    a->c = -1;
    a->a = 0;
    a->d = arg1;
    a->e = 0;
    *(s32 *)&temp_8->y = 0;
    *(s32 *)&temp_8->z = 0;
    a->sub.x = temp_7->x;
    temp_8->y = temp_7->y;
    temp_8->z = temp_7->z;
    temp_8->w = temp_7->w;
    temp_8->n = temp_7->n;
    return a;
}
