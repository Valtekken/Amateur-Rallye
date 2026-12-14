typedef struct { float x; float y; float z; } Vec;

extern float func_001CF4C0(float *v);
extern float func_003F3E80(float);
float sqrtf(float) __attribute__((alias("func_003F3E80")));
extern float D_00478468;
extern float D_004264A0;

int func_0022A190(void *arg0, Vec *arg1, Vec *arg2, Vec *arg3, int *arg4)
{
    Vec dir;
    Vec v;
    Vec p;
    Vec s;
    float len;
    float dot;
    float dist;

    if (*arg4 == 3) {
        return 0;
    }
    *arg4 = *arg4 + 1;

    dir.x = arg3->x - arg2->x;
    dir.y = arg3->y - arg2->y;
    dir.z = arg3->z - arg2->z;

    len = func_001CF4C0(&dir.x);

    if (len < D_00478468) {
        *(int *)&dir.x = 0;
        *(int *)&dir.y = 0;
        *(int *)&dir.z = 0;
    } else {
        dir.x = dir.x / len;
        dir.y = dir.y / len;
        dir.z = dir.z / len;
    }

    v.x = arg1->x - arg2->x;
    v.y = arg1->y - arg2->y;
    v.z = arg1->z - arg2->z;

    dot = v.x * dir.x + v.y * dir.y + v.z * dir.z;

    if (dot >= 0.0f && dot <= len) {
        s.x = dir.x * dot;
        s.y = dir.y * dot;
        s.z = dir.z * dot;

        p.x = arg2->x + s.x;
        p.y = arg2->y + s.y;
        p.z = arg2->z + s.z;

        v.x = arg1->x - p.x;
        v.y = arg1->y - p.y;
        v.z = arg1->z - p.z;

        dist = __builtin_sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);

        if (D_004264A0 * 10.0f < dist) {
            return 1;
        }
    }

    return func_0022A190(arg0, arg3, arg1, arg2, arg4);
}
