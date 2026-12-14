typedef struct { float x, y, z; } V;
typedef struct { int id; float r; } O;
typedef struct R { int refs; char *vt; char pad[12]; V *v; } R;
extern void func_00233CA8(O *);
extern void func_0024F6E0(R **, int);
extern float func_003F3E80(float);

int func_00233E78(O *a, V *o, V *d, float maxd)
{
    V c;
    union { V y; R *r; } u;
    R *t1;
    V *v;
    float b, len2, disc, sq, t0, t1f, r2;

    func_00233CA8(a);
    func_0024F6E0(&u.r, a->id);
    t1 = u.r;
    v = t1->v;
    c.x = v->x;
    c.y = v->y;
    c.z = v->z;
    if (t1 && --t1->refs == 0) {
        char *vt = t1->vt;
        ((void (*)(void *, int)) * (void **)(vt + 12))((char *)t1 + *(short *)(vt + 8), 3);
    }
    u.y.x = o->x - c.x;
    u.y.y = o->y - c.y;
    u.y.z = o->z - c.z;
    b = 2.0f * (u.y.x * d->x + u.y.y * d->y + u.y.z * d->z);
    len2 = u.y.x * u.y.x + u.y.y * u.y.y + u.y.z * u.y.z;
    r2 = a->r * a->r;
    disc = b * b - 4.0f * (len2 - r2);
    if (disc < 0.0f)
        return 0;
    sq = func_003F3E80(disc);
    t0 = (-b - sq) * 0.5f;
    t1f = (-b + sq) * 0.5f;
    if (maxd < t0)
        return 0;
    if (t1f < 0.0f)
        return 0;
    return 1;
}
