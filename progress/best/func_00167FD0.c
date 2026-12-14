typedef struct { float x, y, z; } Vec;
extern float func_00168518(void *);
extern void func_00167CA8(Vec *, void *, Vec *);
extern float sqrtf(float) __attribute__((alias("func_003F3E80")));

static inline void norm(Vec *v)
{
    float d = v->x * v->x + v->y * v->y + v->z * v->z;
    if (d <= 1.1920929e-7f) {
        v->x = 0.0f;
        v->y = 0.0f;
        v->z = 0.0f;
    } else {
        float k = 1.0f / __builtin_sqrtf(d);
        v->x *= k;
        v->y *= k;
        v->z *= k;
    }
}

Vec *func_00167FD0(Vec *out, void *obj, Vec *pos, Vec *dir)
{
    Vec axis;
    Vec lo;
    Vec hi;
    Vec sum;
    Vec tmp;
    float k;
    float ax;
    float ay;
    float az;

    axis.x = -dir->z;
    axis.y = dir->y;
    axis.z = dir->x;
    norm(&axis);

    k = func_00168518(obj) * 0.5f * 0.8f;
    ax = axis.x * k;
    ay = axis.y * k;
    az = axis.z * k;

    sum.x = 0.0f;
    sum.y = 0.0f;
    sum.z = 0.0f;

    lo.x = pos->x - ax;
    lo.y = pos->y - ay;
    lo.z = pos->z - az;
    hi.x = pos->x + ax;
    hi.y = pos->y + ay;
    hi.z = pos->z + az;

    func_00167CA8(&tmp, obj, &lo);
    sum.x += tmp.x;
    sum.y += tmp.y;
    sum.z += tmp.z;

    func_00167CA8(&tmp, obj, &hi);
    sum.x += tmp.x;
    sum.y += tmp.y;
    sum.z += tmp.z;

    norm(&sum);

    out->x = sum.x;
    out->y = sum.y;
    out->z = sum.z;
    return out;
}
