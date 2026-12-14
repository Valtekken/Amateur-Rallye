typedef struct Vec3 { float x, y, z; } Vec3;
typedef struct Arr { Vec3 *begin; Vec3 *end; } Arr;
typedef struct Mesh { unsigned char pad[0x38]; Arr *arr; } Mesh;
typedef struct Bounds {
    Vec3 min;
    Vec3 max;
    Vec3 center;
    float r;
    float r2;
} Bounds;
extern float func_003F3E80(float);

void func_001F2E68(Bounds *arg0, Mesh *arg1) {
    Arr *arr;
    Vec3 *p;
    s32 count;
    Vec3 center;
    Vec3 sum;
    float maxd;

    if (arg1 == 0) return;
    arr = arg1->arr;
    if (arr == 0) return;

    arg0->max.x = -10000000.0f;
    arg0->max.y = -10000000.0f;
    arg0->max.z = -10000000.0f;
    arg0->min.x = 10000000.0f;
    arg0->min.y = 10000000.0f;
    arg0->min.z = 10000000.0f;

    count = (s32)(arr->end - arr->begin);
    if (count > 0) {
        s32 i;
        p = arr->begin;
        for (i = count; i != 0; i--) {
            if (arg0->max.x < p->x) arg0->max.x = p->x;
            if (arg0->max.y < p->y) arg0->max.y = p->y;
            if (arg0->max.z < p->z) arg0->max.z = p->z;
            if (p->x < arg0->min.x) arg0->min.x = p->x;
            if (p->y < arg0->min.y) arg0->min.y = p->y;
            if (p->z < arg0->min.z) arg0->min.z = p->z;
            p++;
        }
    }

    sum.x = arg0->min.x + arg0->max.x;
    sum.y = arg0->min.y + arg0->max.y;
    sum.z = arg0->min.z + arg0->max.z;
    center.x = sum.x * 0.5f;
    center.y = sum.y * 0.5f;
    center.z = sum.z * 0.5f;

    maxd = 0.0f;
    if (count > 0) {
        s32 i;
        p = arr->begin;
        for (i = count; i != 0; i--) {
            float dx = center.x - p->x;
            float dy = center.y - p->y;
            float dz = center.z - p->z;
            float d = dx * dx + dy * dy + dz * dz;
            if (maxd < d) maxd = d;
            p++;
        }
    }

    {
        float r = func_003F3E80(maxd);
        arg0->center.x = center.x;
        arg0->r2 = r * r;
        arg0->center.y = center.y;
        arg0->center.z = center.z;
        arg0->r = r;
    }
}
