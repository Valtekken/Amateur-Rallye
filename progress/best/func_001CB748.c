typedef struct { f32 x, y, z; } V3;
extern void func_001CB598(void *, V3 *, V3 *);
extern f32 sqrtf(f32) __attribute__((alias("func_003F3E80")));
static void norm(V3 *src, V3 *out) {
    f32 x = src->x, y = src->y, z = src->z;
    f32 len2 = x*x + y*y + z*z;
    if (len2 <= 1.1920929e-7f) { out->x = 0; out->y = 0; out->z = 0; }
    else { f32 inv = 1.0f / __builtin_sqrtf(len2); out->x = x*inv; out->y = y*inv; out->z = z*inv; }
}
void func_001CB748(V3 *a, V3 *b, V3 *c, f32 *out) {
    V3 v, w;
    f32 tmp[3];
    s32 flag = 0;
    tmp[0] = b->x - a->x; tmp[1] = b->y - a->y; tmp[2] = b->z - a->z;
    norm((V3 *)tmp, &v);
    norm(c, &w);
    if (fabsf(v.x) <= 1.1920929e-7f && fabsf(v.y) <= 1.1920929e-7f && fabsf(v.z) <= 1.1920929e-7f) flag = 1;
    if (!flag) {
        f32 d = v.x*w.x + v.y*w.y + v.z*w.z;
        f32 t = fabsf(d) - 1.0f;
        if (-9.5367431640625e-7f <= t && t <= 9.5367431640625e-7f) flag = 1;
    }
    if (flag) {
        s32 i, j;
        for (i = 0; i < 4; i++) for (j = 0; j < 4; j++) out[i*4+j] = (i == j) ? 1.0f : 0.0f;
    } else {
        func_001CB598(out, &v, &w);
        out[3] = 0; out[7] = 0; out[11] = 0;
        out[12] = a->x; out[13] = a->y; out[14] = a->z; out[15] = 1.0f;
    }
}
