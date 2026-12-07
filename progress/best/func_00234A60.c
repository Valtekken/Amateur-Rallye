typedef struct { float x, y, z; } Vec;
typedef struct Obj {
    Vec *a;
    Vec *b;
    Vec dir;
    float len;
    s32 unk18;
    s32 unk1C;
    struct Obj *unk20;
    s32 unk24;
} Obj;

extern float D_00478468;
extern float func_001CF4C0(Vec *);

void func_00234A60(Obj *p, Vec *a, Vec *b, Obj *arg3) {
    Vec tmp;
    float n;
    Vec *dir;
    float dx, dy, dz;

    dir = &p->dir;
    p->a = a;
    p->b = b;

    dz = b->z - a->z;
    dx = b->x - a->x;
    dy = b->y - a->y;
    tmp.z = dz;
    dir->x = dx;
    tmp.x = dx;
    tmp.y = dy;
    dir->y = dy;
    dir->z = tmp.z;

    n = func_001CF4C0(dir);
    if (n < D_00478468) {
        dir->x = 0.0f;
        dir->z = 0.0f;
        dir->y = 0.0f;
    } else {
        dir->x = dir->x / n;
        {
            float y = dir->y;
            float z = dir->z;
            dir->y = y / n;
            dir->z = z / n;
        }
    }
    p->unk20 = arg3;
    p->len = n;
    p->unk18 = 0;
    p->unk1C = 0;
    p->unk24 = arg3->unk24;
}
