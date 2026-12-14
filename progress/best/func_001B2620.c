typedef f32 V4[4] __attribute__((aligned(16)));
typedef struct { f32 x, y, z; } V3;

extern void func_001B1FB0(void *, f32 *, f32 *);
extern f32 func_001D5E70(void *, f32, f32);

V3 *func_001B2620(V3 *out, u8 *arg1)
{
    f32 *v = (f32 *)arg1;
    V3 *pA4 = (V3 *)(arg1 + 0xA4);
    V3 *pB0 = (V3 *)(arg1 + 0xB0);
    V3 *pD8 = (V3 *)(arg1 + 0xD8);
    f32 t, r0, r1, r2;
    V4 tA4, d, a, b, dot, r, s, t70, n, q, u, w, w2;

    t = pA4->x;
    tA4[0] = t;
    d[0] = v[0] - t;
    t = pA4->y;
    tA4[1] = t;
    d[1] = v[1] - t;
    t = pA4->z;
    tA4[2] = t;
    d[2] = v[2] - t;

    func_001B1FB0(pA4, a, b);

    dot[0] = d[0]*a[0] + d[1]*a[1] + d[2]*a[2];
    dot[1] = d[0]*b[0] + d[1]*b[1] + d[2]*b[2];
    dot[2] = d[0]*pB0->x + d[1]*pB0->y + d[2]*pB0->z;

    r0 = func_001D5E70(pD8, -1.0f, 1.0f) * v[0x54/4];
    r1 = func_001D5E70(pD8, -1.0f, 1.0f) * v[0x58/4];
    r2 = func_001D5E70(pD8, -1.0f, 1.0f) * v[0x5C/4];

    s[0] = (dot[0] + r0) / (v[0x48/4] + 1.0f);
    s[1] = (dot[1] + r1) / (v[0x4C/4] + 1.0f);
    s[2] = (dot[2] + r2) / (v[0x50/4] + 1.0f);
    r[0] = r0;
    r[1] = r1;
    r[2] = r2;

    u[0] = a[0]*s[0];
    u[1] = a[1]*s[0];
    u[2] = a[2]*s[0];
    w[0] = b[0]*s[1];
    w[1] = b[1]*s[1];
    w[2] = b[2]*s[1];

    q[0] = v[0] - u[0];
    q[1] = v[1] - u[1];
    q[2] = v[2] - u[2];
    n[0] = q[0] - w[0];
    n[1] = q[1] - w[1];
    n[2] = q[2] - w[2];

    w2[0] = pB0->x*s[2];
    w2[1] = pB0->y*s[2];
    w2[2] = pB0->z*s[2];

    out->x = n[0] - w2[0];
    out->y = n[1] - w2[1];
    out->z = n[2] - w2[2];

    t70[0] = out->x;
    t70[1] = out->y;
    t70[2] = out->z;

    return out;
}
