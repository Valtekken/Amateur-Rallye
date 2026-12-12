extern f32 func_003F3E80(f32);

typedef struct { f32 x, y, z; } Vec3;
typedef struct {
    u8 pad[0xB0];
    Vec3 a;      /* 0xB0 */
    Vec3 b;      /* 0xBC */
} Obj;

Vec3 *func_001A9E08(Vec3 *out, Obj *arg1, Vec3 *arg2) {
    Vec3 d;
    f32 len2;
    f32 inv;
    s32 same;

    same = 0;
    if (__builtin_fabsf(arg2->x - arg1->a.x) <= 0.0001f &&
        __builtin_fabsf(arg2->y - arg1->a.y) <= 0.0001f &&
        __builtin_fabsf(arg2->z - arg1->a.z) <= 0.0001f)
        same = 1;
    if (!same) {
        d.x = arg2->x - arg1->a.x;
        d.y = arg2->y - arg1->a.y;
        d.z = arg2->z - arg1->a.z;
        len2 = d.x * d.x + d.y * d.y + d.z * d.z;
        if (len2 <= 1.1920929e-7f) {
            d.x = 0.0f;
            d.y = 0.0f;
            d.z = 0.0f;
        } else {
            inv = 1.0f / func_003F3E80(len2);
            d.x *= inv;
            d.y *= inv;
            d.z *= inv;
        }
        if (!(d.x * d.x + d.y * d.y + d.z * d.z < 0.0001f)) {
            out->x = d.x;
            out->y = d.y;
            out->z = d.z;
            return out;
        }
    }
    out->x = arg1->b.x;
    out->y = arg1->b.y;
    out->z = arg1->b.z;
    return out;
}
