typedef struct { f32 x, y, z; } Vec3;

extern f32 D_00486054;

typedef struct { u8 pad[0x20]; Vec3 pos; u8 pad2[4]; } Elem;
typedef struct { Elem *begin; Elem *end; } Arr;

void func_0034DCA0(void *arg0, Vec3 *arg1)
{
    Arr *arr = *(Arr **)arg0;
    Vec3 d;
    Vec3 *v;
    f32 best = D_00486054;
    s32 besti = -1;
    s32 i;
    f32 dist;

    for (i = 0; i != arr->end - arr->begin; i++) {
        Elem *e = arr->begin + i;
        v = &e->pos;
        d.x = v->x - arg1->x;
        d.y = v->y - arg1->y;
        d.z = v->z - arg1->z;
        dist = d.x * d.x + d.y * d.y + d.z * d.z;
        if (dist < best || i == 0) {
            best = dist;
            besti = i;
        }
    }

    if (besti != -1) {
        Elem *e = arr->begin + besti;
        v = &e->pos;
        arg1->x = v->x;
        arg1->y = v->y;
        arg1->z = v->z;
    }
}
