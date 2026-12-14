typedef struct __attribute__((aligned(16))) { float x, y, z; } V;
extern void func_0016B098(V *, void *, void *, V *);
extern float func_0016ADA0(void *, void *);
extern float func_0016A988(void *, void *, V *);
extern float func_0016A9D8(void *, void *, int, float);
extern float func_0016AAB0(void *, void *, float);
extern int func_00168380(void *);
extern void *func_00168378(void *);
extern float func_003F3E80(float);
float sqrtf(float) __attribute__((alias("func_003F3E80")));

float func_0016A6E0(void *arg0, char *arg1, V *arg2, int arg3)
{
    V n, t;
    float d, d2, max;

    n.x = *(float *)(arg1 + 0xC) + *(float *)(arg1 + 0x18);
    n.y = *(float *)(arg1 + 0x10) + *(float *)(arg1 + 0x1C);
    n.z = *(float *)(arg1 + 0x14) + *(float *)(arg1 + 0x20);
    n.x += arg2->x;
    n.y += arg2->y;
    n.z += arg2->z;
    {
        float l = n.x * n.x + n.y * n.y + n.z * n.z;
        if (l <= 1.1920929e-7f) {
            n.x = 0; n.y = 0; n.z = 0;
        } else {
            float r = 1.0f / __builtin_sqrtf(l);
            n.x *= r; n.y *= r; n.z *= r;
        }
    }
    func_0016B098(&t, arg0, arg1, arg2);
    n = t;
    d = func_0016ADA0(arg0, arg1);
    t.x = *(float *)(arg1 + 0xC) * 0.9f;
    t.y = *(float *)(arg1 + 0x10) * 0.9f;
    t.z = *(float *)(arg1 + 0x14) * 0.9f;
    *(float *)(arg1 + 0x18) = t.x;
    *(float *)(arg1 + 0x1C) = t.y;
    *(float *)(arg1 + 0x20) = t.z;
    n.x = t.x * 1.5f;
    n.y = t.y * 1.5f;
    n.z = t.z * 1.5f;
    *(float *)(arg1 + 0xC) = n.x;
    *(float *)(arg1 + 0x10) = n.y;
    *(float *)(arg1 + 0x14) = n.z;
    d2 = func_0016A988(arg0, arg1, &n);
    d = func_0016A9D8(arg0, arg1, arg3, d2 + d);
    d = func_0016AAB0(arg0, arg1, d);
    if (func_00168380(arg1) == -1)
        max = 2.4f;
    else
        max = *(float *)((char *)func_00168378(arg1) + 8);
    if (d < max) {
        if (func_00168380(arg1) == -1)
            max = 2.4f;
        else
            max = *(float *)((char *)func_00168378(arg1) + 8);
        d = max;
    }
    return d;
}
