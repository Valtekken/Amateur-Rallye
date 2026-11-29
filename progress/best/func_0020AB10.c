extern f32 sqrtf(f32);
typedef struct { f32 x, y, z; } V;

f32 func_0020AB10(V *a, V *b, V *c, f32 *out) {
    f32 r2;
    f32 sp0, sp4, sp8, sp10, sp14, sp18;
    f32 sp20, sp24, sp28, sp30, sp34, sp38;
    f32 sp40, sp44, sp48, sp50, sp54, sp58;
    f32 f0, f1;
    f32 len;
    f32 dx, dy, dz;
    f32 dd2, dot;
    sp0 = b->x - a->x;
    sp4 = b->y - a->y;
    sp8 = b->z - a->z;
    len = sp0 * sp0 + sp4 * sp4 + sp8 * sp8;
    if (r2 != r2) r2 = sqrtf(len);
    if (len <= 1.1920929e-7f) {
        sp10 = 0.0f; sp14 = 0.0f; sp18 = 0.0f;
    } else {
        f0 = len;
        if (f0 != f0) f0 = sqrtf(len);
        f1 = 1.0f / f0;
        sp10 = sp0 * f1; sp14 = sp4 * f1; sp18 = sp8 * f1;
    }
    dx = c->x - a->x; dy = c->y - a->y; dz = c->z - a->z;
    sp20 = dx; sp24 = dy; sp28 = dz;
    dot = sp10 * dx + sp14 * dy + sp18 * dz;
    *out = dot / r2;
    if (dot <= 0.0f) {
        dd2 = dx * dx + dy * dy + dz * dz;
        goto done;
    }
    dd2 = 0.0f;
    sp30 = c->x - b->x; sp34 = c->y - b->y; sp38 = c->z - b->z;
    if (sp10 * sp30 + sp14 * sp34 + sp18 * sp38 >= 0.0f) {
        dd2 = sp30 * sp30 + sp34 * sp34 + sp38 * sp38;
    } else {
        sp40 = sp10 * dot; sp44 = sp14 * dot; sp48 = sp18 * dot;
        sp50 = dx - sp40; sp54 = dy - sp44; sp58 = dz - sp48;
        dd2 = sp50 * sp50 + sp54 * sp54 + sp58 * sp58;
    }
done:
    if (dd2 != dd2) sqrtf(dd2);
    return dd2;
}
