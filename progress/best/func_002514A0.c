typedef struct { f32 x, y, z; } Vec;
typedef struct { Vec n; f32 d; s32 unk; } Plane;
typedef struct { u8 pad[0xC]; Vec *p; } Node;
typedef struct {
    u8 pad0[8];
    Plane plane;
    Node **unk1C;
    u8 pad20[0xC];
    s32 unk2C;
} Obj;

extern f32 func_001CF448(f32 *);

static inline void init(Vec *r, f32 x, f32 y, f32 z) { r->x = x; r->y = y; r->z = z; }
static inline void sub(Vec *r, Vec *a, Vec *b) { init(r, a->x - b->x, a->y - b->y, a->z - b->z); }
static inline void copy(Vec *d, Vec *s) { d->x = s->x; d->y = s->y; d->z = s->z; }
static inline void cross(Vec *r, Vec *a, Vec *b) { init(r, a->y * b->z - a->z * b->y, a->z * b->x - a->x * b->z, a->x * b->y - a->y * b->x); }

void func_002514A0(Obj *arg0)
{
    if (arg0->unk2C != 0) {
        Plane *dst = &arg0->plane;
        Vec *p1 = arg0->unk1C[0]->p;
        Vec *p2 = arg0->unk1C[1]->p;
        Vec *p3 = arg0->unk1C[2]->p;
        Plane plane;
        Vec normal;
        Vec e1, e2, c;
        s32 unk18 = dst->unk;

        init(&plane.n, 0.0f, 0.0f, 0.0f);
        sub(&e1, p1, p2);
        sub(&e2, p1, p3);
        cross(&c, &e1, &e2);
        func_001CF448(&c.x);

        copy(&normal, &c);
        copy(&plane.n, &normal);
        plane.d = -(normal.x * p2->x + normal.y * p2->y + normal.z * p2->z);
        plane.unk = unk18;
        copy(&dst->n, &plane.n);
        dst->d = plane.d;
        dst->unk = plane.unk;
    }
}
