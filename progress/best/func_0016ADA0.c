typedef struct { f32 x, y, z, w; } Vec3;

typedef struct {
    f32 x, y, z;
    f32 unk0C;
    f32 unk10;
    f32 u14;
} Ent;

extern void func_00168448(Vec3 *out);
extern f32 func_003F3E80(f32 x);
extern f32 sqrtf(f32 x) __attribute__((alias("func_003F3E80")));

f32 func_0016ADA0(Ent *p, u8 *obj) {
    Vec3 dir;
    Vec3 nrm;
    f32 *n;
    f32 px, py, pz;
    f32 acc = 0.0f;
    f32 diff, d, s;
    f32 lim = -0.6f;
    f32 len2n, len2p;

    func_00168448(&dir);
    px = p->x;
    py = p->y;
    pz = p->z;
    n = (f32 *)(obj + 0xA4);
    nrm.x = n[0];
    nrm.y = n[1];
    nrm.z = n[2];
    p->x = nrm.x;
    p->y = nrm.y;
    p->z = nrm.z;
    len2n = nrm.x * nrm.x + nrm.y * nrm.y + nrm.z * nrm.z;
    len2p = px * px + py * py + pz * pz;
    diff = (len2n - len2p) / 1.34f;
    s = __builtin_fabsf(px * nrm.x + py * nrm.y + pz * nrm.z);

    if (diff > 0.05f) {
        f32 len2 = dir.x * dir.x + dir.y * dir.y + dir.z * dir.z;
        if (len2 <= 1.1920929e-7f) {
            dir.x = 0.0f;
            dir.y = 0.0f;
            dir.z = 0.0f;
        } else {
            f32 inv = 1.0f / __builtin_sqrtf(len2);
            dir.x *= inv;
            dir.y *= inv;
            dir.z *= inv;
        }
        diff = __builtin_fabsf(diff);
        p->u14 = diff;
        d = dir.x * nrm.x + dir.y * nrm.y + dir.z * nrm.z;
        if (d < lim) {
            acc -= diff * s * __builtin_fabsf((d - lim) / (lim + 1.0f));
        } else {
            acc += diff * s;
        }
    } else if (diff < -0.05f) {
        p->u14 = diff;
        acc = __builtin_fabsf(diff) * s + acc;
    } else if (len2n > 0.0001f) {
        d = dir.x * nrm.x + dir.y * nrm.y + dir.z * nrm.z;
        if (d < lim) {
            acc -= __builtin_fabsf(p->u14 * 0.9f) * s * __builtin_fabsf((p->u14 - lim) / 0.4f);
            p->u14 *= 0.9f;
        } else {
            p->u14 *= 1.3f;
            acc = __builtin_fabsf(p->u14) * s + acc;
        }
    }
    return acc;
}
