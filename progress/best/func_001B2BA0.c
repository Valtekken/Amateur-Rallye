extern f32 func_003F35C8(f32, f32);
extern f32 sqrtf(f32);

typedef struct { f32 x, y, z; } Vec3;
typedef struct { u8 pad[0x20]; f32 angle; s32 id; } Out;

void func_001B2BA0(Out *arg0, Vec3 *arg1, Vec3 *arg2, s32 arg3) {
    Vec3 up;
    Vec3 n;
    Vec3 w;
    f32 len2;
    f32 inv;

    up.x = 0.0f;
    up.y = 1.0f;
    up.z = 0.0f;
    n.x = arg2->y * up.z - arg2->z * up.y;
    n.y = arg2->z * up.x - arg2->x * up.z;
    n.z = arg2->x * up.y - arg2->y * up.x;
    len2 = n.x * n.x + n.y * n.y + n.z * n.z;
    if (len2 <= 1.1920929e-7f) {
        n.x = 0.0f;
        n.y = 0.0f;
        n.z = 0.0f;
    } else {
        inv = 1.0f / sqrtf(len2);
        n.x *= inv;
        n.y *= inv;
        n.z *= inv;
    }
    w.x = n.y * arg2->z - n.z * arg2->y;
    w.y = n.z * arg2->x - n.x * arg2->z;
    w.z = n.x * arg2->y - n.y * arg2->x;
    arg0->angle = func_003F35C8(arg1->x * n.x + arg1->y * n.y + arg1->z * n.z,
                               arg1->x * w.x + arg1->y * w.y + arg1->z * w.z);
    arg0->id = arg3;
}
