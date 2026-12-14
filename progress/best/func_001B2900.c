typedef struct { f32 x, y, z; } V3;

extern void func_001B1FB0(void *, f32 *, f32 *);
extern f32 func_001D5E70(void *, f32, f32);
extern float func_003F3E80(float);
float sqrtf(float) __attribute__((alias("func_003F3E80")));

V3 *func_001B2900(V3 *out, u8 *v)
{
    f32 tv[3];
    f32 d[3];
    f32 a[3];
    f32 b[3];
    f32 dp1, dp2;
    f32 r1, r2;
    f32 s1, s2;
    f32 n[3];
    f32 q[3];
    f32 u[3];
    f32 w[3];

    tv[0] = *(f32 *)(v + 0xB0);
    tv[1] = *(f32 *)(v + 0xB4);
    tv[2] = *(f32 *)(v + 0xB8);
    d[0] = *(f32 *)(v + 0x10) - tv[0];
    d[1] = *(f32 *)(v + 0x14) - tv[1];
    d[2] = *(f32 *)(v + 0x18) - tv[2];

    func_001B1FB0(v + 0xA4, a, b);

    dp1 = d[0] * a[0] + d[1] * a[1] + d[2] * a[2];
    dp2 = d[0] * b[0] + d[1] * b[1] + d[2] * b[2];

    r1 = func_001D5E70(v + 0xD8, -1.0f, 1.0f) * *(f32 *)(v + 0x74);
    r2 = func_001D5E70(v + 0xD8, -1.0f, 1.0f) * *(f32 *)(v + 0x78);

    s1 = (dp1 + r1) / (*(f32 *)(v + 0x6C) + 1.0f);
    s2 = (dp2 + r2) / (*(f32 *)(v + 0x70) + 1.0f);

    u[0] = a[0] * s1;
    u[1] = a[1] * s1;
    u[2] = a[2] * s1;
    w[0] = b[0] * s2;
    w[1] = b[1] * s2;
    w[2] = b[2] * s2;

    q[0] = *(f32 *)(v + 0x10) - u[0];
    q[1] = *(f32 *)(v + 0x14) - u[1];
    q[2] = *(f32 *)(v + 0x18) - u[2];

    n[0] = q[0] - w[0];
    n[1] = q[1] - w[1];
    n[2] = q[2] - w[2];

    {
        f32 len2 = n[0] * n[0] + n[1] * n[1] + n[2] * n[2];
        if (len2 <= 1.1920929e-7f)
        {
            n[0] = 0.0f;
            n[1] = 0.0f;
            n[2] = 0.0f;
        }
        else
        {
            f32 r = __builtin_sqrtf(len2);
            f32 inv = 1.0f / r;
            n[0] = n[0] * inv;
            n[1] = n[1] * inv;
            n[2] = n[2] * inv;
        }
    }

    out->x = n[0];
    out->y = n[1];
    out->z = n[2];
    return out;
}
