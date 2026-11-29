typedef struct { f32 x, y, z; } Vec3;
extern f32 func_003F3E80(f32);
extern void func_00288BD0(void *, void *, void *, void *);
f32 sqrtf(f32) __attribute__((alias("func_003F3E80")));

typedef struct Car {
    u8 pad0[0x1C];
    f32 unk1C; f32 unk20; f32 unk24; f32 unk28; f32 unk2C; f32 unk30; f32 unk34; f32 unk38;
    s32 unk3C; s32 unk40; s32 unk44;
} Car;

void func_002887B8(Car *arg0, Vec3 *arg1, Vec3 *arg2, Vec3 *arg3, Vec3 *arg4) {
    Vec3 d1, d2;
    f32 len1, len2, t, f8, s, sumsq, inv, py, q;
    f32 out[3];

    d1.x = arg3->x - arg2->x; d1.y = 0.0f; d1.z = arg3->z - arg2->z;
    d2.x = arg3->x - arg1->x; d2.y = 0.0f; d2.z = arg3->z - arg1->z;

    len1 = __builtin_sqrtf(d1.x * d1.x + d1.y * d1.y + d1.z * d1.z);
    len2 = __builtin_sqrtf(d2.x * d2.x + d2.y * d2.y + d2.z * d2.z);

    sumsq = d1.x * d1.x + d1.y * d1.y + d1.z * d1.z;
    if (!(sumsq <= 1.1920929e-7f)) {
        inv = 1.0f / __builtin_sqrtf(sumsq);
        d1.x *= inv; d1.z *= inv; d1.y *= inv;
    } else { d1.x = 0.0f; d1.y = 0.0f; d1.z = 0.0f; }

    sumsq = d2.x * d2.x + d2.y * d2.y + d2.z * d2.z;
    if (!(sumsq <= 1.1920929e-7f)) {
        inv = 1.0f / __builtin_sqrtf(sumsq);
        d2.x *= inv; d2.z *= inv; d2.y *= inv;
    } else { d2.x = 0.0f; d2.y = 0.0f; d2.z = 0.0f; }

    t = len1 - len2;
    if (__builtin_fabsf(t) > 0.00001f) {
        s = arg0->unk1C;
        f8 = len1 - t * s;
        if (arg0->unk40 != 0) { if (f8 < arg0->unk2C) f8 = arg0->unk2C; }
        else { if (arg0->unk2C < f8) arg0->unk40 = 1; else f8 = len1 + (arg0->unk2C - len1) * arg0->unk24; }
        if (arg0->unk44 != 0) { if (arg0->unk30 < f8) f8 = arg0->unk30; }
        else { if (f8 < arg0->unk30) arg0->unk44 = 1; else f8 = len1 - (len1 - arg0->unk30) * arg0->unk28; }

        {
            f32 px = arg3->x - d2.x * f8;
            f32 pz = arg3->z - d2.z * f8;
            py = (arg3->y - d2.y * f8) + __builtin_fabsf(arg0->unk38 * (len1 / arg0->unk34));
            q = arg2->y - py;
            py = py + (q - q * 0.01f);
            out[0] = px; out[2] = pz; out[1] = py;
            func_00288BD0(arg0, out, arg3, arg4);
            { f32 top = out[1] + 1.0f; if (out[1] < top) out[1] = top; }
            arg1->x = out[0]; arg1->z = out[2]; arg1->y = out[1];
        }
    }
}
