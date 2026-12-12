typedef struct { f32 x, y, z, w; } Vec4;
typedef struct { f32 x, y, z; } Vec3;

typedef struct {
    u8 pad0[0x70];
    f32 m[9];
    u8 pad94[0xC];
    Vec3 off;
    u8 padAC[0x7C];
    Vec3 trans;
} Base;

typedef struct {
    Vec3 pos;
    Vec3 dir;
    u8 pad18[0x34];
    Base *base;
} In;

extern f32 sqrtf(f32);
extern f32 D_00479C98;
extern f32 D_00479C9C;

Vec3 *func_00259F38(Vec3 *out, void *unused, In *in, f32 scale)
{
    Base *b = in->base;
    Vec4 v, e, c, o, r;
    f32 len;

    scale = -scale;
    v.x = in->pos.x - b->off.x;
    v.y = in->pos.y - b->off.y;
    v.z = in->pos.z - b->off.z;

    e.x = in->dir.x * scale;
    e.y = in->dir.y * scale;
    e.z = in->dir.z * scale;

    c.x = v.y * e.z - v.z * e.y;
    c.y = v.z * e.x - v.x * e.z;
    c.z = v.x * e.y - v.y * e.x;

    o.x = b->m[0] * c.x + b->m[1] * c.y + b->m[2] * c.z;
    o.y = b->m[3] * c.x + b->m[4] * c.y + b->m[5] * c.z;
    o.z = b->m[6] * c.x + b->m[7] * c.y + b->m[8] * c.z;

    r.x = o.x + b->trans.x;
    r.y = o.y + b->trans.y;
    r.z = o.z + b->trans.z;

    len = r.x * r.x + r.y * r.y + r.z * r.z;
    len = __builtin_sqrtf(len);
    if (len < D_00479C98 * D_00479C9C) {
        r.x *= 0.99f;
        r.y *= 0.99f;
        r.z *= 0.99f;
    }

    out->x = r.x;
    out->y = r.y;
    out->z = r.z;
    return out;
}
