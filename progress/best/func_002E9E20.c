typedef struct { f32 x, y, z; } Vec3;
typedef struct {
    u8 _pad0[0x18];
    f32 dist;
    u8 _pad1[0x0C];
    f32 nx;
    f32 nz;
    f32 ny;
} HitResult;

void func_002E9E20(HitResult *hit, Vec3 *origin, Vec3 *dir, Vec3 *v0, Vec3 *v1, Vec3 *v2)
{
    f32 e1x, e1y, e1z;
    f32 e2x, e2y, e2z;
    f32 p0, p1, p2;
    f32 det;
    f32 t0, t1, t2;
    f32 u;
    f32 q0, q1, q2;
    f32 v;
    f32 t;
    f32 invdet;
    f32 n0, n1, n2;

    e1x = v1->x - v0->x;
    e1y = v1->y - v0->y;
    e1z = v1->z - v0->z;

    e2x = v2->x - v0->x;
    e2y = v2->y - v0->y;
    e2z = v2->z - v0->z;

    p0 = dir->y * e2z - dir->z * e2y;
    p1 = dir->z * e2x - dir->x * e2z;
    p2 = dir->x * e2y - dir->y * e2x;

    det = e1x * p0 + e1y * p1 + e1z * p2;
    if (det < 0.000001f) return;

    t0 = origin->x - v0->x;
    t1 = origin->y - v0->y;
    t2 = origin->z - v0->z;

    u = t0 * p0 + t1 * p1 + t2 * p2;
    if (u < 0.0f) return;
    if (det < u) return;

    q0 = t1 * e1z - t2 * e1y;
    q1 = t2 * e1x - t0 * e1z;
    q2 = t0 * e1y - t1 * e1x;

    v = dir->x * q0 + dir->y * q1 + dir->z * q2;
    if (v < 0.0f) return;
    if (det < u + v) return;

    invdet = 1.0f / det;
    t = (e2x * q0 + e2y * q1 + e2z * q2) * invdet;
    if (t < 0.0f) return;
    if (t >= hit->dist) return;

    hit->dist = t;
    n0 = e1y * e2z - e1z * e2y;
    n1 = e1z * e2x - e1x * e2z;
    n2 = e1x * e2y - e1y * e2x;
    hit->nx = n0;
    hit->nz = n1;
    hit->ny = n2;
}
