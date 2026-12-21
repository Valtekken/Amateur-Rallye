typedef struct { f32 x, y, z; } Vec3;

typedef struct {
    u8 pad00[0xC];
    s32 idx;
    u8 pad10[0x20];
    f32 radius;
    u8 pad34[0xC];
    s32 f40;
    s32 f44;
    Vec3 v4C;
    Vec3 v58;
    Vec3 v64;
    u8 pad70[8];
    s32 f78;
    s32 f7C;
} This;

typedef struct {
    u8 pad00[0x40];
    Vec3 a;
    u8 pad4C[4];
    Vec3 b;
    u8 pad5C[0x34];
    Vec3 d;
    u8 pad9C[0x14];
    Vec3 e;
    Vec3 f;
} P;

typedef struct {
    u8 pad00[0x90];
    Vec3 d;
    u8 pad9C[0x14];
    Vec3 e;
    Vec3 f;
} Q;

typedef struct { u8 pad[0x50]; P *p; } Other;

extern void *func_00201350(Vec3 *, void *);
extern f32 sqrtf(f32);
extern void func_001CB748(Vec3 *, Vec3 *, void *, Vec3 *);

void func_00287DD0(This *self, Other *arg)
{
    Vec3 *dv = &self->v64;
    P *p;
    Q *q;
    Q **ret;
    Vec3 v50, v40, d, e, axis;
    f32 len, inv, len2, lim;

    self->f40 = 0;
    self->f44 = 0;

    p = arg->p;
    v50 = p->b;
    v40 = p->a;
    ret = func_00201350(&p->a, arg);
    q = ret[self->idx];

    self->v58 = q->f;

    q->e.x = -q->e.x;
    q->e.y = -q->e.y;
    q->e.z = -q->e.z;
    q->d.x = -q->d.x;
    q->d.y = -q->d.y;
    q->d.z = -q->d.z;

    self->v4C = q->e;

    q->e.x = -q->e.x;
    q->e.y = -q->e.y;
    q->e.z = -q->e.z;
    q->d.x = -q->d.x;
    q->d.y = -q->d.y;
    q->d.z = -q->d.z;

    self->f78 = 0;
    self->f7C = 0;

    d.x = self->v58.x - v50.x;
    d.y = self->v58.y - v50.y;
    d.z = self->v58.z - v50.z;
    *dv = d;
    len2 = d.x * d.x + d.y * d.y + d.z * d.z;
    if (len2 <= 1.1920929e-7f) {
        dv->x = 0;
        dv->z = 0;
        dv->y = 0;
    } else {
        len = sqrtf(len2);
        inv = 1.0f / len;
        dv->x *= inv;
        dv->y *= inv;
        dv->z *= inv;
    }

    d.x = v50.x - self->v58.x;
    d.y = v50.y - self->v58.y;
    d.z = v50.z - self->v58.z;
    len2 = d.x * d.x + d.y * d.y + d.z * d.z;
    len = sqrtf(len2);
    lim = self->radius + self->radius;
    if (lim < len) {
        d.x = dv->x * lim + v50.x;
        d.y = dv->y * lim + v50.y;
        d.z = dv->z * lim + v50.z;
        self->v58 = d;
        e.x = v50.x - d.x;
        e.y = v50.y - d.y;
        e.z = v50.z - d.z;
        len2 = e.x * e.x + e.y * e.y + e.z * e.z;
        if (len2 <= 1.1920929e-7f) {
            e.x = 0;
            e.y = 0;
            e.z = 0;
        } else {
            len = sqrtf(len2);
            inv = 1.0f / len;
            e.x *= inv;
            e.y *= inv;
            e.z *= inv;
        }
        self->v4C = e;

        axis.x = 0;
        axis.y = 1.0f;
        axis.z = 0;
        func_001CB748(&self->v58, &self->v4C, &axis, &q->d);

        q->e.x = -q->e.x;
        q->e.y = -q->e.y;
        q->e.z = -q->e.z;
        q->d.x = -q->d.x;
        q->d.y = -q->d.y;
        q->d.z = -q->d.z;
    }
}
