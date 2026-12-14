typedef struct { float x, y, z; } V;
extern float sqrtf(float) __attribute__((alias("func_003F3E80")));
static __inline__ float length(V *v) { return __builtin_sqrtf(v->x*v->x + v->y*v->y + v->z*v->z); }
static __inline__ float length2(V *v) { return v->x*v->x + v->y*v->y + v->z*v->z; }
static __inline__ void scale(V *v, float s) { v->x *= s; v->y *= s; v->z *= s; }
static __inline__ void zero(V *v) { v->x = 0.0f; v->y = 0.0f; v->z = 0.0f; }
static __inline__ float dot(V *a, V *b) { return a->x*b->x + a->y*b->y + a->z*b->z; }
float func_0020AB10(V *a, V *b, V *c, float *out) {
    V d, n, v, w, t, p;
    float len, dotv, dotw, d2;
    d.x = b->x - a->x;
    d.y = b->y - a->y;
    d.z = b->z - a->z;
    len = length(&d);
    n.x = d.x; n.y = d.y; n.z = d.z;
    if (length2(&d) <= 1.1920929e-7f) {
        zero(&n);
    } else {
        scale(&n, 1.0f / length(&d));
    }
    v.x = c->x - a->x;
    v.y = c->y - a->y;
    v.z = c->z - a->z;
    dotv = dot(&n, &v);
    *out = dotv / len;
    if (dotv <= 0.0f) {
        d2 = length2(&v);
    } else {
        w.x = c->x - b->x;
        w.y = c->y - b->y;
        w.z = c->z - b->z;
        dotw = dot(&n, &w);
        if (dotw >= 0.0f) {
            d2 = length2(&w);
        } else {
            t.x = n.x*dotv; t.y = n.y*dotv; t.z = n.z*dotv;
            p.x = v.x - t.x; p.y = v.y - t.y; p.z = v.z - t.z;
            d2 = length2(&p);
        }
    }
    return __builtin_sqrtf(d2);
}
