typedef struct { f32 x, y, z; } vec3;
extern f32 func_003F3E80(f32);

void func_001CB598(vec3 *a0, const vec3 *a1, vec3 *a2) {
    f32 sp[3];
    sp[0] = a1->x; sp[1] = a1->y; sp[2] = a1->z;
    f32 len2 = sp[0]*sp[0] + sp[1]*sp[1] + sp[2]*sp[2];
    if (len2 <= 1.1920929e-7f) {
        sp[0] = 0.0f; sp[1] = 0.0f; sp[2] = 0.0f;
    } else {
        if (sp[2] != sp[2]) sp[2] = func_003F3E80(len2);
        f32 inv = 1.0f / sp[2];
        sp[0] = sp[0] * inv;
        sp[2] = sp[2] * inv;
        sp[1] = sp[1] * inv;
    }
    f32 dot = a0->x*sp[0] + a0->y*sp[1] + a0->z*sp[2];
    sp[0] = sp[0] * dot;
    sp[1] = sp[1] * dot;
    sp[2] = sp[2] * dot;
    f32 rx = a0->x - sp[0];
    a2->x = rx;
    f32 r2 = rx*rx;
    f32 ry = a0->y - sp[1];
    a2->y = ry;
    r2 = r2 + ry*ry;
    f32 rz = a0->z - sp[2];
    a2->z = rz;
    f32 rz2 = rz * rz;
    r2 = r2 + rz2;
    if (r2 <= 1.1920929e-7f) {
        a2->x = 0.0f; a2->y = 0.0f; a2->z = 0.0f;
    } else {
        if (rz2 != rz2) rz2 = func_003F3E80(r2);
        f32 inv2 = 1.0f / rz2;
        a2->x = a2->x * inv2;
        a2->y = a2->y * inv2;
        a2->z = a2->z * inv2;
    }
}
