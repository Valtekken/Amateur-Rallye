typedef struct { f32 x, y, z; } Vec3;
extern f32 func_003F3E80(f32);
f32 sqrtf(f32 x) __attribute__((alias("func_003F3E80")));

f32 func_0016BB40(void *arg0, Vec3 *a, Vec3 *b, Vec3 *c) {
    Vec3 d, pa, pb;
    f32 dx, dz;
    pa.x = a->x; pa.y = 0.0f; pa.z = a->z;
    pb.x = b->x; pb.y = 0.0f; pb.z = b->z;
    dx = pa.x - pb.x;
    dz = pa.z - pb.z;
    d.x = dx; d.y = pa.y; d.z = dz;
    {
        f32 s = __builtin_sqrtf(dx * dx + d.y * d.y + dz * dz);
        return (c->y + a->y - 2.0f * b->y) / (s * s);
    }
}
