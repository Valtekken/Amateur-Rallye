extern f32 func_0015ACB0(void *);
extern void func_001CA568(s32, f32 *, f32 *);
extern f32 func_003F33C8(f32);
extern f32 func_003F3E80(f32);

s32 func_00263E58(void *arg0, f32 *arg1, void *arg2, f32 *arg3, f32 *arg4, f32 *arg5) {
    f32 base;
    f32 sum;
    f32 p0[4];
    f32 p1[4];
    f32 p2[4];
    f32 p3[4];
    f32 c0[3];
    f32 c1[3];
    f32 c2[3];
    f32 c3[3];
    f32 px;
    f32 py;
    f32 pz;
    f32 best;
    f32 d;
    f32 len;
    f32 inv;

    base = func_0015ACB0(arg0);
    sum = 0.0f;

    p0[0] = arg3[0];
    p0[1] = 0.0f;
    p0[2] = arg4[2];

    p1[0] = arg4[0];
    p1[1] = 0.0f;
    p1[2] = arg4[2];

    p2[0] = arg3[0];
    p2[1] = 0.0f;
    p2[2] = arg3[2];

    p3[0] = arg4[0];
    p3[1] = 0.0f;
    p3[2] = arg3[2];

    func_001CA568(*(s32 *)((u8 *)arg2 + 0x50) + 0x20, p0, p0);
    func_001CA568(*(s32 *)((u8 *)arg2 + 0x50) + 0x20, p1, p1);
    func_001CA568(*(s32 *)((u8 *)arg2 + 0x50) + 0x20, p2, p2);
    func_001CA568(*(s32 *)((u8 *)arg2 + 0x50) + 0x20, p3, p3);

    px = arg1[0];
    py = arg1[1];
    pz = arg1[2];

    c0[0] = p0[0] - px;
    c0[1] = 0.0f - py;
    c0[2] = p0[2] - pz;

    arg5[0] = p0[0];
    arg5[1] = 0.0f;
    arg5[2] = p0[2];

    c1[0] = p1[0] - px;
    c1[1] = 0.0f - py;
    c1[2] = p1[2] - pz;

    c2[0] = p2[0] - px;
    c2[1] = 0.0f - py;
    c2[2] = p2[2] - pz;

    c3[0] = p3[0] - px;
    c3[1] = 0.0f - py;
    c3[2] = p3[2] - pz;

    best = func_003F3E80(c0[0] * c0[0] + c0[1] * c0[1] + c0[2] * c0[2]);

    d = func_003F3E80(c1[0] * c1[0] + c1[1] * c1[1] + c1[2] * c1[2]);
    if (d < best) {
        arg5[0] = p1[0];
        arg5[1] = p1[1];
        arg5[2] = p1[2];
    }

    d = func_003F3E80(c3[0] * c3[0] + c3[1] * c3[1] + c3[2] * c3[2]);
    if (d < best) {
        arg5[0] = p2[0];
        arg5[1] = p2[1];
        arg5[2] = p2[2];
    }

    d = func_003F3E80(c2[0] * c2[0] + c2[1] * c2[1] + c2[2] * c2[2]);
    if (d < best) {
        arg5[0] = p3[0];
        arg5[2] = p3[2];
        arg5[1] = p3[1];
    }

    len = c0[0] * c0[0] + c0[1] * c0[1] + c0[2] * c0[2];
    if (len <= 1.1920929e-7f) {
        ((s32 *)c0)[0] = 0; ((s32 *)c0)[1] = 0; ((s32 *)c0)[2] = 0;
    } else {
        inv = 1.0f / func_003F3E80(len);
        c0[0] *= inv; c0[1] *= inv; c0[2] *= inv;
    }

    len = c1[0] * c1[0] + c1[1] * c1[1] + c1[2] * c1[2];
    if (len <= 1.1920929e-7f) {
        ((s32 *)c1)[0] = 0; ((s32 *)c1)[1] = 0; ((s32 *)c1)[2] = 0;
    } else {
        inv = 1.0f / func_003F3E80(len);
        c1[0] *= inv; c1[1] *= inv; c1[2] *= inv;
    }

    len = c3[0] * c3[0] + c3[1] * c3[1] + c3[2] * c3[2];
    if (len <= 1.1920929e-7f) {
        ((s32 *)c3)[0] = 0; ((s32 *)c3)[1] = 0; ((s32 *)c3)[2] = 0;
    } else {
        inv = 1.0f / func_003F3E80(len);
        c3[0] *= inv; c3[1] *= inv; c3[2] *= inv;
    }

    len = c2[0] * c2[0] + c2[1] * c2[1] + c2[2] * c2[2];
    if (len <= 1.1920929e-7f) {
        ((s32 *)c2)[0] = 0; ((s32 *)c2)[1] = 0; ((s32 *)c2)[2] = 0;
    } else {
        inv = 1.0f / func_003F3E80(len);
        c2[0] *= inv; c2[1] *= inv; c2[2] *= inv;
    }

    {
        f32 dot;
        dot = c0[0] * c1[0] + c0[1] * c1[1] + c0[2] * c1[2];
        func_0015ACE0(dot, -0.9999999f, 0.9999999f);
        sum += func_003F33C8(dot);

        dot = c1[0] * c3[0] + c1[1] * c3[1] + c1[2] * c3[2];
        func_0015ACE0(dot, -0.9999999f, 0.9999999f);
        sum += func_003F33C8(dot);

        dot = c3[0] * c2[0] + c3[1] * c2[1] + c3[2] * c2[2];
        func_0015ACE0(dot, -0.9999999f, 0.9999999f);
        sum += func_003F33C8(dot);

        dot = c2[0] * c0[0] + c2[1] * c0[1] + c2[2] * c0[2];
        func_0015ACE0(dot, -0.9999999f, 0.9999999f);
        sum += func_003F33C8(dot);
    }

    {
        f32 diff = sum - (base + base);
        if (diff < 0.0f) diff = -diff;
        if (diff < 0.000001f) return 1;
    }
    return 0;
}
