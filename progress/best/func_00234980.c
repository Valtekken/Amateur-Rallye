typedef struct { f32 x, y, z; } Vec;
typedef struct {
    Vec *a;
    Vec *b;
    Vec dir;
    f32 len;
    void *unk18;
    void *unk1C;
    void *unk20;
    s32 unk24;
} Obj;

extern f32 D_00478468;
extern f32 func_001CF4C0(Vec *);

void func_00234980(Obj *p, Vec *a, Vec *b) {
    Vec tmp;
    Vec *d;
    d = &p->dir;
    p->a = a;
    p->b = b;

    tmp.x = b->x - a->x;
    tmp.y = b->y - a->y;
    tmp.z = b->z - a->z;
    d->x = tmp.x;
    d->y = tmp.y;
    d->z = tmp.z;

    {
        f32 n;
        n = func_001CF4C0(d);
        if (n < D_00478468) {
            d->x = 0.0f;
            d->z = 0.0f;
            d->y = 0.0f;
        } else {
            d->x = d->x / n;
            d->y = d->y / n;
            d->z = d->z / n;
        }
        p->len = n;
    }
    p->unk24 = 0;
    p->unk18 = 0;
    p->unk1C = 0;
    p->unk20 = p;
}
