extern void func_0023E538(void *);
extern void func_0023E668(void *, f32 *);
extern void func_0023E6A0(void *, f32 *);
extern void func_0023E968(void *);
extern f32 fabsf(f32);

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

void func_0025E788(void *unused, u8 *arg1, f32 f) {
    Vec3 v;
    Vec3 t;
    f32 *q;
    f32 ax;
    f32 m;
    f32 scale;
    s32 sign;

    m = fabsf(f);
    ax = fabsf(*(f32 *)(arg1 + 0x1C));
    m = (ax < m) ? ax : m;
    sign = (0.0f < f) ? 1 : -1;
    scale = m * (f32)sign;
    func_0023E538(arg1);
    q = (f32 *)(arg1 + 0xC);
    v.x = q[0] * scale;
    v.y = q[1] * scale;
    v.z = q[2] * scale;
    if (*(s32 *)(*(u8 **)(arg1 + 0x4C) + 0x1C8)) {
        t.x = v.x;
        t.y = v.y;
        t.z = v.z;
        func_0023E668(arg1, &t.x);
    }
    if (*(s32 *)(*(u8 **)(arg1 + 0x50) + 0x1C8)) {
        t.x = -v.x;
        t.y = -v.y;
        t.z = -v.z;
        func_0023E6A0(arg1, &t.x);
    }
    func_0023E968(arg1);
    func_0023E538(arg1);
}
