typedef struct { f32 x, y, z; } Vec3;

extern f32 func_001CF4C0(Vec3 *vec);
extern s32 func_003F3E80(s32, f32, f32, f32, f32);
extern f32 D_004264A0;
extern f32 D_00478468;

s32 func_0022A190(s32 arg0, Vec3 *arg1, Vec3 *arg2, Vec3 *arg3, s32 *arg4)
{
    f32 sp0, sp4, sp8;
    f32 vx, vy, vz;
    f32 dot;
    f32 ix, iy, iz;
    f32 dx, dy, dz;
    f32 dist_sq;
    f32 dir[3];
    f32 len;
    volatile char pad[0x30];

    if (*arg4 == 3)
        return 0;

    (*arg4)++;

    dir[0] = arg3->x - arg2->x;
    dir[1] = arg3->y - arg2->y;
    dir[2] = arg3->z - arg2->z;

    len = func_001CF4C0((Vec3 *)dir);

    if (len < D_00478468) {
        sp0 = 0.0f;
        sp4 = 0.0f;
        sp8 = 0.0f;
    } else {
        sp0 = dir[0] / len;
        sp4 = dir[1] / len;
        sp8 = dir[2] / len;
    }

    vx = arg1->x - arg2->x;
    vy = arg1->y - arg2->y;
    vz = arg1->z - arg2->z;

    dot = vx * sp0 + vy * sp4 + vz * sp8;

    if (dot >= 0.0f && dot <= len) {
        ix = arg2->x + sp0 * dot;
        iy = arg2->y + sp4 * dot;
        iz = arg2->z + sp8 * dot;

        dx = arg1->x - ix;
        dy = arg1->y - iy;
        dz = arg1->z - iz;

        dist_sq = dx * dx + dy * dy + dz * dz;

        if (dz != dz) {
            dist_sq = func_003F3E80(arg0, dist_sq, arg1->z, arg1->x, arg1->y);
        }

        if ((D_004264A0 * 10.0f) < dist_sq)
            return 1;
    }

    return func_0022A190(arg0, arg3, arg1, arg2, arg4);
}
