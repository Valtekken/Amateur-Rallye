#include "context.h"

typedef struct {
    /* 0x00 */ f32 x;
    /* 0x04 */ f32 y;
    /* 0x08 */ f32 z;
} Vec3f00244F00;

typedef struct {
    /* 0x00 */ u8 pad0[0x14];
    /* 0x14 */ f32 radius14;
    /* 0x18 */ f32 extent18;
    /* 0x1C */ Vec3f00244F00 center1C;
    /* 0x28 */ Vec3f00244F00 axis28;
} SlabCtx00244F00;

typedef struct {
    /* 0x00 */ Vec3f00244F00 origin;
} Ray00244F00;

extern f32 D_00478468;
extern f32 func_001CF4C0(Vec3f00244F00 *v);
extern f32 func_003F3E80(f32 x);

static f32 normalize_or_zero_00244F00(Vec3f00244F00 *v, f32 eps) {
    f32 len = func_001CF4C0(v);
    if (len < eps) {
        v->x = 0.0f;
        v->y = 0.0f;
        v->z = 0.0f;
    } else {
        v->x /= len;
        v->y /= len;
        v->z /= len;
    }
    return len;
}

s32 func_00244F00(
    SlabCtx00244F00 *arg0,
    const Ray00244F00 *arg1,
    const Vec3f00244F00 *arg2,
    Vec3f00244F00 *arg3,
    Vec3f00244F00 *arg4
) {
    f32 eps = D_00478468;
    Vec3f00244F00 ray_dir;
    Vec3f00244F00 axis_dir;
    Vec3f00244F00 delta;
    Vec3f00244F00 perp_d;
    Vec3f00244F00 perp_r;
    f32 denom;
    f32 b_half;
    f32 disc;
    f32 sqrt_disc;
    f32 t;
    f32 axis_pos;

    ray_dir = *arg2;
    normalize_or_zero_00244F00(&ray_dir, eps);

    axis_dir = arg0->axis28;
    normalize_or_zero_00244F00(&axis_dir, eps);

    delta.x = arg1->origin.x - arg0->center1C.x;
    delta.y = arg1->origin.y - arg0->center1C.y;
    delta.z = arg1->origin.z - arg0->center1C.z;

    {
        f32 d_dot_r = delta.x * ray_dir.x + delta.y * ray_dir.y + delta.z * ray_dir.z;
        f32 d_dot_a = delta.x * axis_dir.x + delta.y * axis_dir.y + delta.z * axis_dir.z;
        f32 r_dot_a = ray_dir.x * axis_dir.x + ray_dir.y * axis_dir.y + ray_dir.z * axis_dir.z;
        f32 r_sq = ray_dir.x * ray_dir.x + ray_dir.y * ray_dir.y + ray_dir.z * ray_dir.z;
        f32 a_sq = axis_dir.x * axis_dir.x + axis_dir.y * axis_dir.y + axis_dir.z * axis_dir.z;
        f32 rad_sq = arg0->radius14 * arg0->radius14;
        f32 d_perp_sq;
        f32 r_perp_sq;

        perp_d.x = delta.x - ray_dir.x * d_dot_r;
        perp_d.y = delta.y - ray_dir.y * d_dot_r;
        perp_d.z = delta.z - ray_dir.z * d_dot_r;

        perp_r.x = ray_dir.x - ray_dir.x * r_sq;
        perp_r.y = ray_dir.y - ray_dir.y * r_sq;
        perp_r.z = ray_dir.z - ray_dir.z * r_sq;

        d_perp_sq = perp_d.x * perp_d.x + perp_d.y * perp_d.y + perp_d.z * perp_d.z;
        r_perp_sq = perp_r.x * perp_r.x + perp_r.y * perp_r.y + perp_r.z * perp_r.z;

        b_half = (perp_d.x * perp_r.x + perp_d.y * perp_r.y + perp_d.z * perp_r.z) * 2.0f;
        denom = r_perp_sq * 4.0f;
        disc = b_half * b_half - denom * (d_perp_sq - rad_sq);

        if (!(0.0f < disc)) {
            return 0;
        }

        sqrt_disc = func_003F3E80(disc);
        {
            f32 t0 = ((-b_half + sqrt_disc) * 0.5f) / denom;
            f32 t1 = ((-b_half - sqrt_disc) * 0.5f) / denom;
            if (t0 <= 0.0f) {
                t = t0;
            } else if (t1 <= 0.0f) {
                t = t1;
            } else {
                return 0;
            }
        }

        arg3->x = arg1->origin.x + ray_dir.x * t;
        arg3->y = arg1->origin.y + ray_dir.y * t;
        arg3->z = arg1->origin.z + ray_dir.z * t;

        axis_pos = d_dot_a + r_dot_a * t;
        {
            f32 half_limit = arg0->extent18 * 0.5f;
            f32 abs_pos = (axis_pos < 0.0f) ? -axis_pos : axis_pos;
            if (!(abs_pos < half_limit)) {
                return 0;
            }
        }
    }

    {
        Vec3f00244F00 slab_pt;
        Vec3f00244F00 out_vec;
        f32 out_len;

        slab_pt.x = arg0->center1C.x + axis_dir.x * axis_pos;
        slab_pt.y = arg0->center1C.y + axis_dir.y * axis_pos;
        slab_pt.z = arg0->center1C.z + axis_dir.z * axis_pos;

        out_vec.x = arg3->x - slab_pt.x;
        out_vec.y = arg3->y - slab_pt.y;
        out_vec.z = arg3->z - slab_pt.z;

        *arg4 = out_vec;
        out_len = func_001CF4C0(arg4);
        if (out_len < eps) {
            arg4->x = 0.0f;
            arg4->y = 0.0f;
            arg4->z = 0.0f;
        } else {
            arg4->x /= out_len;
            arg4->y /= out_len;
            arg4->z /= out_len;
        }
    }

    return 1;
}
