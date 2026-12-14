#define FLT_EPSILON 1.1920929e-07f

typedef struct { f32 x, y, z, w; } Vec;

extern void *func_00168378(void *);
extern s32 func_00168380(void *);
extern void func_001683A8(Vec *, void *);
extern void func_001683F8(Vec *, void *);
extern f32 func_00169000(void *, Vec *);
extern f32 func_003F3E80(f32);
f32 sqrtf(f32) __attribute__((alias("func_003F3E80")));

f32 func_0016AAB0(s32 a0, void *o, f32 f)
{
    Vec d, c, acc, out, tmp;
    f32 f21, f20, f5, r;
    s32 i, flag;

    flag = 0;
    if (func_00168380(o) == -1)
        f21 = 2.4f;
    else
        f21 = *(f32 *)((char *)func_00168378(o) + 8);
    if (func_00168380(o) == -1)
        f20 = *(f32 *)((char *)func_00168378(o) + 0x10);
    else
        f20 = *(f32 *)((char *)o + 0x9C);
    func_001683A8(&d, o);
    r = f21 + (f20 - f21) * 0.3f;
    if (r * r < d.x * d.x + d.y * d.y + d.z * d.z) {
        f32 inv;
        func_001683F8(&c, o);
        f21 = 3.0f;
        f5 = __builtin_sqrtf(d.x * d.x + d.y * d.y + d.z * d.z);
        f20 = f5 * 1.25f / 3.0f;
        if (d.x * d.x + d.y * d.y + d.z * d.z <= FLT_EPSILON) {
            d.x = 0;
            d.y = 0;
            d.z = 0;
        } else {
            inv = 1.0f / __builtin_sqrtf(f5 * 1.25f);
            d.x *= inv;
            d.z *= inv;
            d.y *= inv;
        }
        acc.x = c.x;
        acc.y = c.y;
        acc.z = c.z;
        acc.y = func_00169000(o, &acc);
        for (i = 0; i < 3; i++) {
            f32 r2;
            out.x = acc.x + d.x * f20;
            out.y = acc.y + d.y * f20;
            out.z = acc.z + d.z * f20;
            tmp.x = d.x * f20;
            tmp.y = d.y * f20;
            tmp.z = d.z * f20;
            r2 = func_00169000(o, &out);
            out.y = r2;
            if (3.0f < __builtin_fabsf(acc.y - r2)) {
                flag = 1;
                break;
            }
            acc.x = out.x;
            acc.y = out.y;
            acc.z = out.z;
        }
    }
    if (flag) {
        if (func_00168380(o) == -1)
            return 2.4f;
        return *(f32 *)((char *)func_00168378(o) + 8);
    }
    return f;
}
