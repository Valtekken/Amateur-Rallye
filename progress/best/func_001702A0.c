extern f32 func_00171518(s32, f32);
typedef struct {
    u8 pad[0x28];
    f32 f28;
    u8 pad2[0x18];
    f32 f44;
    u8 pad3[0x8];
    f32 f50;
    f32 f54;
    f32 f58;
    u8 pad4[0x14];
    s32 f70;
} S_001702A0;
static inline float myclamp(float v, float lo, float hi) {
    if (v < lo) v = lo;
    else if (hi < v) v = hi;
    return v;
}
f32 func_001702A0(S_001702A0 *arg0, f32 arg1) {
    f32 f20;
    f32 f21;
    f32 f4;
    f32 t;
    if (arg1 < 0.0f) {
        arg1 = 0.0f;
    } else if (!(arg1 < 1.0f)) {
        arg1 = 1.0f;
    }
    t = arg0->f58 + ((arg0->f54 - arg0->f58) * arg1);
    f21 = -(t) * arg0->f28;
    f20 = arg1 < 0.0f ? 0.0f : (!(arg1 < 1.0f) ? 1.0f : arg1);
    f4 = f21;
    t = f20 * arg0->f50 * func_00171518(arg0->f70, arg0->f28 / arg0->f44);
    if (!(arg0->f44 <= arg0->f28)) {
        f4 += t;
    }
    return f4;
}
