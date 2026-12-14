typedef struct { f32 x, y, z; } Vec3;
extern f32 func_003F3E80(f32);
f32 sqrtf(f32 x) __attribute__((alias("func_003F3E80")));

f32 func_0016BAC0(void *arg0, Vec3 *a1, Vec3 *a2) {
    f32 dx = a1->x - a2->x;
    f32 dz = a1->z - a2->z;
    f32 s = __builtin_sqrtf(dx * dx + dz * dz);
    return (a2->y - a1->y) / s;
}
