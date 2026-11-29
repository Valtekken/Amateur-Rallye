extern void func_002A4B50(void *);
extern void func_002A4B70(void *, void *);
extern f32 func_003F3E80(f32);

typedef struct { f32 x, y, z, w; } V;

static f32 fixnan(f32 v) { if (v != v) v = func_003F3E80(v); return v; }

void func_002A4C88(V *a, V *b, V *out) {
    f32 dot = a->x * b->x + a->y * b->y + a->z * b->z;
    f32 v0, v1, v2, n, inv, t;
    if (dot >= 0.99999994f) {
        func_002A4B50(out);
        return;
    }
    if (dot <= -0.99999994f) {
        v0 = b->z * a->x - b->x * a->z;
        v1 = b->y * a->z - b->z * a->y;
        v2 = b->x * a->y - b->y * a->x;
        out->y = v0;
        out->x = v1;
        out->z = v2;
        n = v0 * v0 + v1 * v1 + v2 * v2;
        n = fixnan(n);
        if (n <= 1.1920929e-7f) {
            out->x = 0.0f; out->y = 0.0f; out->z = 0.0f;
        } else {
            inv = 1.0f / n;
            out->x *= inv; out->y *= inv; out->z *= inv;
        }
        t = (1.0f - dot) * 0.5f;
        t = fixnan(t);
        out->x *= t; out->y *= t; out->z *= t;
        out->w = t;
        return;
    }
    {
        f32 axis[3];
        axis[0] = 1.0f; axis[1] = 0.0f; axis[2] = 0.0f;
        v2 = 0.0f;
        v0 = b->z - b->x * v2;
        v1 = b->x * v2 - b->y;
        out->y = v0; out->z = v1; out->x = v2;
        n = v2 * v2 + v0 * v0 + v1 * v1;
        n = fixnan(n);
        if (n <= 1.1920929e-7f) {
            axis[0] = 0.0f; axis[1] = 1.0f; axis[2] = 0.0f;
            v1 = b->z * v2 - b->x * v2;
            v0 = b->x * v2 - b->y;
            v2 = b->y * v2 - b->z;
            out->y = v1; out->x = v0; out->z = v2;
            n = v0 * v0 + v1 * v1 + v2 * v2;
            n = fixnan(n);
            if (n <= 1.1920929e-7f) {
                axis[0] = 0.0f; axis[1] = 0.0f; axis[2] = 1.0f;
                v2 = b->x * v2 - b->y * v2;
                v0 = b->z * v2 - b->x;
                v1 = b->y - b->z * v2;
                out->z = v2; out->y = v0; out->x = v1;
            }
        }
        func_002A4B70(out, out);
        out->w = 0.0f;
    }
}
