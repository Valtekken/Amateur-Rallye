extern void func_001D4040(void *, const char *);
extern char D_0047B480[], D_0047CE78[];
typedef struct { float x, y, z; } V;
typedef struct { s32 id; u32 name; void *vt; s32 a, b; float c, d, e, f20; V v[8]; s32 h; } T;

static inline void setv(V *p, V *t, float f) {
    p->x = f; p->y = f; p->z = t->z;
    t->x = f; t->y = f; t->z = f;
}

T *func_0028C2B0(T *p) {
    struct { u32 name[4]; V t; } local;
    float f;
    func_001D4040(local.name, D_0047B480);
    p->f20 = 0;
    local.t.x = 0; local.t.y = 0; local.t.z = 0;
    f = p->f20;
    p->name = local.name[0];
    p->id = -1;
    p->vt = D_0047CE78;
    p->h = 1;
    p->e = 1.0f;
    p->b = 0;
    p->a = 0;
    p->c = 1.0f;
    p->d = 1.0f;
    setv(&p->v[0], &local.t, f);
    setv(&p->v[1], &local.t, f);
    setv(&p->v[2], &local.t, f);
    setv(&p->v[3], &local.t, f);
    setv(&p->v[4], &local.t, f);
    setv(&p->v[5], &local.t, f);
    setv(&p->v[6], &local.t, f);
    setv(&p->v[7], &local.t, f);
    return p;
}
